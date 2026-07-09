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

// Function: FUN_00389268
// Address: 0x389268 - 0x389468
void FUN_00389268_0x389268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00389268_0x389268");
#endif

    switch (ctx->pc) {
        case 0x389268u: goto label_389268;
        case 0x38926cu: goto label_38926c;
        case 0x389270u: goto label_389270;
        case 0x389274u: goto label_389274;
        case 0x389278u: goto label_389278;
        case 0x38927cu: goto label_38927c;
        case 0x389280u: goto label_389280;
        case 0x389284u: goto label_389284;
        case 0x389288u: goto label_389288;
        case 0x38928cu: goto label_38928c;
        case 0x389290u: goto label_389290;
        case 0x389294u: goto label_389294;
        case 0x389298u: goto label_389298;
        case 0x38929cu: goto label_38929c;
        case 0x3892a0u: goto label_3892a0;
        case 0x3892a4u: goto label_3892a4;
        case 0x3892a8u: goto label_3892a8;
        case 0x3892acu: goto label_3892ac;
        case 0x3892b0u: goto label_3892b0;
        case 0x3892b4u: goto label_3892b4;
        case 0x3892b8u: goto label_3892b8;
        case 0x3892bcu: goto label_3892bc;
        case 0x3892c0u: goto label_3892c0;
        case 0x3892c4u: goto label_3892c4;
        case 0x3892c8u: goto label_3892c8;
        case 0x3892ccu: goto label_3892cc;
        case 0x3892d0u: goto label_3892d0;
        case 0x3892d4u: goto label_3892d4;
        case 0x3892d8u: goto label_3892d8;
        case 0x3892dcu: goto label_3892dc;
        case 0x3892e0u: goto label_3892e0;
        case 0x3892e4u: goto label_3892e4;
        case 0x3892e8u: goto label_3892e8;
        case 0x3892ecu: goto label_3892ec;
        case 0x3892f0u: goto label_3892f0;
        case 0x3892f4u: goto label_3892f4;
        case 0x3892f8u: goto label_3892f8;
        case 0x3892fcu: goto label_3892fc;
        case 0x389300u: goto label_389300;
        case 0x389304u: goto label_389304;
        case 0x389308u: goto label_389308;
        case 0x38930cu: goto label_38930c;
        case 0x389310u: goto label_389310;
        case 0x389314u: goto label_389314;
        case 0x389318u: goto label_389318;
        case 0x38931cu: goto label_38931c;
        case 0x389320u: goto label_389320;
        case 0x389324u: goto label_389324;
        case 0x389328u: goto label_389328;
        case 0x38932cu: goto label_38932c;
        case 0x389330u: goto label_389330;
        case 0x389334u: goto label_389334;
        case 0x389338u: goto label_389338;
        case 0x38933cu: goto label_38933c;
        case 0x389340u: goto label_389340;
        case 0x389344u: goto label_389344;
        case 0x389348u: goto label_389348;
        case 0x38934cu: goto label_38934c;
        case 0x389350u: goto label_389350;
        case 0x389354u: goto label_389354;
        case 0x389358u: goto label_389358;
        case 0x38935cu: goto label_38935c;
        case 0x389360u: goto label_389360;
        case 0x389364u: goto label_389364;
        case 0x389368u: goto label_389368;
        case 0x38936cu: goto label_38936c;
        case 0x389370u: goto label_389370;
        case 0x389374u: goto label_389374;
        case 0x389378u: goto label_389378;
        case 0x38937cu: goto label_38937c;
        case 0x389380u: goto label_389380;
        case 0x389384u: goto label_389384;
        case 0x389388u: goto label_389388;
        case 0x38938cu: goto label_38938c;
        case 0x389390u: goto label_389390;
        case 0x389394u: goto label_389394;
        case 0x389398u: goto label_389398;
        case 0x38939cu: goto label_38939c;
        case 0x3893a0u: goto label_3893a0;
        case 0x3893a4u: goto label_3893a4;
        case 0x3893a8u: goto label_3893a8;
        case 0x3893acu: goto label_3893ac;
        case 0x3893b0u: goto label_3893b0;
        case 0x3893b4u: goto label_3893b4;
        case 0x3893b8u: goto label_3893b8;
        case 0x3893bcu: goto label_3893bc;
        case 0x3893c0u: goto label_3893c0;
        case 0x3893c4u: goto label_3893c4;
        case 0x3893c8u: goto label_3893c8;
        case 0x3893ccu: goto label_3893cc;
        case 0x3893d0u: goto label_3893d0;
        case 0x3893d4u: goto label_3893d4;
        case 0x3893d8u: goto label_3893d8;
        case 0x3893dcu: goto label_3893dc;
        case 0x3893e0u: goto label_3893e0;
        case 0x3893e4u: goto label_3893e4;
        case 0x3893e8u: goto label_3893e8;
        case 0x3893ecu: goto label_3893ec;
        case 0x3893f0u: goto label_3893f0;
        case 0x3893f4u: goto label_3893f4;
        case 0x3893f8u: goto label_3893f8;
        case 0x3893fcu: goto label_3893fc;
        case 0x389400u: goto label_389400;
        case 0x389404u: goto label_389404;
        case 0x389408u: goto label_389408;
        case 0x38940cu: goto label_38940c;
        case 0x389410u: goto label_389410;
        case 0x389414u: goto label_389414;
        case 0x389418u: goto label_389418;
        case 0x38941cu: goto label_38941c;
        case 0x389420u: goto label_389420;
        case 0x389424u: goto label_389424;
        case 0x389428u: goto label_389428;
        case 0x38942cu: goto label_38942c;
        case 0x389430u: goto label_389430;
        case 0x389434u: goto label_389434;
        case 0x389438u: goto label_389438;
        case 0x38943cu: goto label_38943c;
        case 0x389440u: goto label_389440;
        case 0x389444u: goto label_389444;
        case 0x389448u: goto label_389448;
        case 0x38944cu: goto label_38944c;
        case 0x389450u: goto label_389450;
        case 0x389454u: goto label_389454;
        case 0x389458u: goto label_389458;
        case 0x38945cu: goto label_38945c;
        case 0x389460u: goto label_389460;
        case 0x389464u: goto label_389464;
        default: break;
    }

    ctx->pc = 0x389268u;

