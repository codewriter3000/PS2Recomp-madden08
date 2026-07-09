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

// Function: sub_00775828
// Address: 0x775828 - 0x7762f0
void sub_00775828_0x775828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00775828_0x775828");
#endif

    switch (ctx->pc) {
        case 0x775870u: goto label_775870;
        case 0x775a44u: goto label_775a44;
        case 0x775c14u: goto label_775c14;
        case 0x775c48u: goto label_775c48;
        case 0x775c80u: goto label_775c80;
        case 0x775c9cu: goto label_775c9c;
        case 0x775cb4u: goto label_775cb4;
        case 0x775d2cu: goto label_775d2c;
        case 0x775d44u: goto label_775d44;
        case 0x775d68u: goto label_775d68;
        case 0x775d78u: goto label_775d78;
        case 0x775d88u: goto label_775d88;
        case 0x775da0u: goto label_775da0;
        case 0x775dacu: goto label_775dac;
        case 0x775dc0u: goto label_775dc0;
        case 0x775dccu: goto label_775dcc;
        case 0x775ddcu: goto label_775ddc;
        case 0x775de8u: goto label_775de8;
        case 0x775df8u: goto label_775df8;
        case 0x775e04u: goto label_775e04;
        case 0x775e18u: goto label_775e18;
        case 0x775e30u: goto label_775e30;
        case 0x775e48u: goto label_775e48;
        case 0x775e60u: goto label_775e60;
        case 0x775e78u: goto label_775e78;
        case 0x775e90u: goto label_775e90;
        case 0x775ea8u: goto label_775ea8;
        case 0x775ec0u: goto label_775ec0;
        case 0x775ed8u: goto label_775ed8;
        case 0x775ef0u: goto label_775ef0;
        case 0x775f08u: goto label_775f08;
        case 0x775f20u: goto label_775f20;
        case 0x775f38u: goto label_775f38;
        case 0x775f50u: goto label_775f50;
        case 0x775f68u: goto label_775f68;
        case 0x775f80u: goto label_775f80;
        case 0x775f98u: goto label_775f98;
        case 0x775fb0u: goto label_775fb0;
        case 0x775fc8u: goto label_775fc8;
        case 0x775fe0u: goto label_775fe0;
        case 0x775ff8u: goto label_775ff8;
        case 0x776010u: goto label_776010;
        case 0x776028u: goto label_776028;
        case 0x776040u: goto label_776040;
        case 0x776058u: goto label_776058;
        case 0x776070u: goto label_776070;
        case 0x776088u: goto label_776088;
        case 0x7760a4u: goto label_7760a4;
        case 0x7760b4u: goto label_7760b4;
        case 0x7760c8u: goto label_7760c8;
        case 0x7760dcu: goto label_7760dc;
        case 0x776104u: goto label_776104;
        case 0x776124u: goto label_776124;
        case 0x776134u: goto label_776134;
        case 0x7761a0u: goto label_7761a0;
        case 0x7761b4u: goto label_7761b4;
        case 0x7761c8u: goto label_7761c8;
        case 0x7761dcu: goto label_7761dc;
        case 0x7761f0u: goto label_7761f0;
        case 0x776204u: goto label_776204;
        case 0x776214u: goto label_776214;
        case 0x776230u: goto label_776230;
        case 0x776268u: goto label_776268;
        case 0x776274u: goto label_776274;
        case 0x776284u: goto label_776284;
        case 0x776290u: goto label_776290;
        case 0x77629cu: goto label_77629c;
        case 0x7762a4u: goto label_7762a4;
        case 0x7762acu: goto label_7762ac;
        case 0x7762b4u: goto label_7762b4;
        case 0x7762bcu: goto label_7762bc;
        default: break;
    }

    ctx->pc = 0x775828u;

    // 0x775828: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x775828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
    // 0x77582c: 0x7fb50280  sq          $s5, 0x280($sp)
    ctx->pc = 0x77582cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 21));
    // 0x775830: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x775830u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775834: 0x7fb70260  sq          $s7, 0x260($sp)
    ctx->pc = 0x775834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 23));
    // 0x775838: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x775838u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x77583c: 0xafa70174  sw          $a3, 0x174($sp)
    ctx->pc = 0x77583cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 7));
    // 0x775840: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x775840u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775844: 0xafa60170  sw          $a2, 0x170($sp)
    ctx->pc = 0x775844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 6));
    // 0x775848: 0x7fb002d0  sq          $s0, 0x2D0($sp)
    ctx->pc = 0x775848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 16));
    // 0x77584c: 0x7fb102c0  sq          $s1, 0x2C0($sp)
    ctx->pc = 0x77584cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 17));
    // 0x775850: 0x7fb202b0  sq          $s2, 0x2B0($sp)
    ctx->pc = 0x775850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 18));
    // 0x775854: 0x7fb302a0  sq          $s3, 0x2A0($sp)
    ctx->pc = 0x775854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 19));
    // 0x775858: 0x7fb40290  sq          $s4, 0x290($sp)
    ctx->pc = 0x775858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 20));
    // 0x77585c: 0x7fb60270  sq          $s6, 0x270($sp)
    ctx->pc = 0x77585cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 22));
    // 0x775860: 0x7fbe0250  sq          $fp, 0x250($sp)
    ctx->pc = 0x775860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 30));
    // 0x775864: 0xffbf0240  sd          $ra, 0x240($sp)
    ctx->pc = 0x775864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 31));
    // 0x775868: 0xc1c26f8  jal         func_709BE0
    ctx->pc = 0x775868u;
    SET_GPR_U32(ctx, 31, 0x775870u);
    ctx->pc = 0x77586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775868u;
    // 0x77586c: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BE0u, 0x775868u, 0x775870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775870u;
