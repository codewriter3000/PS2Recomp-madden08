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

// Function: sub_002D9140
// Address: 0x2d9140 - 0x2d93c0
void sub_002D9140_0x2d9140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D9140_0x2d9140");
#endif

    switch (ctx->pc) {
        case 0x2d9140u: goto label_2d9140;
        case 0x2d9144u: goto label_2d9144;
        case 0x2d9148u: goto label_2d9148;
        case 0x2d914cu: goto label_2d914c;
        case 0x2d9150u: goto label_2d9150;
        case 0x2d9154u: goto label_2d9154;
        case 0x2d9158u: goto label_2d9158;
        case 0x2d915cu: goto label_2d915c;
        case 0x2d9160u: goto label_2d9160;
        case 0x2d9164u: goto label_2d9164;
        case 0x2d9168u: goto label_2d9168;
        case 0x2d916cu: goto label_2d916c;
        case 0x2d9170u: goto label_2d9170;
        case 0x2d9174u: goto label_2d9174;
        case 0x2d9178u: goto label_2d9178;
        case 0x2d917cu: goto label_2d917c;
        case 0x2d9180u: goto label_2d9180;
        case 0x2d9184u: goto label_2d9184;
        case 0x2d9188u: goto label_2d9188;
        case 0x2d918cu: goto label_2d918c;
        case 0x2d9190u: goto label_2d9190;
        case 0x2d9194u: goto label_2d9194;
        case 0x2d9198u: goto label_2d9198;
        case 0x2d919cu: goto label_2d919c;
        case 0x2d91a0u: goto label_2d91a0;
        case 0x2d91a4u: goto label_2d91a4;
        case 0x2d91a8u: goto label_2d91a8;
        case 0x2d91acu: goto label_2d91ac;
        case 0x2d91b0u: goto label_2d91b0;
        case 0x2d91b4u: goto label_2d91b4;
        case 0x2d91b8u: goto label_2d91b8;
        case 0x2d91bcu: goto label_2d91bc;
        case 0x2d91c0u: goto label_2d91c0;
        case 0x2d91c4u: goto label_2d91c4;
        case 0x2d91c8u: goto label_2d91c8;
        case 0x2d91ccu: goto label_2d91cc;
        case 0x2d91d0u: goto label_2d91d0;
        case 0x2d91d4u: goto label_2d91d4;
        case 0x2d91d8u: goto label_2d91d8;
        case 0x2d91dcu: goto label_2d91dc;
        case 0x2d91e0u: goto label_2d91e0;
        case 0x2d91e4u: goto label_2d91e4;
        case 0x2d91e8u: goto label_2d91e8;
        case 0x2d91ecu: goto label_2d91ec;
        case 0x2d91f0u: goto label_2d91f0;
        case 0x2d91f4u: goto label_2d91f4;
        case 0x2d91f8u: goto label_2d91f8;
        case 0x2d91fcu: goto label_2d91fc;
        case 0x2d9200u: goto label_2d9200;
        case 0x2d9204u: goto label_2d9204;
        case 0x2d9208u: goto label_2d9208;
        case 0x2d920cu: goto label_2d920c;
        case 0x2d9210u: goto label_2d9210;
        case 0x2d9214u: goto label_2d9214;
        case 0x2d9218u: goto label_2d9218;
        case 0x2d921cu: goto label_2d921c;
        case 0x2d9220u: goto label_2d9220;
        case 0x2d9224u: goto label_2d9224;
        case 0x2d9228u: goto label_2d9228;
        case 0x2d922cu: goto label_2d922c;
        case 0x2d9230u: goto label_2d9230;
        case 0x2d9234u: goto label_2d9234;
        case 0x2d9238u: goto label_2d9238;
        case 0x2d923cu: goto label_2d923c;
        case 0x2d9240u: goto label_2d9240;
        case 0x2d9244u: goto label_2d9244;
        case 0x2d9248u: goto label_2d9248;
        case 0x2d924cu: goto label_2d924c;
        case 0x2d9250u: goto label_2d9250;
        case 0x2d9254u: goto label_2d9254;
        case 0x2d9258u: goto label_2d9258;
        case 0x2d925cu: goto label_2d925c;
        case 0x2d9260u: goto label_2d9260;
        case 0x2d9264u: goto label_2d9264;
        case 0x2d9268u: goto label_2d9268;
        case 0x2d926cu: goto label_2d926c;
        case 0x2d9270u: goto label_2d9270;
        case 0x2d9274u: goto label_2d9274;
        case 0x2d9278u: goto label_2d9278;
        case 0x2d927cu: goto label_2d927c;
        case 0x2d9280u: goto label_2d9280;
        case 0x2d9284u: goto label_2d9284;
        case 0x2d9288u: goto label_2d9288;
        case 0x2d928cu: goto label_2d928c;
        case 0x2d9290u: goto label_2d9290;
        case 0x2d9294u: goto label_2d9294;
        case 0x2d9298u: goto label_2d9298;
        case 0x2d929cu: goto label_2d929c;
        case 0x2d92a0u: goto label_2d92a0;
        case 0x2d92a4u: goto label_2d92a4;
        case 0x2d92a8u: goto label_2d92a8;
        case 0x2d92acu: goto label_2d92ac;
        case 0x2d92b0u: goto label_2d92b0;
        case 0x2d92b4u: goto label_2d92b4;
        case 0x2d92b8u: goto label_2d92b8;
        case 0x2d92bcu: goto label_2d92bc;
        case 0x2d92c0u: goto label_2d92c0;
        case 0x2d92c4u: goto label_2d92c4;
        case 0x2d92c8u: goto label_2d92c8;
        case 0x2d92ccu: goto label_2d92cc;
        case 0x2d92d0u: goto label_2d92d0;
        case 0x2d92d4u: goto label_2d92d4;
        case 0x2d92d8u: goto label_2d92d8;
        case 0x2d92dcu: goto label_2d92dc;
        case 0x2d92e0u: goto label_2d92e0;
        case 0x2d92e4u: goto label_2d92e4;
        case 0x2d92e8u: goto label_2d92e8;
        case 0x2d92ecu: goto label_2d92ec;
        case 0x2d92f0u: goto label_2d92f0;
        case 0x2d92f4u: goto label_2d92f4;
        case 0x2d92f8u: goto label_2d92f8;
        case 0x2d92fcu: goto label_2d92fc;
        case 0x2d9300u: goto label_2d9300;
        case 0x2d9304u: goto label_2d9304;
        case 0x2d9308u: goto label_2d9308;
        case 0x2d930cu: goto label_2d930c;
        case 0x2d9310u: goto label_2d9310;
        case 0x2d9314u: goto label_2d9314;
        case 0x2d9318u: goto label_2d9318;
        case 0x2d931cu: goto label_2d931c;
        case 0x2d9320u: goto label_2d9320;
        case 0x2d9324u: goto label_2d9324;
        case 0x2d9328u: goto label_2d9328;
        case 0x2d932cu: goto label_2d932c;
        case 0x2d9330u: goto label_2d9330;
        case 0x2d9334u: goto label_2d9334;
        case 0x2d9338u: goto label_2d9338;
        case 0x2d933cu: goto label_2d933c;
        case 0x2d9340u: goto label_2d9340;
        case 0x2d9344u: goto label_2d9344;
        case 0x2d9348u: goto label_2d9348;
        case 0x2d934cu: goto label_2d934c;
        case 0x2d9350u: goto label_2d9350;
        case 0x2d9354u: goto label_2d9354;
        case 0x2d9358u: goto label_2d9358;
        case 0x2d935cu: goto label_2d935c;
        case 0x2d9360u: goto label_2d9360;
        case 0x2d9364u: goto label_2d9364;
        case 0x2d9368u: goto label_2d9368;
        case 0x2d936cu: goto label_2d936c;
        case 0x2d9370u: goto label_2d9370;
        case 0x2d9374u: goto label_2d9374;
        case 0x2d9378u: goto label_2d9378;
        case 0x2d937cu: goto label_2d937c;
        case 0x2d9380u: goto label_2d9380;
        case 0x2d9384u: goto label_2d9384;
        case 0x2d9388u: goto label_2d9388;
        case 0x2d938cu: goto label_2d938c;
        case 0x2d9390u: goto label_2d9390;
        case 0x2d9394u: goto label_2d9394;
        case 0x2d9398u: goto label_2d9398;
        case 0x2d939cu: goto label_2d939c;
        case 0x2d93a0u: goto label_2d93a0;
        case 0x2d93a4u: goto label_2d93a4;
        case 0x2d93a8u: goto label_2d93a8;
        case 0x2d93acu: goto label_2d93ac;
        case 0x2d93b0u: goto label_2d93b0;
        case 0x2d93b4u: goto label_2d93b4;
        case 0x2d93b8u: goto label_2d93b8;
        case 0x2d93bcu: goto label_2d93bc;
        default: break;
    }

    ctx->pc = 0x2d9140u;