label_389268:
    // 0x389268: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x389268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38926c:
    // 0x38926c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38926cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_389270:
    // 0x389270: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x389270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_389274:
    // 0x389274: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x389274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_389278:
    // 0x389278: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x389278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38927c:
    // 0x38927c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38927cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389280:
    // 0x389280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389284:
    // 0x389284: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x389284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_389288:
    // 0x389288: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x389288u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38928c:
    // 0x38928c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x38928cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_389290:
    // 0x389290: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x389290u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_389294:
    // 0x389294: 0x3c09008a  lui         $t1, 0x8A
    ctx->pc = 0x389294u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)138 << 16));
label_389298:
    // 0x389298: 0x3c0a008a  lui         $t2, 0x8A
    ctx->pc = 0x389298u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)138 << 16));
label_38929c:
    // 0x38929c: 0x3c0b008a  lui         $t3, 0x8A
    ctx->pc = 0x38929cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)138 << 16));
label_3892a0:
    // 0x3892a0: 0x3c0c008a  lui         $t4, 0x8A
    ctx->pc = 0x3892a0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)138 << 16));
label_3892a4:
    // 0x3892a4: 0x3c0d008a  lui         $t5, 0x8A
    ctx->pc = 0x3892a4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)138 << 16));
label_3892a8:
    // 0x3892a8: 0x3c0e008a  lui         $t6, 0x8A
    ctx->pc = 0x3892a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)138 << 16));
label_3892ac:
    // 0x3892ac: 0x2442e1c8  addiu       $v0, $v0, -0x1E38
    ctx->pc = 0x3892acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959560));
label_3892b0:
    // 0x3892b0: 0x2463e168  addiu       $v1, $v1, -0x1E98
    ctx->pc = 0x3892b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959464));
label_3892b4:
    // 0x3892b4: 0x2484e148  addiu       $a0, $a0, -0x1EB8
    ctx->pc = 0x3892b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959432));
label_3892b8:
    // 0x3892b8: 0x24c6e128  addiu       $a2, $a2, -0x1ED8
    ctx->pc = 0x3892b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959400));
label_3892bc:
    // 0x3892bc: 0x24e7e108  addiu       $a3, $a3, -0x1EF8
    ctx->pc = 0x3892bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959368));
label_3892c0:
    // 0x3892c0: 0x2508e0e8  addiu       $t0, $t0, -0x1F18
    ctx->pc = 0x3892c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959336));
label_3892c4:
    // 0x3892c4: 0x2529e0c8  addiu       $t1, $t1, -0x1F38
    ctx->pc = 0x3892c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294959304));