label_775870:
    // 0x775870: 0xafa2017c  sw          $v0, 0x17C($sp)
    ctx->pc = 0x775870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
    // 0x775874: 0x1532c0  sll         $a2, $s5, 11
    ctx->pc = 0x775874u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 21), 11));
    // 0x775878: 0x8fa40174  lw          $a0, 0x174($sp)
    ctx->pc = 0x775878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x77587c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77587cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x775880: 0x244228b8  addiu       $v0, $v0, 0x28B8
    ctx->pc = 0x775880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10424));
    // 0x775884: 0x152880  sll         $a1, $s5, 2
    ctx->pc = 0x775884u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x775888: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x775888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x77588c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x77588cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x775890: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x775890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x775894: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x775894u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x775898: 0x2484ddb0  addiu       $a0, $a0, -0x2250
    ctx->pc = 0x775898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958512));
    // 0x77589c: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x77589cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x7758a0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7758a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7758a4: 0x24422dc0  addiu       $v0, $v0, 0x2DC0
    ctx->pc = 0x7758a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11712));
    // 0x7758a8: 0xafa60178  sw          $a2, 0x178($sp)
    ctx->pc = 0x7758a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 6));
    // 0x7758ac: 0xe61825  or          $v1, $a3, $a2
    ctx->pc = 0x7758acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x7758b0: 0x8fa60174  lw          $a2, 0x174($sp)
    ctx->pc = 0x7758b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x7758b4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7758b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7758b8: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x7758b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x7758bc: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x7758bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x7758c0: 0x10600075  beqz        $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x7758C0u;
    {
        const bool branch_taken_0x7758c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7758C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7758C0u;
        // 0x7758c4: 0x8fa20178  lw          $v0, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7758c0) {
            ctx->pc = 0x775A98u;
            goto label_775a98;
        }
    }
    ctx->pc = 0x7758C8u;
    // 0x7758c8: 0x27a800b4  addiu       $t0, $sp, 0xB4
    ctx->pc = 0x7758c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x7758cc: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x7758ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x7758d0: 0xafa801d8  sw          $t0, 0x1D8($sp)
    ctx->pc = 0x7758d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 8));
    // 0x7758d4: 0x27a500bc  addiu       $a1, $sp, 0xBC
    ctx->pc = 0x7758d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x7758d8: 0xafa401dc  sw          $a0, 0x1DC($sp)
    ctx->pc = 0x7758d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 4));
    // 0x7758dc: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x7758dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x7758e0: 0x27a800c4  addiu       $t0, $sp, 0xC4
    ctx->pc = 0x7758e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x7758e4: 0xafa501e0  sw          $a1, 0x1E0($sp)
    ctx->pc = 0x7758e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 5));
    // 0x7758e8: 0xafa601e4  sw          $a2, 0x1E4($sp)
    ctx->pc = 0x7758e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 6));
    // 0x7758ec: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x7758ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x7758f0: 0xafa801e8  sw          $t0, 0x1E8($sp)
    ctx->pc = 0x7758f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 8));
    // 0x7758f4: 0x27a500cc  addiu       $a1, $sp, 0xCC
    ctx->pc = 0x7758f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x7758f8: 0xafa401ec  sw          $a0, 0x1EC($sp)
    ctx->pc = 0x7758f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 4));
    // 0x7758fc: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x7758fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x775900: 0x27a800d4  addiu       $t0, $sp, 0xD4
    ctx->pc = 0x775900u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x775904: 0xafa501f0  sw          $a1, 0x1F0($sp)
    ctx->pc = 0x775904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 5));
    // 0x775908: 0xafa601f4  sw          $a2, 0x1F4($sp)
    ctx->pc = 0x775908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 6));
    // 0x77590c: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x77590cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x775910: 0xafa801f8  sw          $t0, 0x1F8($sp)
    ctx->pc = 0x775910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 8));
    // 0x775914: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x775914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x775918: 0xafa401fc  sw          $a0, 0x1FC($sp)
    ctx->pc = 0x775918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 4));
    // 0x77591c: 0x27a600e4  addiu       $a2, $sp, 0xE4
    ctx->pc = 0x77591cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x775920: 0x27a800e8  addiu       $t0, $sp, 0xE8
    ctx->pc = 0x775920u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x775924: 0xafa50200  sw          $a1, 0x200($sp)
    ctx->pc = 0x775924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 5));
    // 0x775928: 0xafa60204  sw          $a2, 0x204($sp)
    ctx->pc = 0x775928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 6));
    // 0x77592c: 0x27a400ec  addiu       $a0, $sp, 0xEC
    ctx->pc = 0x77592cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x775930: 0xafa80208  sw          $t0, 0x208($sp)
    ctx->pc = 0x775930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 8));
    // 0x775934: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x775934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x775938: 0xafa4020c  sw          $a0, 0x20C($sp)
    ctx->pc = 0x775938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 4));
    // 0x77593c: 0x27a600f4  addiu       $a2, $sp, 0xF4
    ctx->pc = 0x77593cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x775940: 0x27a80108  addiu       $t0, $sp, 0x108
    ctx->pc = 0x775940u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x775944: 0xafa50210  sw          $a1, 0x210($sp)
    ctx->pc = 0x775944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 5));
    // 0x775948: 0xafa60214  sw          $a2, 0x214($sp)
    ctx->pc = 0x775948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 6));
    // 0x77594c: 0x27a4010c  addiu       $a0, $sp, 0x10C
    ctx->pc = 0x77594cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x775950: 0xafa80218  sw          $t0, 0x218($sp)
    ctx->pc = 0x775950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 8));
    // 0x775954: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x775954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x775958: 0xafa4021c  sw          $a0, 0x21C($sp)
    ctx->pc = 0x775958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 4));
    // 0x77595c: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x77595cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x775960: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x775960u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x775964: 0xafa501d0  sw          $a1, 0x1D0($sp)
    ctx->pc = 0x775964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 5));
    // 0x775968: 0xafa60220  sw          $a2, 0x220($sp)
    ctx->pc = 0x775968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 6));
    // 0x77596c: 0x27a40114  addiu       $a0, $sp, 0x114
    ctx->pc = 0x77596cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x775970: 0xafa801d4  sw          $t0, 0x1D4($sp)
    ctx->pc = 0x775970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 8));
    // 0x775974: 0x27a50118  addiu       $a1, $sp, 0x118
    ctx->pc = 0x775974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x775978: 0xafa40224  sw          $a0, 0x224($sp)
    ctx->pc = 0x775978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 4));
    // 0x77597c: 0x27a6011c  addiu       $a2, $sp, 0x11C
    ctx->pc = 0x77597cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x775980: 0x27a80120  addiu       $t0, $sp, 0x120
    ctx->pc = 0x775980u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x775984: 0xafa50228  sw          $a1, 0x228($sp)
    ctx->pc = 0x775984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 5));
    // 0x775988: 0xafa6022c  sw          $a2, 0x22C($sp)
    ctx->pc = 0x775988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 556), GPR_U32(ctx, 6));
    // 0x77598c: 0x27a40124  addiu       $a0, $sp, 0x124
    ctx->pc = 0x77598cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x775990: 0xafa80230  sw          $t0, 0x230($sp)
    ctx->pc = 0x775990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 8));
    // 0x775994: 0x27a50128  addiu       $a1, $sp, 0x128
    ctx->pc = 0x775994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x775998: 0xafa40184  sw          $a0, 0x184($sp)
    ctx->pc = 0x775998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 4));
    // 0x77599c: 0x27a6012c  addiu       $a2, $sp, 0x12C
    ctx->pc = 0x77599cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x7759a0: 0x27a80130  addiu       $t0, $sp, 0x130
    ctx->pc = 0x7759a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x7759a4: 0xafa50188  sw          $a1, 0x188($sp)
    ctx->pc = 0x7759a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 5));
    // 0x7759a8: 0xafa6018c  sw          $a2, 0x18C($sp)
    ctx->pc = 0x7759a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 6));
    // 0x7759ac: 0x27a40134  addiu       $a0, $sp, 0x134
    ctx->pc = 0x7759acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x7759b0: 0xafa80190  sw          $t0, 0x190($sp)
    ctx->pc = 0x7759b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 8));
    // 0x7759b4: 0x27a50138  addiu       $a1, $sp, 0x138
    ctx->pc = 0x7759b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x7759b8: 0xafa40194  sw          $a0, 0x194($sp)
    ctx->pc = 0x7759b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 4));
    // 0x7759bc: 0x27a6013c  addiu       $a2, $sp, 0x13C
    ctx->pc = 0x7759bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x7759c0: 0x27a80140  addiu       $t0, $sp, 0x140
    ctx->pc = 0x7759c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x7759c4: 0xafa50198  sw          $a1, 0x198($sp)
    ctx->pc = 0x7759c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 5));
    // 0x7759c8: 0xafa6019c  sw          $a2, 0x19C($sp)
    ctx->pc = 0x7759c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 6));
    // 0x7759cc: 0x27a40144  addiu       $a0, $sp, 0x144
    ctx->pc = 0x7759ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x7759d0: 0xafa801a0  sw          $t0, 0x1A0($sp)
    ctx->pc = 0x7759d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 8));
    // 0x7759d4: 0x27a50148  addiu       $a1, $sp, 0x148
    ctx->pc = 0x7759d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x7759d8: 0xafa401a4  sw          $a0, 0x1A4($sp)
    ctx->pc = 0x7759d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 4));
    // 0x7759dc: 0x27a6014c  addiu       $a2, $sp, 0x14C
    ctx->pc = 0x7759dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x7759e0: 0xafa501a8  sw          $a1, 0x1A8($sp)
    ctx->pc = 0x7759e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 5));
    // 0x7759e4: 0x27a80150  addiu       $t0, $sp, 0x150
    ctx->pc = 0x7759e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x7759e8: 0xafa601ac  sw          $a2, 0x1AC($sp)
    ctx->pc = 0x7759e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 6));
    // 0x7759ec: 0x27a40154  addiu       $a0, $sp, 0x154
    ctx->pc = 0x7759ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x7759f0: 0x27a50158  addiu       $a1, $sp, 0x158
    ctx->pc = 0x7759f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x7759f4: 0x27a6015c  addiu       $a2, $sp, 0x15C
    ctx->pc = 0x7759f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x7759f8: 0xafa801b0  sw          $t0, 0x1B0($sp)
    ctx->pc = 0x7759f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 8));
    // 0x7759fc: 0x24e30800  addiu       $v1, $a3, 0x800
    ctx->pc = 0x7759fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2048));
    // 0x775a00: 0xafa401b4  sw          $a0, 0x1B4($sp)
    ctx->pc = 0x775a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 4));
    // 0x775a04: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x775a04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x775a08: 0xafa501b8  sw          $a1, 0x1B8($sp)
    ctx->pc = 0x775a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 5));
    // 0x775a0c: 0x27a40164  addiu       $a0, $sp, 0x164
    ctx->pc = 0x775a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x775a10: 0xafa601bc  sw          $a2, 0x1BC($sp)
    ctx->pc = 0x775a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 6));
    // 0x775a14: 0x27a50168  addiu       $a1, $sp, 0x168
    ctx->pc = 0x775a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x775a18: 0x27a6016c  addiu       $a2, $sp, 0x16C
    ctx->pc = 0x775a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x775a1c: 0xafa801c0  sw          $t0, 0x1C0($sp)
    ctx->pc = 0x775a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 8));
    // 0x775a20: 0xafa401c4  sw          $a0, 0x1C4($sp)
    ctx->pc = 0x775a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 4));
    // 0x775a24: 0x27be00d8  addiu       $fp, $sp, 0xD8
    ctx->pc = 0x775a24u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x775a28: 0xafa501c8  sw          $a1, 0x1C8($sp)
    ctx->pc = 0x775a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 5));
    // 0x775a2c: 0x27b300f8  addiu       $s3, $sp, 0xF8
    ctx->pc = 0x775a2cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x775a30: 0xafa601cc  sw          $a2, 0x1CC($sp)
    ctx->pc = 0x775a30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 6));
    // 0x775a34: 0x27b200fc  addiu       $s2, $sp, 0xFC
    ctx->pc = 0x775a34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x775a38: 0x27b40100  addiu       $s4, $sp, 0x100
    ctx->pc = 0x775a38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x775a3c: 0x27b60104  addiu       $s6, $sp, 0x104
    ctx->pc = 0x775a3cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x775a40: 0x27b100a0  addiu       $s1, $sp, 0xA0
    ctx->pc = 0x775a40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_775a44:
    // 0x775a44: 0x68e80007  ldl         $t0, 0x7($a3)
    ctx->pc = 0x775a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x775a48: 0x6ce80000  ldr         $t0, 0x0($a3)
    ctx->pc = 0x775a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x775a4c: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x775a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x775a50: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x775a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x775a54: 0x68e50017  ldl         $a1, 0x17($a3)
    ctx->pc = 0x775a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x775a58: 0x6ce50010  ldr         $a1, 0x10($a3)
    ctx->pc = 0x775a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x775a5c: 0x68e6001f  ldl         $a2, 0x1F($a3)
    ctx->pc = 0x775a5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x775a60: 0x6ce60018  ldr         $a2, 0x18($a3)
    ctx->pc = 0x775a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x775a64: 0xb0480007  sdl         $t0, 0x7($v0)
    ctx->pc = 0x775a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x775a68: 0xb4480000  sdr         $t0, 0x0($v0)
    ctx->pc = 0x775a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x775a6c: 0xb044000f  sdl         $a0, 0xF($v0)
    ctx->pc = 0x775a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x775a70: 0xb4440008  sdr         $a0, 0x8($v0)
    ctx->pc = 0x775a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x775a74: 0xb0450017  sdl         $a1, 0x17($v0)
    ctx->pc = 0x775a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x775a78: 0xb4450010  sdr         $a1, 0x10($v0)
    ctx->pc = 0x775a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x775a7c: 0xb046001f  sdl         $a2, 0x1F($v0)
    ctx->pc = 0x775a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x775a80: 0xb4460018  sdr         $a2, 0x18($v0)
    ctx->pc = 0x775a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x775a84: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x775a84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x775a88: 0x14e3ffee  bne         $a3, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x775A88u;
    {
        const bool branch_taken_0x775a88 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x775A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x775A88u;
        // 0x775a8c: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x775a88) {
            ctx->pc = 0x775A44u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_775a44;
        }
    }
    ctx->pc = 0x775A90u;
    // 0x775a90: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x775A90u;
    {
        const bool branch_taken_0x775a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x775a90) {
            ctx->pc = 0x775C40u;
            goto label_775c40;
        }
    }
    ctx->pc = 0x775A98u;