label_2d9140:
    // 0x2d9140: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2d9140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_2d9144:
    // 0x2d9144: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2d9144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_2d9148:
    // 0x2d9148: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2d9148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_2d914c:
    // 0x2d914c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2d914cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d9150:
    // 0x2d9150: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2d9150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_2d9154:
    // 0x2d9154: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x2d9154u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d9158:
    // 0x2d9158: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2d9158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_2d915c:
    // 0x2d915c: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x2d915cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d9160:
    // 0x2d9160: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2d9160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_2d9164:
    // 0x2d9164: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2d9164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_2d9168:
    // 0x2d9168: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2d9168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_2d916c:
    // 0x2d916c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2d916cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_2d9170:
    // 0x2d9170: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2d9170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_2d9174:
    // 0x2d9174: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
label_2d9178:
    if (ctx->pc == 0x2D9178u) {
        ctx->pc = 0x2D9178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9174u;
        // 0x2d9178: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D917Cu;
        goto label_2d917c;
    }
    ctx->pc = 0x2D9174u;
    {
        const bool branch_taken_0x2d9174 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9174u;
        // 0x2d9178: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9174) {
            ctx->pc = 0x2D9198u;
            goto label_2d9198;
        }
    }
    ctx->pc = 0x2D917Cu;
label_2d917c:
    // 0x2d917c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d917cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d9180:
    // 0x2d9180: 0x24433058  addiu       $v1, $v0, 0x3058
    ctx->pc = 0x2d9180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_2d9184:
    // 0x2d9184: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x2d9184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_2d9188:
    // 0x2d9188: 0x40f809  jalr        $v0