label_3892c8:
    // 0x3892c8: 0x254ae0a8  addiu       $t2, $t2, -0x1F58
    ctx->pc = 0x3892c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294959272));
label_3892cc:
    // 0x3892cc: 0x256be088  addiu       $t3, $t3, -0x1F78
    ctx->pc = 0x3892ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294959240));
label_3892d0:
    // 0x3892d0: 0x258ce068  addiu       $t4, $t4, -0x1F98
    ctx->pc = 0x3892d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294959208));
label_3892d4:
    // 0x3892d4: 0x25ade048  addiu       $t5, $t5, -0x1FB8
    ctx->pc = 0x3892d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294959176));
label_3892d8:
    // 0x3892d8: 0x25cee1e8  addiu       $t6, $t6, -0x1E18
    ctx->pc = 0x3892d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294959592));
label_3892dc:
    // 0x3892dc: 0x8e0f004c  lw          $t7, 0x4C($s0)
    ctx->pc = 0x3892dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_3892e0:
    // 0x3892e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3892e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3892e4:
    // 0x3892e4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3892e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3892e8:
    // 0x3892e8: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3892e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3892ec:
    // 0x3892ec: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x3892ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_3892f0:
    // 0x3892f0: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x3892f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_3892f4:
    // 0x3892f4: 0xae070028  sw          $a3, 0x28($s0)
    ctx->pc = 0x3892f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
label_3892f8:
    // 0x3892f8: 0xae08002c  sw          $t0, 0x2C($s0)
    ctx->pc = 0x3892f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 8));
label_3892fc:
    // 0x3892fc: 0xae090030  sw          $t1, 0x30($s0)
    ctx->pc = 0x3892fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 9));
label_389300:
    // 0x389300: 0xae0a0034  sw          $t2, 0x34($s0)
    ctx->pc = 0x389300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 10));
label_389304:
    // 0x389304: 0xae0b0038  sw          $t3, 0x38($s0)
    ctx->pc = 0x389304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 11));
label_389308:
    // 0x389308: 0xae0c003c  sw          $t4, 0x3C($s0)
    ctx->pc = 0x389308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 12));
label_38930c:
    // 0x38930c: 0xae0d0040  sw          $t5, 0x40($s0)
    ctx->pc = 0x38930cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 13));
label_389310:
    // 0x389310: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_389314:
    if (ctx->pc == 0x389314u) {
        ctx->pc = 0x389314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389310u;
        // 0x389314: 0xae0e0004  sw          $t6, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389318u;
        goto label_389318;
    }
    ctx->pc = 0x389310u;
    {
        const bool branch_taken_0x389310 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x389314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389310u;
        // 0x389314: 0xae0e0004  sw          $t6, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x389310) {
            ctx->pc = 0x38932Cu;
            goto label_38932c;
        }
    }
    ctx->pc = 0x389318u;
label_389318:
    // 0x389318: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x389318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_38931c:
    // 0x38931c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38931cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_389320:
    // 0x389320: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x389320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_389324:
    // 0x389324: 0x60f809  jalr        $v1
label_389328:
    if (ctx->pc == 0x389328u) {
        ctx->pc = 0x389328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389324u;
        // 0x389328: 0x1e42021  addu        $a0, $t7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38932Cu;
        goto label_38932c;
    }
    ctx->pc = 0x389324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38932Cu);
        ctx->pc = 0x389328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389324u;
        // 0x389328: 0x1e42021  addu        $a0, $t7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389324u, 0x38932Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38932Cu;
label_38932c:
    // 0x38932c: 0x8e050050  lw          $a1, 0x50($s0)
    ctx->pc = 0x38932cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_389330:
    // 0x389330: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_389334:
    if (ctx->pc == 0x389334u) {
        ctx->pc = 0x389334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389330u;
        // 0x389334: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389338u;
        goto label_389338;
    }
    ctx->pc = 0x389330u;
    {
        const bool branch_taken_0x389330 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x389330) {
            ctx->pc = 0x389334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389330u;
            // 0x389334: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389350u;
            goto label_389350;
        }
    }
    ctx->pc = 0x389338u;
label_389338:
    // 0x389338: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x389338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38933c:
    // 0x38933c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38933cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_389340:
    // 0x389340: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x389340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_389344:
    // 0x389344: 0x60f809  jalr        $v1
label_389348:
    if (ctx->pc == 0x389348u) {
        ctx->pc = 0x389348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389344u;
        // 0x389348: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38934Cu;
        goto label_38934c;
    }
    ctx->pc = 0x389344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38934Cu);
        ctx->pc = 0x389348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389344u;
        // 0x389348: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389344u, 0x38934Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38934Cu;