label_775a98:
    // 0x775a98: 0x27a800b4  addiu       $t0, $sp, 0xB4
    ctx->pc = 0x775a98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x775a9c: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x775a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x775aa0: 0xafa801d8  sw          $t0, 0x1D8($sp)
    ctx->pc = 0x775aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 8));
    // 0x775aa4: 0x27a500bc  addiu       $a1, $sp, 0xBC
    ctx->pc = 0x775aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x775aa8: 0xafa401dc  sw          $a0, 0x1DC($sp)
    ctx->pc = 0x775aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 4));
    // 0x775aac: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x775aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x775ab0: 0x27a800c4  addiu       $t0, $sp, 0xC4
    ctx->pc = 0x775ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x775ab4: 0xafa501e0  sw          $a1, 0x1E0($sp)
    ctx->pc = 0x775ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 5));
    // 0x775ab8: 0xafa601e4  sw          $a2, 0x1E4($sp)
    ctx->pc = 0x775ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 6));
    // 0x775abc: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x775abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x775ac0: 0xafa801e8  sw          $t0, 0x1E8($sp)
    ctx->pc = 0x775ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 8));
    // 0x775ac4: 0x27a500cc  addiu       $a1, $sp, 0xCC
    ctx->pc = 0x775ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x775ac8: 0xafa401ec  sw          $a0, 0x1EC($sp)
    ctx->pc = 0x775ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 4));
    // 0x775acc: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x775accu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x775ad0: 0x27a800d4  addiu       $t0, $sp, 0xD4
    ctx->pc = 0x775ad0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x775ad4: 0xafa501f0  sw          $a1, 0x1F0($sp)
    ctx->pc = 0x775ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 5));
    // 0x775ad8: 0xafa601f4  sw          $a2, 0x1F4($sp)
    ctx->pc = 0x775ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 6));
    // 0x775adc: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x775adcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x775ae0: 0xafa801f8  sw          $t0, 0x1F8($sp)
    ctx->pc = 0x775ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 8));
    // 0x775ae4: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x775ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x775ae8: 0xafa401fc  sw          $a0, 0x1FC($sp)
    ctx->pc = 0x775ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 4));
    // 0x775aec: 0x27a600e4  addiu       $a2, $sp, 0xE4
    ctx->pc = 0x775aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x775af0: 0x27a800e8  addiu       $t0, $sp, 0xE8
    ctx->pc = 0x775af0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x775af4: 0xafa50200  sw          $a1, 0x200($sp)
    ctx->pc = 0x775af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 5));
    // 0x775af8: 0xafa60204  sw          $a2, 0x204($sp)
    ctx->pc = 0x775af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 6));
    // 0x775afc: 0x27a400ec  addiu       $a0, $sp, 0xEC
    ctx->pc = 0x775afcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x775b00: 0xafa80208  sw          $t0, 0x208($sp)
    ctx->pc = 0x775b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 8));
    // 0x775b04: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x775b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x775b08: 0xafa4020c  sw          $a0, 0x20C($sp)
    ctx->pc = 0x775b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 4));
    // 0x775b0c: 0x27a600f4  addiu       $a2, $sp, 0xF4
    ctx->pc = 0x775b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x775b10: 0x27a80108  addiu       $t0, $sp, 0x108
    ctx->pc = 0x775b10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x775b14: 0xafa50210  sw          $a1, 0x210($sp)
    ctx->pc = 0x775b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 5));
    // 0x775b18: 0xafa60214  sw          $a2, 0x214($sp)
    ctx->pc = 0x775b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 6));
    // 0x775b1c: 0x27a4010c  addiu       $a0, $sp, 0x10C
    ctx->pc = 0x775b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x775b20: 0xafa80218  sw          $t0, 0x218($sp)
    ctx->pc = 0x775b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 8));
    // 0x775b24: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x775b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x775b28: 0xafa4021c  sw          $a0, 0x21C($sp)
    ctx->pc = 0x775b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 4));
    // 0x775b2c: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x775b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x775b30: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x775b30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x775b34: 0xafa501d0  sw          $a1, 0x1D0($sp)
    ctx->pc = 0x775b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 5));
    // 0x775b38: 0xafa60220  sw          $a2, 0x220($sp)
    ctx->pc = 0x775b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 6));
    // 0x775b3c: 0x27a40114  addiu       $a0, $sp, 0x114
    ctx->pc = 0x775b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x775b40: 0xafa801d4  sw          $t0, 0x1D4($sp)
    ctx->pc = 0x775b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 8));
    // 0x775b44: 0x27a50118  addiu       $a1, $sp, 0x118
    ctx->pc = 0x775b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x775b48: 0xafa40224  sw          $a0, 0x224($sp)
    ctx->pc = 0x775b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 4));
    // 0x775b4c: 0x27a6011c  addiu       $a2, $sp, 0x11C
    ctx->pc = 0x775b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x775b50: 0x27a80120  addiu       $t0, $sp, 0x120
    ctx->pc = 0x775b50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x775b54: 0xafa50228  sw          $a1, 0x228($sp)
    ctx->pc = 0x775b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 5));
    // 0x775b58: 0xafa6022c  sw          $a2, 0x22C($sp)
    ctx->pc = 0x775b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 556), GPR_U32(ctx, 6));
    // 0x775b5c: 0x27a40124  addiu       $a0, $sp, 0x124
    ctx->pc = 0x775b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x775b60: 0xafa80230  sw          $t0, 0x230($sp)
    ctx->pc = 0x775b60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 8));
    // 0x775b64: 0x27a50128  addiu       $a1, $sp, 0x128
    ctx->pc = 0x775b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x775b68: 0xafa40184  sw          $a0, 0x184($sp)
    ctx->pc = 0x775b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 4));
    // 0x775b6c: 0x27a6012c  addiu       $a2, $sp, 0x12C
    ctx->pc = 0x775b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x775b70: 0x27a80130  addiu       $t0, $sp, 0x130
    ctx->pc = 0x775b70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x775b74: 0xafa50188  sw          $a1, 0x188($sp)
    ctx->pc = 0x775b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 5));
    // 0x775b78: 0xafa6018c  sw          $a2, 0x18C($sp)
    ctx->pc = 0x775b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 6));
    // 0x775b7c: 0x27a40134  addiu       $a0, $sp, 0x134
    ctx->pc = 0x775b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x775b80: 0xafa80190  sw          $t0, 0x190($sp)
    ctx->pc = 0x775b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 8));
    // 0x775b84: 0x27a50138  addiu       $a1, $sp, 0x138
    ctx->pc = 0x775b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x775b88: 0xafa40194  sw          $a0, 0x194($sp)
    ctx->pc = 0x775b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 4));
    // 0x775b8c: 0x27a6013c  addiu       $a2, $sp, 0x13C
    ctx->pc = 0x775b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x775b90: 0x27a80140  addiu       $t0, $sp, 0x140
    ctx->pc = 0x775b90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x775b94: 0xafa50198  sw          $a1, 0x198($sp)
    ctx->pc = 0x775b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 5));
    // 0x775b98: 0xafa6019c  sw          $a2, 0x19C($sp)
    ctx->pc = 0x775b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 6));
    // 0x775b9c: 0x27a40144  addiu       $a0, $sp, 0x144
    ctx->pc = 0x775b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
    // 0x775ba0: 0xafa801a0  sw          $t0, 0x1A0($sp)
    ctx->pc = 0x775ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 8));
    // 0x775ba4: 0x27a50148  addiu       $a1, $sp, 0x148
    ctx->pc = 0x775ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
    // 0x775ba8: 0xafa401a4  sw          $a0, 0x1A4($sp)
    ctx->pc = 0x775ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 4));
    // 0x775bac: 0x27a6014c  addiu       $a2, $sp, 0x14C
    ctx->pc = 0x775bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 332));
    // 0x775bb0: 0xafa501a8  sw          $a1, 0x1A8($sp)
    ctx->pc = 0x775bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 5));
    // 0x775bb4: 0x27a80150  addiu       $t0, $sp, 0x150
    ctx->pc = 0x775bb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x775bb8: 0xafa601ac  sw          $a2, 0x1AC($sp)
    ctx->pc = 0x775bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 6));
    // 0x775bbc: 0x27a40154  addiu       $a0, $sp, 0x154
    ctx->pc = 0x775bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x775bc0: 0x27a50158  addiu       $a1, $sp, 0x158
    ctx->pc = 0x775bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x775bc4: 0x27a6015c  addiu       $a2, $sp, 0x15C
    ctx->pc = 0x775bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x775bc8: 0xafa801b0  sw          $t0, 0x1B0($sp)
    ctx->pc = 0x775bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 8));
    // 0x775bcc: 0x24e30800  addiu       $v1, $a3, 0x800
    ctx->pc = 0x775bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2048));
    // 0x775bd0: 0xafa401b4  sw          $a0, 0x1B4($sp)
    ctx->pc = 0x775bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 4));
    // 0x775bd4: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x775bd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x775bd8: 0xafa501b8  sw          $a1, 0x1B8($sp)
    ctx->pc = 0x775bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 5));
    // 0x775bdc: 0x27a40164  addiu       $a0, $sp, 0x164
    ctx->pc = 0x775bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x775be0: 0xafa601bc  sw          $a2, 0x1BC($sp)
    ctx->pc = 0x775be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 6));
    // 0x775be4: 0x27a50168  addiu       $a1, $sp, 0x168
    ctx->pc = 0x775be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x775be8: 0x27a6016c  addiu       $a2, $sp, 0x16C
    ctx->pc = 0x775be8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x775bec: 0xafa801c0  sw          $t0, 0x1C0($sp)
    ctx->pc = 0x775becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 8));
    // 0x775bf0: 0xafa401c4  sw          $a0, 0x1C4($sp)
    ctx->pc = 0x775bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 4));
    // 0x775bf4: 0x27be00d8  addiu       $fp, $sp, 0xD8
    ctx->pc = 0x775bf4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x775bf8: 0xafa501c8  sw          $a1, 0x1C8($sp)
    ctx->pc = 0x775bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 5));
    // 0x775bfc: 0x27b300f8  addiu       $s3, $sp, 0xF8
    ctx->pc = 0x775bfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x775c00: 0xafa601cc  sw          $a2, 0x1CC($sp)
    ctx->pc = 0x775c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 6));
    // 0x775c04: 0x27b200fc  addiu       $s2, $sp, 0xFC
    ctx->pc = 0x775c04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x775c08: 0x27b40100  addiu       $s4, $sp, 0x100
    ctx->pc = 0x775c08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x775c0c: 0x27b60104  addiu       $s6, $sp, 0x104
    ctx->pc = 0x775c0cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x775c10: 0x27b100a0  addiu       $s1, $sp, 0xA0
    ctx->pc = 0x775c10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_775c14:
    // 0x775c14: 0xdce80000  ld          $t0, 0x0($a3)
    ctx->pc = 0x775c14u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x775c18: 0xdce40008  ld          $a0, 0x8($a3)
    ctx->pc = 0x775c18u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x775c1c: 0xdce50010  ld          $a1, 0x10($a3)
    ctx->pc = 0x775c1cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x775c20: 0xdce60018  ld          $a2, 0x18($a3)
    ctx->pc = 0x775c20u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x775c24: 0xfc480000  sd          $t0, 0x0($v0)
    ctx->pc = 0x775c24u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 8));
    // 0x775c28: 0xfc440008  sd          $a0, 0x8($v0)
    ctx->pc = 0x775c28u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 4));
    // 0x775c2c: 0xfc450010  sd          $a1, 0x10($v0)
    ctx->pc = 0x775c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 5));
    // 0x775c30: 0xfc460018  sd          $a2, 0x18($v0)
    ctx->pc = 0x775c30u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 6));
    // 0x775c34: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x775c34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x775c38: 0x14e3fff6  bne         $a3, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x775C38u;
    {
        const bool branch_taken_0x775c38 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x775C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x775C38u;
        // 0x775c3c: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x775c38) {
            ctx->pc = 0x775C14u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_775c14;
        }
    }
    ctx->pc = 0x775C40u;