label_2d918c:
    if (ctx->pc == 0x2D918Cu) {
        ctx->pc = 0x2D9190u;
        goto label_2d9190;
    }
    ctx->pc = 0x2D9188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D9190u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9188u, 0x2D9190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9190u;
label_2d9190:
    // 0x2d9190: 0x10000008  b           . + 4 + (0x8 << 2)
label_2d9194:
    if (ctx->pc == 0x2D9194u) {
        ctx->pc = 0x2D9194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9190u;
        // 0x2d9194: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9198u;
        goto label_2d9198;
    }
    ctx->pc = 0x2D9190u;
    {
        const bool branch_taken_0x2d9190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9190u;
        // 0x2d9194: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9190) {
            ctx->pc = 0x2D91B4u;
            goto label_2d91b4;
        }
    }
    ctx->pc = 0x2D9198u;
label_2d9198:
    // 0x2d9198: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2d9198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2d919c:
    // 0x2d919c: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2d919cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2d91a0:
    // 0x2d91a0: 0x24433058  addiu       $v1, $v0, 0x3058
    ctx->pc = 0x2d91a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_2d91a4:
    // 0x2d91a4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x2d91a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2d91a8:
    // 0x2d91a8: 0x40f809  jalr        $v0
label_2d91ac:
    if (ctx->pc == 0x2D91ACu) {
        ctx->pc = 0x2D91ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D91A8u;
        // 0x2d91ac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D91B0u;
        goto label_2d91b0;
    }
    ctx->pc = 0x2D91A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D91B0u);
        ctx->pc = 0x2D91ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D91A8u;
        // 0x2d91ac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D91A8u, 0x2D91B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D91B0u;