label_38934c:
    // 0x38934c: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x38934cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_389350:
    // 0x389350: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_389354:
    if (ctx->pc == 0x389354u) {
        ctx->pc = 0x389354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389350u;
        // 0x389354: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389358u;
        goto label_389358;
    }
    ctx->pc = 0x389350u;
    {
        const bool branch_taken_0x389350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x389350) {
            ctx->pc = 0x389354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389350u;
            // 0x389354: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389364u;
            goto label_389364;
        }
    }
    ctx->pc = 0x389358u;
label_389358:
    // 0x389358: 0xc115d3c  jal         func_4574F0
label_38935c:
    if (ctx->pc == 0x38935Cu) {
        ctx->pc = 0x389360u;
        goto label_389360;
    }
    ctx->pc = 0x389358u;
    SET_GPR_U32(ctx, 31, 0x389360u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x389358u, 0x389360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389360u;
label_389360:
    // 0x389360: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x389360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_389364:
    // 0x389364: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_389368:
    if (ctx->pc == 0x389368u) {
        ctx->pc = 0x389368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389364u;
        // 0x389368: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38936Cu;
        goto label_38936c;
    }
    ctx->pc = 0x389364u;
    {
        const bool branch_taken_0x389364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x389364) {
            ctx->pc = 0x389368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389364u;
            // 0x389368: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389378u;
            goto label_389378;
        }
    }
    ctx->pc = 0x38936Cu;
label_38936c:
    // 0x38936c: 0xc115d3c  jal         func_4574F0
label_389370:
    if (ctx->pc == 0x389370u) {
        ctx->pc = 0x389374u;
        goto label_389374;
    }
    ctx->pc = 0x38936Cu;
    SET_GPR_U32(ctx, 31, 0x389374u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38936Cu, 0x389374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389374u;
label_389374:
    // 0x389374: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x389374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_389378:
    // 0x389378: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38937c:
    if (ctx->pc == 0x38937Cu) {
        ctx->pc = 0x38937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389378u;
        // 0x38937c: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389380u;
        goto label_389380;
    }
    ctx->pc = 0x389378u;
    {
        const bool branch_taken_0x389378 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x389378) {
            ctx->pc = 0x38937Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389378u;
            // 0x38937c: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38938Cu;
            goto label_38938c;
        }
    }
    ctx->pc = 0x389380u;
label_389380:
    // 0x389380: 0xc115d3c  jal         func_4574F0
label_389384:
    if (ctx->pc == 0x389384u) {
        ctx->pc = 0x389388u;
        goto label_389388;
    }
    ctx->pc = 0x389380u;
    SET_GPR_U32(ctx, 31, 0x389388u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x389380u, 0x389388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389388u;
label_389388:
    // 0x389388: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x389388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_38938c:
    // 0x38938c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_389390:
    if (ctx->pc == 0x389390u) {
        ctx->pc = 0x389390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38938Cu;
        // 0x389390: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389394u;
        goto label_389394;
    }
    ctx->pc = 0x38938Cu;
    {
        const bool branch_taken_0x38938c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38938c) {
            ctx->pc = 0x389390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38938Cu;
            // 0x389390: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3893A0u;
            goto label_3893a0;
        }
    }
    ctx->pc = 0x389394u;
label_389394:
    // 0x389394: 0xc115d3c  jal         func_4574F0
label_389398:
    if (ctx->pc == 0x389398u) {
        ctx->pc = 0x38939Cu;
        goto label_38939c;
    }
    ctx->pc = 0x389394u;
    SET_GPR_U32(ctx, 31, 0x38939Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x389394u, 0x38939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38939Cu;
label_38939c:
    // 0x38939c: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x38939cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_3893a0:
    // 0x3893a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3893a4:
    if (ctx->pc == 0x3893A4u) {
        ctx->pc = 0x3893A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893A0u;
        // 0x3893a4: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893A8u;
        goto label_3893a8;
    }
    ctx->pc = 0x3893A0u;
    {
        const bool branch_taken_0x3893a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3893a0) {
            ctx->pc = 0x3893A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3893A0u;
            // 0x3893a4: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3893B4u;
            goto label_3893b4;
        }
    }
    ctx->pc = 0x3893A8u;
label_3893a8:
    // 0x3893a8: 0xc115d3c  jal         func_4574F0