label_775c40:
    // 0x775c40: 0xc1dd164  jal         func_774590
    ctx->pc = 0x775C40u;
    SET_GPR_U32(ctx, 31, 0x775C48u);
    ctx->pc = 0x775C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775C40u;
    // 0x775c44: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774590u, 0x775C40u, 0x775C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775C48u;
label_775c48:
    // 0x775c48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x775c48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775c4c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x775c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x775c50: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x775C50u;
    {
        const bool branch_taken_0x775c50 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x775C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x775C50u;
        // 0x775c54: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x775c50) {
            ctx->pc = 0x775C6Cu;
            goto label_775c6c;
        }
    }
    ctx->pc = 0x775C58u;
    // 0x775c58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x775c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x775c5c: 0x12a2000a  beq         $s5, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x775C5Cu;
    {
        const bool branch_taken_0x775c5c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x775C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x775C5Cu;
        // 0x775c60: 0x8fa700b0  lw          $a3, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x775c5c) {
            ctx->pc = 0x775C88u;
            goto label_775c88;
        }
    }
    ctx->pc = 0x775C64u;
    // 0x775c64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x775C64u;
    {
        const bool branch_taken_0x775c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x775C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x775C64u;
        // 0x775c68: 0x3c080090  lui         $t0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x775c64) {
            ctx->pc = 0x775CA4u;
            goto label_775ca4;
        }
    }
    ctx->pc = 0x775C6Cu;
label_775c6c:
    // 0x775c6c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x775c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x775c70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x775c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775c74: 0x24a5e708  addiu       $a1, $a1, -0x18F8
    ctx->pc = 0x775c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960904));
    // 0x775c78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x775C78u;
    SET_GPR_U32(ctx, 31, 0x775C80u);
    ctx->pc = 0x775C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775C78u;
    // 0x775c7c: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x775C78u, 0x775C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775C80u;
label_775c80:
    // 0x775c80: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x775C80u;
    {
        const bool branch_taken_0x775c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x775C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x775C80u;
        // 0x775c84: 0x8fa700b0  lw          $a3, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x775c80) {
            ctx->pc = 0x775CA0u;
            goto label_775ca0;
        }
    }
    ctx->pc = 0x775C88u;
label_775c88:
    // 0x775c88: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x775c88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x775c8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x775c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775c90: 0x24a5e730  addiu       $a1, $a1, -0x18D0
    ctx->pc = 0x775c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960944));
    // 0x775c94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x775C94u;
    SET_GPR_U32(ctx, 31, 0x775C9Cu);
    ctx->pc = 0x775C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775C94u;
    // 0x775c98: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x775C94u, 0x775C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775C9Cu;
label_775c9c:
    // 0x775c9c: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x775c9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_775ca0:
    // 0x775ca0: 0x3c080090  lui         $t0, 0x90
    ctx->pc = 0x775ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
label_775ca4:
    // 0x775ca4: 0x8fa601d8  lw          $a2, 0x1D8($sp)
    ctx->pc = 0x775ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x775ca8: 0x2505e758  addiu       $a1, $t0, -0x18A8
    ctx->pc = 0x775ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960984));
    // 0x775cac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x775CACu;
    SET_GPR_U32(ctx, 31, 0x775CB4u);
    ctx->pc = 0x775CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775CACu;
    // 0x775cb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x775CACu, 0x775CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775CB4u;