label_2d91b0:
    // 0x2d91b0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2d91b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d91b4:
    // 0x2d91b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d91b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d91b8:
    // 0x2d91b8: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x2d91b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d91bc:
    // 0x2d91bc: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x2d91bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_2d91c0:
    // 0x2d91c0: 0x24442cc8  addiu       $a0, $v0, 0x2CC8
    ctx->pc = 0x2d91c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2d91c4:
    // 0x2d91c4: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2d91c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_2d91c8:
    // 0x2d91c8: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x2d91c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_2d91cc:
    // 0x2d91cc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2d91ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2d91d0:
    // 0x2d91d0: 0xa4432cc8  sh          $v1, 0x2CC8($v0)
    ctx->pc = 0x2d91d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2d91d4:
    // 0x2d91d4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2d91d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d91d8:
    // 0x2d91d8: 0x10000048  b           . + 4 + (0x48 << 2)
label_2d91dc:
    if (ctx->pc == 0x2D91DCu) {
        ctx->pc = 0x2D91DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D91D8u;
        // 0x2d91dc: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D91E0u;
        goto label_2d91e0;
    }
    ctx->pc = 0x2D91D8u;
    {
        const bool branch_taken_0x2d91d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D91DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D91D8u;
        // 0x2d91dc: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d91d8) {
            ctx->pc = 0x2D92FCu;
            goto label_2d92fc;
        }
    }
    ctx->pc = 0x2D91E0u;
label_2d91e0:
    // 0x2d91e0: 0x26c22cc8  addiu       $v0, $s6, 0x2CC8
    ctx->pc = 0x2d91e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 11464));
label_2d91e4:
    // 0x2d91e4: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
label_2d91e8:
    if (ctx->pc == 0x2D91E8u) {
        ctx->pc = 0x2D91E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D91E4u;
        // 0x2d91e8: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D91ECu;
        goto label_2d91ec;
    }
    ctx->pc = 0x2D91E4u;
    {
        const bool branch_taken_0x2d91e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D91E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D91E4u;
        // 0x2d91e8: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d91e4) {
            ctx->pc = 0x2D92FCu;
            goto label_2d92fc;
        }
    }
    ctx->pc = 0x2D91ECu;
label_2d91ec:
    // 0x2d91ec: 0x8cf12ce0  lw          $s1, 0x2CE0($a3)
    ctx->pc = 0x2d91ecu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2d91f0:
    // 0x2d91f0: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
label_2d91f4:
    if (ctx->pc == 0x2D91F4u) {
        ctx->pc = 0x2D91F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D91F0u;
        // 0x2d91f4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D91F8u;
        goto label_2d91f8;
    }
    ctx->pc = 0x2D91F0u;
    {
        const bool branch_taken_0x2d91f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D91F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D91F0u;
        // 0x2d91f4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d91f0) {
            ctx->pc = 0x2D9278u;
            goto label_2d9278;
        }
    }
    ctx->pc = 0x2D91F8u;
label_2d91f8:
    // 0x2d91f8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2d91f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2d91fc:
    // 0x2d91fc: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x2d91fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2d9200:
    // 0x2d9200: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2d9200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2d9204:
    // 0x2d9204: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2d9204u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2d9208:
    // 0x2d9208: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2d9208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2d920c:
    // 0x2d920c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2d920cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2d9210:
    // 0x2d9210: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2d9210u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2d9214:
    // 0x2d9214: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2d9214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2d9218:
    // 0x2d9218: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2d9218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2d921c:
    // 0x2d921c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2d921cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2d9220:
    // 0x2d9220: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2d9224:
    if (ctx->pc == 0x2D9224u) {
        ctx->pc = 0x2D9224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9220u;
        // 0x2d9224: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9228u;
        goto label_2d9228;
    }
    ctx->pc = 0x2D9220u;
    {
        const bool branch_taken_0x2d9220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9220) {
            ctx->pc = 0x2D9224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9220u;
            // 0x2d9224: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D923Cu;
            goto label_2d923c;
        }
    }
    ctx->pc = 0x2D9228u;
label_2d9228:
    // 0x2d9228: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2d9228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2d922c:
    // 0x2d922c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2d922cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2d9230:
    // 0x2d9230: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2d9230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2d9234:
    // 0x2d9234: 0x10000006  b           . + 4 + (0x6 << 2)
label_2d9238:
    if (ctx->pc == 0x2D9238u) {
        ctx->pc = 0x2D9238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9234u;
        // 0x2d9238: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D923Cu;
        goto label_2d923c;
    }
    ctx->pc = 0x2D9234u;
    {
        const bool branch_taken_0x2d9234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9234u;
        // 0x2d9238: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9234) {
            ctx->pc = 0x2D9250u;
            goto label_2d9250;
        }
    }
    ctx->pc = 0x2D923Cu;