label_3893ac:
    if (ctx->pc == 0x3893ACu) {
        ctx->pc = 0x3893B0u;
        goto label_3893b0;
    }
    ctx->pc = 0x3893A8u;
    SET_GPR_U32(ctx, 31, 0x3893B0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3893A8u, 0x3893B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893B0u;
label_3893b0:
    // 0x3893b0: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x3893b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_3893b4:
    // 0x3893b4: 0xc0de6d2  jal         func_379B48
label_3893b8:
    if (ctx->pc == 0x3893B8u) {
        ctx->pc = 0x3893B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893B4u;
        // 0x3893b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893BCu;
        goto label_3893bc;
    }
    ctx->pc = 0x3893B4u;
    SET_GPR_U32(ctx, 31, 0x3893BCu);
    ctx->pc = 0x3893B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893B4u;
    // 0x3893b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B48u, 0x3893B4u, 0x3893BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893BCu;
label_3893bc:
    // 0x3893bc: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x3893bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_3893c0:
    // 0x3893c0: 0xc0de4ec  jal         func_3793B0
label_3893c4:
    if (ctx->pc == 0x3893C4u) {
        ctx->pc = 0x3893C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893C0u;
        // 0x3893c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893C8u;
        goto label_3893c8;
    }
    ctx->pc = 0x3893C0u;
    SET_GPR_U32(ctx, 31, 0x3893C8u);
    ctx->pc = 0x3893C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893C0u;
    // 0x3893c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3793B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3793B0u, 0x3893C0u, 0x3893C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893C8u;
label_3893c8:
    // 0x3893c8: 0x26040038  addiu       $a0, $s0, 0x38
    ctx->pc = 0x3893c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_3893cc:
    // 0x3893cc: 0xc0de4c8  jal         func_379320
label_3893d0:
    if (ctx->pc == 0x3893D0u) {
        ctx->pc = 0x3893D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893CCu;
        // 0x3893d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893D4u;
        goto label_3893d4;
    }
    ctx->pc = 0x3893CCu;
    SET_GPR_U32(ctx, 31, 0x3893D4u);
    ctx->pc = 0x3893D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893CCu;
    // 0x3893d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379320u, 0x3893CCu, 0x3893D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893D4u;
label_3893d4:
    // 0x3893d4: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x3893d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_3893d8:
    // 0x3893d8: 0xc11981e  jal         func_466078
label_3893dc:
    if (ctx->pc == 0x3893DCu) {
        ctx->pc = 0x3893DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893D8u;
        // 0x3893dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893E0u;
        goto label_3893e0;
    }
    ctx->pc = 0x3893D8u;
    SET_GPR_U32(ctx, 31, 0x3893E0u);
    ctx->pc = 0x3893DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893D8u;
    // 0x3893dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466078u, 0x3893D8u, 0x3893E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893E0u;
label_3893e0:
    // 0x3893e0: 0x26040030  addiu       $a0, $s0, 0x30
    ctx->pc = 0x3893e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_3893e4:
    // 0x3893e4: 0xc0de4b6  jal         func_3792D8
label_3893e8:
    if (ctx->pc == 0x3893E8u) {
        ctx->pc = 0x3893E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893E4u;
        // 0x3893e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893ECu;
        goto label_3893ec;
    }
    ctx->pc = 0x3893E4u;
    SET_GPR_U32(ctx, 31, 0x3893ECu);
    ctx->pc = 0x3893E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893E4u;
    // 0x3893e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3792D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3792D8u, 0x3893E4u, 0x3893ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893ECu;
label_3893ec:
    // 0x3893ec: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x3893ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_3893f0:
    // 0x3893f0: 0xc0de510  jal         func_379440
label_3893f4:
    if (ctx->pc == 0x3893F4u) {
        ctx->pc = 0x3893F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893F0u;
        // 0x3893f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3893F8u;
        goto label_3893f8;
    }
    ctx->pc = 0x3893F0u;
    SET_GPR_U32(ctx, 31, 0x3893F8u);
    ctx->pc = 0x3893F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893F0u;
    // 0x3893f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379440u, 0x3893F0u, 0x3893F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3893F8u;
label_3893f8:
    // 0x3893f8: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x3893f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_3893fc:
    // 0x3893fc: 0xc0de4da  jal         func_379368
label_389400:
    if (ctx->pc == 0x389400u) {
        ctx->pc = 0x389400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3893FCu;
        // 0x389400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389404u;
        goto label_389404;
    }
    ctx->pc = 0x3893FCu;
    SET_GPR_U32(ctx, 31, 0x389404u);
    ctx->pc = 0x389400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3893FCu;
    // 0x389400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379368u, 0x3893FCu, 0x389404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389404u;
label_389404:
    // 0x389404: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x389404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_389408:
    // 0x389408: 0xc0de4fe  jal         func_3793F8
label_38940c:
    if (ctx->pc == 0x38940Cu) {
        ctx->pc = 0x38940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389408u;
        // 0x38940c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389410u;
        goto label_389410;
    }
    ctx->pc = 0x389408u;
    SET_GPR_U32(ctx, 31, 0x389410u);
    ctx->pc = 0x38940Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389408u;
    // 0x38940c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3793F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3793F8u, 0x389408u, 0x389410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389410u;
label_389410:
    // 0x389410: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x389410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_389414:
    // 0x389414: 0xc0d89ec  jal         func_3627B0
label_389418:
    if (ctx->pc == 0x389418u) {
        ctx->pc = 0x389418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389414u;
        // 0x389418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38941Cu;
        goto label_38941c;
    }
    ctx->pc = 0x389414u;
    SET_GPR_U32(ctx, 31, 0x38941Cu);
    ctx->pc = 0x389418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389414u;
    // 0x389418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x389414u, 0x38941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38941Cu;
label_38941c:
    // 0x38941c: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x38941cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_389420:
    // 0x389420: 0xc0dbea8  jal         func_36FAA0
label_389424:
    if (ctx->pc == 0x389424u) {
        ctx->pc = 0x389424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389420u;
        // 0x389424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389428u;
        goto label_389428;
    }
    ctx->pc = 0x389420u;
    SET_GPR_U32(ctx, 31, 0x389428u);
    ctx->pc = 0x389424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389420u;
    // 0x389424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FAA0u, 0x389420u, 0x389428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389428u;
label_389428:
    // 0x389428: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x389428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38942c:
    // 0x38942c: 0xc0de61e  jal         func_379878
label_389430:
    if (ctx->pc == 0x389430u) {
        ctx->pc = 0x389430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38942Cu;
        // 0x389430: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389434u;
        goto label_389434;
    }
    ctx->pc = 0x38942Cu;
    SET_GPR_U32(ctx, 31, 0x389434u);
    ctx->pc = 0x389430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38942Cu;
    // 0x389430: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379878u, 0x38942Cu, 0x389434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389434u;
label_389434:
    // 0x389434: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x389434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_389438:
    // 0x389438: 0xc0e3ccc  jal         func_38F330
label_38943c:
    if (ctx->pc == 0x38943Cu) {
        ctx->pc = 0x38943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389438u;
        // 0x38943c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389440u;
        goto label_389440;
    }
    ctx->pc = 0x389438u;
    SET_GPR_U32(ctx, 31, 0x389440u);
    ctx->pc = 0x38943Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389438u;
    // 0x38943c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x389438u, 0x389440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389440u;
label_389440:
    // 0x389440: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x389440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_389444:
    // 0x389444: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_389448:
    if (ctx->pc == 0x389448u) {
        ctx->pc = 0x389448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389444u;
        // 0x389448: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38944Cu;
        goto label_38944c;
    }
    ctx->pc = 0x389444u;
    {
        const bool branch_taken_0x389444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x389444) {
            ctx->pc = 0x389448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389444u;
            // 0x389448: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389458u;
            goto label_389458;
        }
    }
    ctx->pc = 0x38944Cu;
label_38944c:
    // 0x38944c: 0xc115cfa  jal         func_4573E8
label_389450:
    if (ctx->pc == 0x389450u) {
        ctx->pc = 0x389450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38944Cu;
        // 0x389450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389454u;
        goto label_389454;
    }
    ctx->pc = 0x38944Cu;
    SET_GPR_U32(ctx, 31, 0x389454u);
    ctx->pc = 0x389450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38944Cu;
    // 0x389450: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38944Cu, 0x389454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389454u;
label_389454:
    // 0x389454: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x389454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_389458:
    // 0x389458: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x389458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38945c:
    // 0x38945c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38945cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389460:
    // 0x389460: 0x3e00008  jr          $ra
label_389464:
    if (ctx->pc == 0x389464u) {
        ctx->pc = 0x389464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389460u;
        // 0x389464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389468u;
        goto label_fallthrough_0x389460;
    }
    ctx->pc = 0x389460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389460u;
        // 0x389464: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x389460:
    ctx->pc = 0x389468u;
}