label_775cb4:
    // 0x775cb4: 0x8fa201fc  lw          $v0, 0x1FC($sp)
    ctx->pc = 0x775cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x775cb8: 0x8fa80200  lw          $t0, 0x200($sp)
    ctx->pc = 0x775cb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x775cbc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x775cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x775cc0: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x775cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x775cc4: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x775cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x775cc8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x775cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x775ccc: 0x8fa20208  lw          $v0, 0x208($sp)
    ctx->pc = 0x775cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x775cd0: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x775cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x775cd4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x775cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x775cd8: 0x8fa2020c  lw          $v0, 0x20C($sp)
    ctx->pc = 0x775cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x775cdc: 0x8fa401dc  lw          $a0, 0x1DC($sp)
    ctx->pc = 0x775cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x775ce0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x775ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x775ce4: 0x8fa20210  lw          $v0, 0x210($sp)
    ctx->pc = 0x775ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x775ce8: 0x8fa501e0  lw          $a1, 0x1E0($sp)
    ctx->pc = 0x775ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x775cec: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x775cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x775cf0: 0x8fa20214  lw          $v0, 0x214($sp)
    ctx->pc = 0x775cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x775cf4: 0x8fa601e4  lw          $a2, 0x1E4($sp)
    ctx->pc = 0x775cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x775cf8: 0x8fa701e8  lw          $a3, 0x1E8($sp)
    ctx->pc = 0x775cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x775cfc: 0x8fa801ec  lw          $t0, 0x1EC($sp)
    ctx->pc = 0x775cfcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x775d00: 0x8fa901f0  lw          $t1, 0x1F0($sp)
    ctx->pc = 0x775d00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x775d04: 0x8faa01f4  lw          $t2, 0x1F4($sp)
    ctx->pc = 0x775d04u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x775d08: 0x8fab01f8  lw          $t3, 0x1F8($sp)
    ctx->pc = 0x775d08u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x775d0c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x775d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x775d10: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x775d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
    // 0x775d14: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x775d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x775d18: 0xafb30040  sw          $s3, 0x40($sp)
    ctx->pc = 0x775d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 19));
    // 0x775d1c: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x775d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
    // 0x775d20: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x775d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x775d24: 0xc1ddf6c  jal         func_777DB0
    ctx->pc = 0x775D24u;
    SET_GPR_U32(ctx, 31, 0x775D2Cu);
    ctx->pc = 0x775D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775D24u;
    // 0x775d28: 0xafb40060  sw          $s4, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777DB0u, 0x775D24u, 0x775D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775D2Cu;
label_775d2c:
    // 0x775d2c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x775d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x775d30: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x775d30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x775d34: 0x2465e790  addiu       $a1, $v1, -0x1870
    ctx->pc = 0x775d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961040));
    // 0x775d38: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x775d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775d3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x775D3Cu;
    SET_GPR_U32(ctx, 31, 0x775D44u);
    ctx->pc = 0x775D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775D3Cu;
    // 0x775d40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x775D3Cu, 0x775D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775D44u;
label_775d44:
    // 0x775d44: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x775d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x775d48: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x775D48u;
    {
        const bool branch_taken_0x775d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x775d48) {
            ctx->pc = 0x775D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x775D48u;
            // 0x775d4c: 0x8fa40104  lw          $a0, 0x104($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x775D60u;
            goto label_775d60;
        }
    }
    ctx->pc = 0x775D50u;
    // 0x775d50: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x775d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x775d54: 0x244200e5  addiu       $v0, $v0, 0xE5
    ctx->pc = 0x775d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 229));
    // 0x775d58: 0xafa20104  sw          $v0, 0x104($sp)
    ctx->pc = 0x775d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 2));
    // 0x775d5c: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x775d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_775d60:
    // 0x775d60: 0xc1b0d32  jal         func_6C34C8
    ctx->pc = 0x775D60u;
    SET_GPR_U32(ctx, 31, 0x775D68u);
    ctx->pc = 0x775D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775D60u;
    // 0x775d64: 0x2484ffad  addiu       $a0, $a0, -0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967213));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34C8u, 0x775D60u, 0x775D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775D68u;
label_775d68:
    // 0x775d68: 0x8fa500ec  lw          $a1, 0xEC($sp)
    ctx->pc = 0x775d68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x775d6c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x775d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x775d70: 0xc1b133e  jal         func_6C4CF8
    ctx->pc = 0x775D70u;
    SET_GPR_U32(ctx, 31, 0x775D78u);
    ctx->pc = 0x775D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775D70u;
    // 0x775d74: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF8u, 0x775D70u, 0x775D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775D78u;
label_775d78:
    // 0x775d78: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x775d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x775d7c: 0x245e001d  addiu       $fp, $v0, 0x1D
    ctx->pc = 0x775d7cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 29));
    // 0x775d80: 0xc1b133e  jal         func_6C4CF8
    ctx->pc = 0x775D80u;
    SET_GPR_U32(ctx, 31, 0x775D88u);
    ctx->pc = 0x775D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775D80u;
    // 0x775d84: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF8u, 0x775D80u, 0x775D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775D88u;
label_775d88:
    // 0x775d88: 0x8fa50170  lw          $a1, 0x170($sp)
    ctx->pc = 0x775d88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x775d8c: 0x24420025  addiu       $v0, $v0, 0x25
    ctx->pc = 0x775d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 37));
    // 0x775d90: 0x8fa4017c  lw          $a0, 0x17C($sp)
    ctx->pc = 0x775d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x775d94: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x775d94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x775d98: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x775D98u;
    SET_GPR_U32(ctx, 31, 0x775DA0u);
    ctx->pc = 0x775D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775D98u;
    // 0x775d9c: 0xafa20180  sw          $v0, 0x180($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x775D98u, 0x775DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775DA0u;
label_775da0:
    // 0x775da0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x775da0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775da4: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x775DA4u;
    SET_GPR_U32(ctx, 31, 0x775DACu);
    ctx->pc = 0x775DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775DA4u;
    // 0x775da8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x775DA4u, 0x775DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775DACu;
label_775dac:
    // 0x775dac: 0x8fa50104  lw          $a1, 0x104($sp)
    ctx->pc = 0x775dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x775db0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x775db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x775db4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x775db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775db8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x775DB8u;
    SET_GPR_U32(ctx, 31, 0x775DC0u);
    ctx->pc = 0x775DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775DB8u;
    // 0x775dbc: 0x24a5ffef  addiu       $a1, $a1, -0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x775DB8u, 0x775DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775DC0u;
label_775dc0:
    // 0x775dc0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x775dc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775dc4: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x775DC4u;
    SET_GPR_U32(ctx, 31, 0x775DCCu);
    ctx->pc = 0x775DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775DC4u;
    // 0x775dc8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x775DC4u, 0x775DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775DCCu;
label_775dcc:
    // 0x775dcc: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x775dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775dd0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x775dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x775dd4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x775DD4u;
    SET_GPR_U32(ctx, 31, 0x775DDCu);
    ctx->pc = 0x775DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775DD4u;
    // 0x775dd8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x775DD4u, 0x775DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775DDCu;
label_775ddc:
    // 0x775ddc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x775ddcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775de0: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x775DE0u;
    SET_GPR_U32(ctx, 31, 0x775DE8u);
    ctx->pc = 0x775DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775DE0u;
    // 0x775de4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x775DE0u, 0x775DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775DE8u;
label_775de8:
    // 0x775de8: 0x8fa50180  lw          $a1, 0x180($sp)
    ctx->pc = 0x775de8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x775dec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x775decu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x775df0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x775DF0u;
    SET_GPR_U32(ctx, 31, 0x775DF8u);
    ctx->pc = 0x775DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775DF0u;
    // 0x775df4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x775DF0u, 0x775DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775DF8u;
label_775df8:
    // 0x775df8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x775df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775dfc: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x775DFCu;
    SET_GPR_U32(ctx, 31, 0x775E04u);
    ctx->pc = 0x775E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775DFCu;
    // 0x775e00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x775DFCu, 0x775E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775E04u;
label_775e04:
    // 0x775e04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x775e04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e0c: 0x24060109  addiu       $a2, $zero, 0x109
    ctx->pc = 0x775e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    // 0x775e10: 0xc1dd248  jal         func_774920
    ctx->pc = 0x775E10u;
    SET_GPR_U32(ctx, 31, 0x775E18u);
    ctx->pc = 0x775E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775E10u;
    // 0x775e14: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x775E10u, 0x775E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775E18u;
label_775e18:
    // 0x775e18: 0x8fa50218  lw          $a1, 0x218($sp)
    ctx->pc = 0x775e18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x775e1c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x775e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x775e20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x775e24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e28: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775E28u;
    SET_GPR_U32(ctx, 31, 0x775E30u);
    ctx->pc = 0x775E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775E28u;
    // 0x775e2c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775E28u, 0x775E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775E30u;
label_775e30:
    // 0x775e30: 0x8fa5021c  lw          $a1, 0x21C($sp)
    ctx->pc = 0x775e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
    // 0x775e34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e38: 0x8fa601d0  lw          $a2, 0x1D0($sp)
    ctx->pc = 0x775e38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x775e3c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x775e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x775e40: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775E40u;
    SET_GPR_U32(ctx, 31, 0x775E48u);
    ctx->pc = 0x775E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775E40u;
    // 0x775e44: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775E40u, 0x775E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775E48u;