label_2d923c:
    // 0x2d923c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d923cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2d9240:
    // 0x2d9240: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d9240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2d9244:
    // 0x2d9244: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d9244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d9248:
    // 0x2d9248: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x2d9248u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_2d924c:
    // 0x2d924c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2d924cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2d9250:
    // 0x2d9250: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x2d9250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2d9254:
    // 0x2d9254: 0xc0c9d22  jal         func_327488
label_2d9258:
    if (ctx->pc == 0x2D9258u) {
        ctx->pc = 0x2D9258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9254u;
        // 0x2d9258: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D925Cu;
        goto label_2d925c;
    }
    ctx->pc = 0x2D9254u;
    SET_GPR_U32(ctx, 31, 0x2D925Cu);
    ctx->pc = 0x2D9258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9254u;
    // 0x2d9258: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2D9254u, 0x2D925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D925Cu;
label_2d925c:
    // 0x2d925c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2d9260:
    if (ctx->pc == 0x2D9260u) {
        ctx->pc = 0x2D9260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D925Cu;
        // 0x2d9260: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9264u;
        goto label_2d9264;
    }
    ctx->pc = 0x2D925Cu;
    {
        const bool branch_taken_0x2d925c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d925c) {
            ctx->pc = 0x2D9260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D925Cu;
            // 0x2d9260: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9294u;
            goto label_2d9294;
        }
    }
    ctx->pc = 0x2D9264u;
label_2d9264:
    // 0x2d9264: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d9264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d9268:
    // 0x2d9268: 0xc0c7c90  jal         func_31F240
label_2d926c:
    if (ctx->pc == 0x2D926Cu) {
        ctx->pc = 0x2D926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9268u;
        // 0x2d926c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9270u;
        goto label_2d9270;
    }
    ctx->pc = 0x2D9268u;
    SET_GPR_U32(ctx, 31, 0x2D9270u);
    ctx->pc = 0x2D926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9268u;
    // 0x2d926c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2D9268u, 0x2D9270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9270u;
label_2d9270:
    // 0x2d9270: 0x10000008  b           . + 4 + (0x8 << 2)
label_2d9274:
    if (ctx->pc == 0x2D9274u) {
        ctx->pc = 0x2D9274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9270u;
        // 0x2d9274: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9278u;
        goto label_2d9278;
    }
    ctx->pc = 0x2D9270u;
    {
        const bool branch_taken_0x2d9270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9270u;
        // 0x2d9274: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9270) {
            ctx->pc = 0x2D9294u;
            goto label_2d9294;
        }
    }
    ctx->pc = 0x2D9278u;
label_2d9278:
    // 0x2d9278: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d9278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d927c:
    // 0x2d927c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2d927cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2d9280:
    // 0x2d9280: 0x40f809  jalr        $v0
label_2d9284:
    if (ctx->pc == 0x2D9284u) {
        ctx->pc = 0x2D9284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9280u;
        // 0x2d9284: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9288u;
        goto label_2d9288;
    }
    ctx->pc = 0x2D9280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D9288u);
        ctx->pc = 0x2D9284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9280u;
        // 0x2d9284: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9280u, 0x2D9288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9288u;
label_2d9288:
    // 0x2d9288: 0xc0c4dba  jal         func_3136E8
label_2d928c:
    if (ctx->pc == 0x2D928Cu) {
        ctx->pc = 0x2D928Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9288u;
        // 0x2d928c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9290u;
        goto label_2d9290;
    }
    ctx->pc = 0x2D9288u;
    SET_GPR_U32(ctx, 31, 0x2D9290u);
    ctx->pc = 0x2D928Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9288u;
    // 0x2d928c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2D9288u, 0x2D9290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9290u;