label_775e48:
    // 0x775e48: 0x8fa50220  lw          $a1, 0x220($sp)
    ctx->pc = 0x775e48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x775e4c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x775e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e50: 0x8fa601d4  lw          $a2, 0x1D4($sp)
    ctx->pc = 0x775e50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x775e54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x775e54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e58: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775E58u;
    SET_GPR_U32(ctx, 31, 0x775E60u);
    ctx->pc = 0x775E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775E58u;
    // 0x775e5c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775E58u, 0x775E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775E60u;
label_775e60:
    // 0x775e60: 0x8fa50224  lw          $a1, 0x224($sp)
    ctx->pc = 0x775e60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x775e64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x775e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e6c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x775e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x775e70: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775E70u;
    SET_GPR_U32(ctx, 31, 0x775E78u);
    ctx->pc = 0x775E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775E70u;
    // 0x775e74: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775E70u, 0x775E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775E78u;
label_775e78:
    // 0x775e78: 0x8fa50228  lw          $a1, 0x228($sp)
    ctx->pc = 0x775e78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x775e7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x775e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e84: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x775e84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e88: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775E88u;
    SET_GPR_U32(ctx, 31, 0x775E90u);
    ctx->pc = 0x775E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775E88u;
    // 0x775e8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775E88u, 0x775E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775E90u;
label_775e90:
    // 0x775e90: 0x8fa5022c  lw          $a1, 0x22C($sp)
    ctx->pc = 0x775e90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
    // 0x775e94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x775e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775e9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x775e9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775ea0: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775EA0u;
    SET_GPR_U32(ctx, 31, 0x775EA8u);
    ctx->pc = 0x775EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775EA0u;
    // 0x775ea4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775EA0u, 0x775EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775EA8u;
label_775ea8:
    // 0x775ea8: 0x8fa50230  lw          $a1, 0x230($sp)
    ctx->pc = 0x775ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x775eac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x775eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775eb0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775eb4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x775eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x775eb8: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775EB8u;
    SET_GPR_U32(ctx, 31, 0x775EC0u);
    ctx->pc = 0x775EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775EB8u;
    // 0x775ebc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775EB8u, 0x775EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775EC0u;
label_775ec0:
    // 0x775ec0: 0x8fa50184  lw          $a1, 0x184($sp)
    ctx->pc = 0x775ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x775ec4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775ec8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775ec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775ecc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x775eccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x775ed0: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775ED0u;
    SET_GPR_U32(ctx, 31, 0x775ED8u);
    ctx->pc = 0x775ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775ED0u;
    // 0x775ed4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775ED0u, 0x775ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775ED8u;
label_775ed8:
    // 0x775ed8: 0x8fa50188  lw          $a1, 0x188($sp)
    ctx->pc = 0x775ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x775edc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775ee0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775ee4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x775ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x775ee8: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775EE8u;
    SET_GPR_U32(ctx, 31, 0x775EF0u);
    ctx->pc = 0x775EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775EE8u;
    // 0x775eec: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775EE8u, 0x775EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775EF0u;
label_775ef0:
    // 0x775ef0: 0x8fa5018c  lw          $a1, 0x18C($sp)
    ctx->pc = 0x775ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x775ef4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775ef8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775ef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775efc: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x775efcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x775f00: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775F00u;
    SET_GPR_U32(ctx, 31, 0x775F08u);
    ctx->pc = 0x775F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775F00u;
    // 0x775f04: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775F00u, 0x775F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775F08u;
label_775f08:
    // 0x775f08: 0x8fa50190  lw          $a1, 0x190($sp)
    ctx->pc = 0x775f08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x775f0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775f10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775f10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775f14: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x775f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x775f18: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775F18u;
    SET_GPR_U32(ctx, 31, 0x775F20u);
    ctx->pc = 0x775F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775F18u;
    // 0x775f1c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775F18u, 0x775F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775F20u;
label_775f20:
    // 0x775f20: 0x8fa50194  lw          $a1, 0x194($sp)
    ctx->pc = 0x775f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x775f24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775f28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775f28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775f2c: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x775f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x775f30: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775F30u;
    SET_GPR_U32(ctx, 31, 0x775F38u);
    ctx->pc = 0x775F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775F30u;
    // 0x775f34: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775F30u, 0x775F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775F38u;
label_775f38:
    // 0x775f38: 0x8fa50198  lw          $a1, 0x198($sp)
    ctx->pc = 0x775f38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x775f3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775f40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775f44: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x775f44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x775f48: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775F48u;
    SET_GPR_U32(ctx, 31, 0x775F50u);
    ctx->pc = 0x775F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775F48u;
    // 0x775f4c: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775F48u, 0x775F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775F50u;
label_775f50:
    // 0x775f50: 0x8fa5019c  lw          $a1, 0x19C($sp)
    ctx->pc = 0x775f50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
    // 0x775f54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775f58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775f58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775f5c: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x775f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x775f60: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775F60u;
    SET_GPR_U32(ctx, 31, 0x775F68u);
    ctx->pc = 0x775F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775F60u;
    // 0x775f64: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775F60u, 0x775F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775F68u;
label_775f68:
    // 0x775f68: 0x8fa501a0  lw          $a1, 0x1A0($sp)
    ctx->pc = 0x775f68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x775f6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775f70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775f70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775f74: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x775f74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x775f78: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775F78u;
    SET_GPR_U32(ctx, 31, 0x775F80u);
    ctx->pc = 0x775F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775F78u;
    // 0x775f7c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775F78u, 0x775F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775F80u;
label_775f80:
    // 0x775f80: 0x8fa501a4  lw          $a1, 0x1A4($sp)
    ctx->pc = 0x775f80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x775f84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775f88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775f8c: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x775f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x775f90: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775F90u;
    SET_GPR_U32(ctx, 31, 0x775F98u);
    ctx->pc = 0x775F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775F90u;
    // 0x775f94: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775F90u, 0x775F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775F98u;
label_775f98:
    // 0x775f98: 0x8fa501a8  lw          $a1, 0x1A8($sp)
    ctx->pc = 0x775f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x775f9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775fa0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775fa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775fa4: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x775fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x775fa8: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775FA8u;
    SET_GPR_U32(ctx, 31, 0x775FB0u);
    ctx->pc = 0x775FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775FA8u;
    // 0x775fac: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775FA8u, 0x775FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775FB0u;
label_775fb0:
    // 0x775fb0: 0x8fa501ac  lw          $a1, 0x1AC($sp)
    ctx->pc = 0x775fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x775fb4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775fb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775fb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775fbc: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x775fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x775fc0: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775FC0u;
    SET_GPR_U32(ctx, 31, 0x775FC8u);
    ctx->pc = 0x775FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775FC0u;
    // 0x775fc4: 0x24080008  addiu       $t0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775FC0u, 0x775FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775FC8u;
label_775fc8:
    // 0x775fc8: 0x8fa501b0  lw          $a1, 0x1B0($sp)
    ctx->pc = 0x775fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x775fcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775fd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775fd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775fd4: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x775fd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x775fd8: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775FD8u;
    SET_GPR_U32(ctx, 31, 0x775FE0u);
    ctx->pc = 0x775FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775FD8u;
    // 0x775fdc: 0x24080009  addiu       $t0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775FD8u, 0x775FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775FE0u;
label_775fe0:
    // 0x775fe0: 0x8fa501b4  lw          $a1, 0x1B4($sp)
    ctx->pc = 0x775fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x775fe4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775fe8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x775fe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x775fec: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x775fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x775ff0: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x775FF0u;
    SET_GPR_U32(ctx, 31, 0x775FF8u);
    ctx->pc = 0x775FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x775FF0u;
    // 0x775ff4: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x775FF0u, 0x775FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x775FF8u;
label_775ff8:
    // 0x775ff8: 0x8fa501b8  lw          $a1, 0x1B8($sp)
    ctx->pc = 0x775ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x775ffc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x775ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776000: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x776000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776004: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x776004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x776008: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x776008u;
    SET_GPR_U32(ctx, 31, 0x776010u);
    ctx->pc = 0x77600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776008u;
    // 0x77600c: 0x2408000b  addiu       $t0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x776008u, 0x776010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776010u;
label_776010:
    // 0x776010: 0x8fa501bc  lw          $a1, 0x1BC($sp)
    ctx->pc = 0x776010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x776014: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x776014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776018: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x776018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77601c: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x77601cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x776020: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x776020u;
    SET_GPR_U32(ctx, 31, 0x776028u);
    ctx->pc = 0x776024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776020u;
    // 0x776024: 0x2408000d  addiu       $t0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x776020u, 0x776028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776028u;
label_776028:
    // 0x776028: 0x8fa501c0  lw          $a1, 0x1C0($sp)
    ctx->pc = 0x776028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x77602c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x77602cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776030: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x776030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776034: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x776034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x776038: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x776038u;
    SET_GPR_U32(ctx, 31, 0x776040u);
    ctx->pc = 0x77603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776038u;
    // 0x77603c: 0x2408000e  addiu       $t0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x776038u, 0x776040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776040u;