label_2d9290:
    // 0x2d9290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d9290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d9294:
    // 0x2d9294: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2d9294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d9298:
    // 0x2d9298: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2d9298u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2d929c:
    // 0x2d929c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d929cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2d92a0:
    // 0x2d92a0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2d92a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2d92a4:
    // 0x2d92a4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2d92a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2d92a8:
    // 0x2d92a8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d92a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d92ac:
    // 0x2d92ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d92acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d92b0:
    // 0x2d92b0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d92b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d92b4:
    // 0x2d92b4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d92b8:
    if (ctx->pc == 0x2D92B8u) {
        ctx->pc = 0x2D92B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D92B4u;
        // 0x2d92b8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D92BCu;
        goto label_2d92bc;
    }
    ctx->pc = 0x2D92B4u;
    {
        const bool branch_taken_0x2d92b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D92B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D92B4u;
        // 0x2d92b8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d92b4) {
            ctx->pc = 0x2D92D0u;
            goto label_2d92d0;
        }
    }
    ctx->pc = 0x2D92BCu;
label_2d92bc:
    // 0x2d92bc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d92bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d92c0:
    // 0x2d92c0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d92c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d92c4:
    // 0x2d92c4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d92c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d92c8:
    // 0x2d92c8: 0xa0f809  jalr        $a1
label_2d92cc:
    if (ctx->pc == 0x2D92CCu) {
        ctx->pc = 0x2D92D0u;
        goto label_2d92d0;
    }
    ctx->pc = 0x2D92C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D92D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D92C8u, 0x2D92D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D92D0u;
label_2d92d0:
    // 0x2d92d0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2d92d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d92d4:
    // 0x2d92d4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2d92d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d92d8:
    // 0x2d92d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2d92d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2d92dc:
    // 0x2d92dc: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2d92dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2d92e0:
    // 0x2d92e0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2d92e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2d92e4:
    // 0x2d92e4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2d92e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2d92e8:
    // 0x2d92e8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2d92e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d92ec:
    // 0x2d92ec: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2d92ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d92f0:
    // 0x2d92f0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2d92f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d92f4:
    // 0x2d92f4: 0xc0b6668  jal         func_2D99A0
label_2d92f8:
    if (ctx->pc == 0x2D92F8u) {
        ctx->pc = 0x2D92F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D92F4u;
        // 0x2d92f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D92FCu;
        goto label_2d92fc;
    }
    ctx->pc = 0x2D92F4u;
    SET_GPR_U32(ctx, 31, 0x2D92FCu);
    ctx->pc = 0x2D92F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D92F4u;
    // 0x2d92f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2D92F4u, 0x2D92FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D92FCu;
label_2d92fc:
    // 0x2d92fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d92fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d9300:
    // 0x2d9300: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2d9300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2d9304:
    // 0x2d9304: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2d9304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2d9308:
    // 0x2d9308: 0xc0b796c  jal         func_2DE5B0
label_2d930c:
    if (ctx->pc == 0x2D930Cu) {
        ctx->pc = 0x2D930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9308u;
        // 0x2d930c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9310u;
        goto label_2d9310;
    }
    ctx->pc = 0x2D9308u;
    SET_GPR_U32(ctx, 31, 0x2D9310u);
    ctx->pc = 0x2D930Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D9308u;
    // 0x2d930c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE5B0u, 0x2D9308u, 0x2D9310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D9310u;
label_2d9310:
    // 0x2d9310: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2d9310u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d9314:
    // 0x2d9314: 0x1640ffb2  bnez        $s2, . + 4 + (-0x4E << 2)
label_2d9318:
    if (ctx->pc == 0x2D9318u) {
        ctx->pc = 0x2D9318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9314u;
        // 0x2d9318: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D931Cu;
        goto label_2d931c;
    }
    ctx->pc = 0x2D9314u;
    {
        const bool branch_taken_0x2d9314 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9314u;
        // 0x2d9318: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9314) {
            ctx->pc = 0x2D91E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d91e0;
        }
    }
    ctx->pc = 0x2D931Cu;
label_2d931c:
    // 0x2d931c: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_2d9320:
    if (ctx->pc == 0x2D9320u) {
        ctx->pc = 0x2D9320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D931Cu;
        // 0x2d9320: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9324u;
        goto label_2d9324;
    }
    ctx->pc = 0x2D931Cu;
    {
        const bool branch_taken_0x2d931c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D9320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D931Cu;
        // 0x2d9320: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d931c) {
            ctx->pc = 0x2D9334u;
            goto label_2d9334;
        }
    }
    ctx->pc = 0x2D9324u;