label_776040:
    // 0x776040: 0x8fa501c4  lw          $a1, 0x1C4($sp)
    ctx->pc = 0x776040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x776044: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x776044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776048: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x776048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77604c: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x77604cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x776050: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x776050u;
    SET_GPR_U32(ctx, 31, 0x776058u);
    ctx->pc = 0x776054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776050u;
    // 0x776054: 0x2408000f  addiu       $t0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x776050u, 0x776058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776058u;
label_776058:
    // 0x776058: 0x8fa501c8  lw          $a1, 0x1C8($sp)
    ctx->pc = 0x776058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x77605c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x77605cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776060: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x776060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776064: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x776064u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x776068: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x776068u;
    SET_GPR_U32(ctx, 31, 0x776070u);
    ctx->pc = 0x77606Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776068u;
    // 0x77606c: 0x24080010  addiu       $t0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x776068u, 0x776070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776070u;
label_776070:
    // 0x776070: 0x8fa501cc  lw          $a1, 0x1CC($sp)
    ctx->pc = 0x776070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x776074: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x776074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776078: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x776078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77607c: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x77607cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x776080: 0xc1dd18c  jal         func_774630
    ctx->pc = 0x776080u;
    SET_GPR_U32(ctx, 31, 0x776088u);
    ctx->pc = 0x776084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776080u;
    // 0x776084: 0x24080011  addiu       $t0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774630u, 0x776080u, 0x776088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776088u;
label_776088:
    // 0x776088: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x776088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x77608c: 0x2402015c  addiu       $v0, $zero, 0x15C
    ctx->pc = 0x77608cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
    // 0x776090: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x776090u;
    {
        const bool branch_taken_0x776090 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x776094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776090u;
        // 0x776094: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776090) {
            ctx->pc = 0x7760A4u;
            goto label_7760a4;
        }
    }
    ctx->pc = 0x776098u;
    // 0x776098: 0x8fa501d0  lw          $a1, 0x1D0($sp)
    ctx->pc = 0x776098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x77609c: 0xc1b12fa  jal         func_6C4BE8
    ctx->pc = 0x77609Cu;
    SET_GPR_U32(ctx, 31, 0x7760A4u);
    ctx->pc = 0x7760A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77609Cu;
    // 0x7760a0: 0x8fa600c0  lw          $a2, 0xC0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4BE8u, 0x77609Cu, 0x7760A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7760A4u;
label_7760a4:
    // 0x7760a4: 0x8fa40108  lw          $a0, 0x108($sp)
    ctx->pc = 0x7760a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x7760a8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x7760a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7760ac: 0xc1b12cc  jal         func_6C4B30
    ctx->pc = 0x7760ACu;
    SET_GPR_U32(ctx, 31, 0x7760B4u);
    ctx->pc = 0x7760B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7760ACu;
    // 0x7760b0: 0x8fa600b0  lw          $a2, 0xB0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4B30u, 0x7760ACu, 0x7760B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7760B4u;
label_7760b4:
    // 0x7760b4: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x7760b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x7760b8: 0x8fa501d4  lw          $a1, 0x1D4($sp)
    ctx->pc = 0x7760b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x7760bc: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x7760bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7760c0: 0xc1b1308  jal         func_6C4C20
    ctx->pc = 0x7760C0u;
    SET_GPR_U32(ctx, 31, 0x7760C8u);
    ctx->pc = 0x7760C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7760C0u;
    // 0x7760c4: 0x8fa70104  lw          $a3, 0x104($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4C20u, 0x7760C0u, 0x7760C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7760C8u;
label_7760c8:
    // 0x7760c8: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x7760c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x7760cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7760ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7760d0: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x7760d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x7760d4: 0xc1b0e54  jal         func_6C3950
    ctx->pc = 0x7760D4u;
    SET_GPR_U32(ctx, 31, 0x7760DCu);
    ctx->pc = 0x7760D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7760D4u;
    // 0x7760d8: 0x8fa700b8  lw          $a3, 0xB8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3950u, 0x7760D4u, 0x7760DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7760DCu;
label_7760dc:
    // 0x7760dc: 0x8fa40114  lw          $a0, 0x114($sp)
    ctx->pc = 0x7760dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x7760e0: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x7760e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7760e4: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x7760e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x7760e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7760e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7760ec: 0x8fa700b8  lw          $a3, 0xB8($sp)
    ctx->pc = 0x7760ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x7760f0: 0x8fa80100  lw          $t0, 0x100($sp)
    ctx->pc = 0x7760f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x7760f4: 0x8fa900d0  lw          $t1, 0xD0($sp)
    ctx->pc = 0x7760f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x7760f8: 0x8faa00c4  lw          $t2, 0xC4($sp)
    ctx->pc = 0x7760f8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x7760fc: 0xc1b0e70  jal         func_6C39C0
    ctx->pc = 0x7760FCu;
    SET_GPR_U32(ctx, 31, 0x776104u);
    ctx->pc = 0x776100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7760FCu;
    // 0x776100: 0xafb50000  sw          $s5, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C39C0u, 0x7760FCu, 0x776104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776104u;
label_776104:
    // 0x776104: 0x8fa40118  lw          $a0, 0x118($sp)
    ctx->pc = 0x776104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x776108: 0x8fa5011c  lw          $a1, 0x11C($sp)
    ctx->pc = 0x776108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x77610c: 0x8fa60120  lw          $a2, 0x120($sp)
    ctx->pc = 0x77610cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x776110: 0x8fa70124  lw          $a3, 0x124($sp)
    ctx->pc = 0x776110u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x776114: 0x8fa800ec  lw          $t0, 0xEC($sp)
    ctx->pc = 0x776114u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x776118: 0x8fa900c4  lw          $t1, 0xC4($sp)
    ctx->pc = 0x776118u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x77611c: 0xc1b0f66  jal         func_6C3D98
    ctx->pc = 0x77611Cu;
    SET_GPR_U32(ctx, 31, 0x776124u);
    ctx->pc = 0x776120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77611Cu;
    // 0x776120: 0x8faa00c8  lw          $t2, 0xC8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3D98u, 0x77611Cu, 0x776124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776124u;
label_776124:
    // 0x776124: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x776124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x776128: 0x8fa5012c  lw          $a1, 0x12C($sp)
    ctx->pc = 0x776128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x77612c: 0xc1b0f42  jal         func_6C3D08
    ctx->pc = 0x77612Cu;
    SET_GPR_U32(ctx, 31, 0x776134u);
    ctx->pc = 0x776130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77612Cu;
    // 0x776130: 0x8fa600bc  lw          $a2, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3D08u, 0x77612Cu, 0x776134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776134u;
label_776134:
    // 0x776134: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x776134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x776138: 0x8fb20158  lw          $s2, 0x158($sp)
    ctx->pc = 0x776138u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x77613c: 0x8fb10130  lw          $s1, 0x130($sp)
    ctx->pc = 0x77613cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x776140: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x776140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x776144: 0x8fac0164  lw          $t4, 0x164($sp)
    ctx->pc = 0x776144u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x776148: 0x8fad0160  lw          $t5, 0x160($sp)
    ctx->pc = 0x776148u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x77614c: 0x8fae0168  lw          $t6, 0x168($sp)
    ctx->pc = 0x77614cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x776150: 0x8faf016c  lw          $t7, 0x16C($sp)
    ctx->pc = 0x776150u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x776154: 0x8fb000fc  lw          $s0, 0xFC($sp)
    ctx->pc = 0x776154u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x776158: 0x8fa4013c  lw          $a0, 0x13C($sp)
    ctx->pc = 0x776158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x77615c: 0x8fa50140  lw          $a1, 0x140($sp)
    ctx->pc = 0x77615cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x776160: 0x8fa60138  lw          $a2, 0x138($sp)
    ctx->pc = 0x776160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x776164: 0x8fa70144  lw          $a3, 0x144($sp)
    ctx->pc = 0x776164u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x776168: 0x8fa80148  lw          $t0, 0x148($sp)
    ctx->pc = 0x776168u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x77616c: 0x8fa9014c  lw          $t1, 0x14C($sp)
    ctx->pc = 0x77616cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x776170: 0x8faa0150  lw          $t2, 0x150($sp)
    ctx->pc = 0x776170u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x776174: 0x8fab0154  lw          $t3, 0x154($sp)
    ctx->pc = 0x776174u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x776178: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x776178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x77617c: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x77617cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x776180: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x776180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x776184: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x776184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x776188: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x776188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x77618c: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x77618cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x776190: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x776190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x776194: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x776194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x776198: 0xc1b11ca  jal         func_6C4728
    ctx->pc = 0x776198u;
    SET_GPR_U32(ctx, 31, 0x7761A0u);
    ctx->pc = 0x77619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776198u;
    // 0x77619c: 0xafb00040  sw          $s0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4728u, 0x776198u, 0x7761A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7761A0u;