label_2d9324:
    // 0x2d9324: 0x24433058  addiu       $v1, $v0, 0x3058
    ctx->pc = 0x2d9324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_2d9328:
    // 0x2d9328: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2d9328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d932c:
    // 0x2d932c: 0x40f809  jalr        $v0
label_2d9330:
    if (ctx->pc == 0x2D9330u) {
        ctx->pc = 0x2D9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D932Cu;
        // 0x2d9330: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9334u;
        goto label_2d9334;
    }
    ctx->pc = 0x2D932Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D9334u);
        ctx->pc = 0x2D9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D932Cu;
        // 0x2d9330: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D932Cu, 0x2D9334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9334u;
label_2d9334:
    // 0x2d9334: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2d9334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d9338:
    // 0x2d9338: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d9338u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d933c:
    // 0x2d933c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d933cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d9340:
    // 0x2d9340: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d9340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d9344:
    // 0x2d9344: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d9348:
    if (ctx->pc == 0x2D9348u) {
        ctx->pc = 0x2D9348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9344u;
        // 0x2d9348: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D934Cu;
        goto label_2d934c;
    }
    ctx->pc = 0x2D9344u;
    {
        const bool branch_taken_0x2d9344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9344u;
        // 0x2d9348: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9344) {
            ctx->pc = 0x2D9360u;
            goto label_2d9360;
        }
    }
    ctx->pc = 0x2D934Cu;
label_2d934c:
    // 0x2d934c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d934cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d9350:
    // 0x2d9350: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d9350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d9354:
    // 0x2d9354: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d9354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d9358:
    // 0x2d9358: 0xa0f809  jalr        $a1
label_2d935c:
    if (ctx->pc == 0x2D935Cu) {
        ctx->pc = 0x2D9360u;
        goto label_2d9360;
    }
    ctx->pc = 0x2D9358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D9360u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9358u, 0x2D9360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9360u;
label_2d9360:
    // 0x2d9360: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2d9360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d9364:
    // 0x2d9364: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d9364u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d9368:
    // 0x2d9368: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d9368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d936c:
    // 0x2d936c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d936cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d9370:
    // 0x2d9370: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d9374:
    if (ctx->pc == 0x2D9374u) {
        ctx->pc = 0x2D9374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9370u;
        // 0x2d9374: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9378u;
        goto label_2d9378;
    }
    ctx->pc = 0x2D9370u;
    {
        const bool branch_taken_0x2d9370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9370u;
        // 0x2d9374: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9370) {
            ctx->pc = 0x2D938Cu;
            goto label_2d938c;
        }
    }
    ctx->pc = 0x2D9378u;
label_2d9378:
    // 0x2d9378: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d9378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d937c:
    // 0x2d937c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d937cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d9380:
    // 0x2d9380: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d9380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d9384:
    // 0x2d9384: 0xa0f809  jalr        $a1
label_2d9388:
    if (ctx->pc == 0x2D9388u) {
        ctx->pc = 0x2D938Cu;
        goto label_2d938c;
    }
    ctx->pc = 0x2D9384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D938Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D9384u, 0x2D938Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D938Cu;
label_2d938c:
    // 0x2d938c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2d938cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2d9390:
    // 0x2d9390: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2d9390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2d9394:
    // 0x2d9394: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2d9394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2d9398:
    // 0x2d9398: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2d9398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2d939c:
    // 0x2d939c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2d939cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2d93a0:
    // 0x2d93a0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2d93a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d93a4:
    // 0x2d93a4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2d93a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d93a8:
    // 0x2d93a8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2d93a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d93ac:
    // 0x2d93ac: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2d93acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d93b0:
    // 0x2d93b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d93b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2d93b4:
    // 0x2d93b4: 0x3e00008  jr          $ra
label_2d93b8:
    if (ctx->pc == 0x2D93B8u) {
        ctx->pc = 0x2D93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D93B4u;
        // 0x2d93b8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D93BCu;
        goto label_2d93bc;
    }
    ctx->pc = 0x2D93B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D93B4u;
        // 0x2d93b8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D93B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D93BCu;
label_2d93bc:
    // 0x2d93bc: 0x0  nop
    ctx->pc = 0x2d93bcu;
    // NOP
}