label_7761a0:
    // 0x7761a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7761a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7761a4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7761a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7761a8: 0x2406010a  addiu       $a2, $zero, 0x10A
    ctx->pc = 0x7761a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 266));
    // 0x7761ac: 0xc1dd248  jal         func_774920
    ctx->pc = 0x7761ACu;
    SET_GPR_U32(ctx, 31, 0x7761B4u);
    ctx->pc = 0x7761B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7761ACu;
    // 0x7761b0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x7761ACu, 0x7761B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7761B4u;
label_7761b4:
    // 0x7761b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7761b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7761b8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7761b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7761bc: 0x2406010b  addiu       $a2, $zero, 0x10B
    ctx->pc = 0x7761bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 267));
    // 0x7761c0: 0xc1dd248  jal         func_774920
    ctx->pc = 0x7761C0u;
    SET_GPR_U32(ctx, 31, 0x7761C8u);
    ctx->pc = 0x7761C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7761C0u;
    // 0x7761c4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x7761C0u, 0x7761C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7761C8u;
label_7761c8:
    // 0x7761c8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7761c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7761cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7761ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7761d0: 0x2406010c  addiu       $a2, $zero, 0x10C
    ctx->pc = 0x7761d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x7761d4: 0xc1dd248  jal         func_774920
    ctx->pc = 0x7761D4u;
    SET_GPR_U32(ctx, 31, 0x7761DCu);
    ctx->pc = 0x7761D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7761D4u;
    // 0x7761d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x7761D4u, 0x7761DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7761DCu;
label_7761dc:
    // 0x7761dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7761dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7761e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7761e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7761e4: 0x24060106  addiu       $a2, $zero, 0x106
    ctx->pc = 0x7761e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 262));
    // 0x7761e8: 0xc1dd248  jal         func_774920
    ctx->pc = 0x7761E8u;
    SET_GPR_U32(ctx, 31, 0x7761F0u);
    ctx->pc = 0x7761ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7761E8u;
    // 0x7761ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x7761E8u, 0x7761F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7761F0u;
label_7761f0:
    // 0x7761f0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7761f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7761f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7761f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7761f8: 0x24060107  addiu       $a2, $zero, 0x107
    ctx->pc = 0x7761f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
    // 0x7761fc: 0xc1dd248  jal         func_774920
    ctx->pc = 0x7761FCu;
    SET_GPR_U32(ctx, 31, 0x776204u);
    ctx->pc = 0x776200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7761FCu;
    // 0x776200: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x774920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x774920u, 0x7761FCu, 0x776204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776204u;
label_776204:
    // 0x776204: 0x8fa50178  lw          $a1, 0x178($sp)
    ctx->pc = 0x776204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x776208: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x776208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77620c: 0xc204e0c  jal         func_813830
    ctx->pc = 0x77620Cu;
    SET_GPR_U32(ctx, 31, 0x776214u);
    ctx->pc = 0x776210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77620Cu;
    // 0x776210: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x77620Cu, 0x776214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776214u;
label_776214:
    // 0x776214: 0x8fa50174  lw          $a1, 0x174($sp)
    ctx->pc = 0x776214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x776218: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x776218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x77621c: 0x54a20013  bnel        $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x77621Cu;
    {
        const bool branch_taken_0x77621c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x77621c) {
            ctx->pc = 0x776220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77621Cu;
            // 0x776220: 0x8fa50170  lw          $a1, 0x170($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77626Cu;
            goto label_77626c;
        }
    }
    ctx->pc = 0x776224u;
    // 0x776224: 0x8fa50178  lw          $a1, 0x178($sp)
    ctx->pc = 0x776224u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x776228: 0xc1dd1be  jal         func_7746F8
    ctx->pc = 0x776228u;
    SET_GPR_U32(ctx, 31, 0x776230u);
    ctx->pc = 0x77622Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776228u;
    // 0x77622c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7746F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7746F8u, 0x776228u, 0x776230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776230u;
label_776230:
    // 0x776230: 0x2408013c  addiu       $t0, $zero, 0x13C
    ctx->pc = 0x776230u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
    // 0x776234: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x776234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x776238: 0x2a84018  mult        $t0, $s5, $t0
    ctx->pc = 0x776238u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x77623c: 0x2484d290  addiu       $a0, $a0, -0x2D70
    ctx->pc = 0x77623cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955664));
    // 0x776240: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x776240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x776244: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x776244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x776248: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x776248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x77624c: 0x24a59868  addiu       $a1, $a1, -0x6798
    ctx->pc = 0x77624cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940776));
    // 0x776250: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x776250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776254: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x776254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x776258: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x776258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x77625c: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x77625cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x776260: 0xc1dae3e  jal         func_76B8F8
    ctx->pc = 0x776260u;
    SET_GPR_U32(ctx, 31, 0x776268u);
    ctx->pc = 0x776264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776260u;
    // 0x776264: 0xac620034  sw          $v0, 0x34($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B8F8u, 0x776260u, 0x776268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776268u;
label_776268:
    // 0x776268: 0x8fa50170  lw          $a1, 0x170($sp)
    ctx->pc = 0x776268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_77626c:
    // 0x77626c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77626Cu;
    SET_GPR_U32(ctx, 31, 0x776274u);
    ctx->pc = 0x776270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77626Cu;
    // 0x776270: 0x8fa4017c  lw          $a0, 0x17C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77626Cu, 0x776274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776274u;
label_776274:
    // 0x776274: 0x8fa50104  lw          $a1, 0x104($sp)
    ctx->pc = 0x776274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x776278: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x776278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77627c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77627Cu;
    SET_GPR_U32(ctx, 31, 0x776284u);
    ctx->pc = 0x776280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77627Cu;
    // 0x776280: 0x24a5ffef  addiu       $a1, $a1, -0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77627Cu, 0x776284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776284u;
label_776284:
    // 0x776284: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x776284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776288: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x776288u;
    SET_GPR_U32(ctx, 31, 0x776290u);
    ctx->pc = 0x77628Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776288u;
    // 0x77628c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x776288u, 0x776290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776290u;
label_776290:
    // 0x776290: 0x8fa50180  lw          $a1, 0x180($sp)
    ctx->pc = 0x776290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x776294: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x776294u;
    SET_GPR_U32(ctx, 31, 0x77629Cu);
    ctx->pc = 0x776298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776294u;
    // 0x776298: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x776294u, 0x77629Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77629Cu;
label_77629c:
    // 0x77629c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x77629Cu;
    SET_GPR_U32(ctx, 31, 0x7762A4u);
    ctx->pc = 0x7762A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77629Cu;
    // 0x7762a0: 0x8fa40078  lw          $a0, 0x78($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x77629Cu, 0x7762A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7762A4u;
label_7762a4:
    // 0x7762a4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7762A4u;
    SET_GPR_U32(ctx, 31, 0x7762ACu);
    ctx->pc = 0x7762A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7762A4u;
    // 0x7762a8: 0x8fa40088  lw          $a0, 0x88($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7762A4u, 0x7762ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7762ACu;
label_7762ac:
    // 0x7762ac: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7762ACu;
    SET_GPR_U32(ctx, 31, 0x7762B4u);
    ctx->pc = 0x7762B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7762ACu;
    // 0x7762b0: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7762ACu, 0x7762B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7762B4u;
label_7762b4:
    // 0x7762b4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7762B4u;
    SET_GPR_U32(ctx, 31, 0x7762BCu);
    ctx->pc = 0x7762B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7762B4u;
    // 0x7762b8: 0x8fa400a8  lw          $a0, 0xA8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7762B4u, 0x7762BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7762BCu;
label_7762bc:
    // 0x7762bc: 0x7bb002d0  lq          $s0, 0x2D0($sp)
    ctx->pc = 0x7762bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x7762c0: 0x7bb102c0  lq          $s1, 0x2C0($sp)
    ctx->pc = 0x7762c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x7762c4: 0x7bb202b0  lq          $s2, 0x2B0($sp)
    ctx->pc = 0x7762c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x7762c8: 0x7bb302a0  lq          $s3, 0x2A0($sp)
    ctx->pc = 0x7762c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x7762cc: 0x7bb40290  lq          $s4, 0x290($sp)
    ctx->pc = 0x7762ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x7762d0: 0x7bb50280  lq          $s5, 0x280($sp)
    ctx->pc = 0x7762d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x7762d4: 0x7bb60270  lq          $s6, 0x270($sp)
    ctx->pc = 0x7762d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x7762d8: 0x7bb70260  lq          $s7, 0x260($sp)
    ctx->pc = 0x7762d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x7762dc: 0x7bbe0250  lq          $fp, 0x250($sp)
    ctx->pc = 0x7762dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x7762e0: 0xdfbf0240  ld          $ra, 0x240($sp)
    ctx->pc = 0x7762e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x7762e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7762E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7762E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7762E4u;
        // 0x7762e8: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7762E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7762ECu;
    // 0x7762ec: 0x0  nop
    ctx->pc = 0x7762ecu;
    // NOP
}
