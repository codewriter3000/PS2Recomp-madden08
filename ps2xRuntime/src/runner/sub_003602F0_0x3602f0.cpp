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

// Function: sub_003602F0
// Address: 0x3602f0 - 0x360518
void sub_003602F0_0x3602f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003602F0_0x3602f0");
#endif

    switch (ctx->pc) {
        case 0x3602f0u: goto label_3602f0;
        case 0x3602f4u: goto label_3602f4;
        case 0x3602f8u: goto label_3602f8;
        case 0x3602fcu: goto label_3602fc;
        case 0x360300u: goto label_360300;
        case 0x360304u: goto label_360304;
        case 0x360308u: goto label_360308;
        case 0x36030cu: goto label_36030c;
        case 0x360310u: goto label_360310;
        case 0x360314u: goto label_360314;
        case 0x360318u: goto label_360318;
        case 0x36031cu: goto label_36031c;
        case 0x360320u: goto label_360320;
        case 0x360324u: goto label_360324;
        case 0x360328u: goto label_360328;
        case 0x36032cu: goto label_36032c;
        case 0x360330u: goto label_360330;
        case 0x360334u: goto label_360334;
        case 0x360338u: goto label_360338;
        case 0x36033cu: goto label_36033c;
        case 0x360340u: goto label_360340;
        case 0x360344u: goto label_360344;
        case 0x360348u: goto label_360348;
        case 0x36034cu: goto label_36034c;
        case 0x360350u: goto label_360350;
        case 0x360354u: goto label_360354;
        case 0x360358u: goto label_360358;
        case 0x36035cu: goto label_36035c;
        case 0x360360u: goto label_360360;
        case 0x360364u: goto label_360364;
        case 0x360368u: goto label_360368;
        case 0x36036cu: goto label_36036c;
        case 0x360370u: goto label_360370;
        case 0x360374u: goto label_360374;
        case 0x360378u: goto label_360378;
        case 0x36037cu: goto label_36037c;
        case 0x360380u: goto label_360380;
        case 0x360384u: goto label_360384;
        case 0x360388u: goto label_360388;
        case 0x36038cu: goto label_36038c;
        case 0x360390u: goto label_360390;
        case 0x360394u: goto label_360394;
        case 0x360398u: goto label_360398;
        case 0x36039cu: goto label_36039c;
        case 0x3603a0u: goto label_3603a0;
        case 0x3603a4u: goto label_3603a4;
        case 0x3603a8u: goto label_3603a8;
        case 0x3603acu: goto label_3603ac;
        case 0x3603b0u: goto label_3603b0;
        case 0x3603b4u: goto label_3603b4;
        case 0x3603b8u: goto label_3603b8;
        case 0x3603bcu: goto label_3603bc;
        case 0x3603c0u: goto label_3603c0;
        case 0x3603c4u: goto label_3603c4;
        case 0x3603c8u: goto label_3603c8;
        case 0x3603ccu: goto label_3603cc;
        case 0x3603d0u: goto label_3603d0;
        case 0x3603d4u: goto label_3603d4;
        case 0x3603d8u: goto label_3603d8;
        case 0x3603dcu: goto label_3603dc;
        case 0x3603e0u: goto label_3603e0;
        case 0x3603e4u: goto label_3603e4;
        case 0x3603e8u: goto label_3603e8;
        case 0x3603ecu: goto label_3603ec;
        case 0x3603f0u: goto label_3603f0;
        case 0x3603f4u: goto label_3603f4;
        case 0x3603f8u: goto label_3603f8;
        case 0x3603fcu: goto label_3603fc;
        case 0x360400u: goto label_360400;
        case 0x360404u: goto label_360404;
        case 0x360408u: goto label_360408;
        case 0x36040cu: goto label_36040c;
        case 0x360410u: goto label_360410;
        case 0x360414u: goto label_360414;
        case 0x360418u: goto label_360418;
        case 0x36041cu: goto label_36041c;
        case 0x360420u: goto label_360420;
        case 0x360424u: goto label_360424;
        case 0x360428u: goto label_360428;
        case 0x36042cu: goto label_36042c;
        case 0x360430u: goto label_360430;
        case 0x360434u: goto label_360434;
        case 0x360438u: goto label_360438;
        case 0x36043cu: goto label_36043c;
        case 0x360440u: goto label_360440;
        case 0x360444u: goto label_360444;
        case 0x360448u: goto label_360448;
        case 0x36044cu: goto label_36044c;
        case 0x360450u: goto label_360450;
        case 0x360454u: goto label_360454;
        case 0x360458u: goto label_360458;
        case 0x36045cu: goto label_36045c;
        case 0x360460u: goto label_360460;
        case 0x360464u: goto label_360464;
        case 0x360468u: goto label_360468;
        case 0x36046cu: goto label_36046c;
        case 0x360470u: goto label_360470;
        case 0x360474u: goto label_360474;
        case 0x360478u: goto label_360478;
        case 0x36047cu: goto label_36047c;
        case 0x360480u: goto label_360480;
        case 0x360484u: goto label_360484;
        case 0x360488u: goto label_360488;
        case 0x36048cu: goto label_36048c;
        case 0x360490u: goto label_360490;
        case 0x360494u: goto label_360494;
        case 0x360498u: goto label_360498;
        case 0x36049cu: goto label_36049c;
        case 0x3604a0u: goto label_3604a0;
        case 0x3604a4u: goto label_3604a4;
        case 0x3604a8u: goto label_3604a8;
        case 0x3604acu: goto label_3604ac;
        case 0x3604b0u: goto label_3604b0;
        case 0x3604b4u: goto label_3604b4;
        case 0x3604b8u: goto label_3604b8;
        case 0x3604bcu: goto label_3604bc;
        case 0x3604c0u: goto label_3604c0;
        case 0x3604c4u: goto label_3604c4;
        case 0x3604c8u: goto label_3604c8;
        case 0x3604ccu: goto label_3604cc;
        case 0x3604d0u: goto label_3604d0;
        case 0x3604d4u: goto label_3604d4;
        case 0x3604d8u: goto label_3604d8;
        case 0x3604dcu: goto label_3604dc;
        case 0x3604e0u: goto label_3604e0;
        case 0x3604e4u: goto label_3604e4;
        case 0x3604e8u: goto label_3604e8;
        case 0x3604ecu: goto label_3604ec;
        case 0x3604f0u: goto label_3604f0;
        case 0x3604f4u: goto label_3604f4;
        case 0x3604f8u: goto label_3604f8;
        case 0x3604fcu: goto label_3604fc;
        case 0x360500u: goto label_360500;
        case 0x360504u: goto label_360504;
        case 0x360508u: goto label_360508;
        case 0x36050cu: goto label_36050c;
        case 0x360510u: goto label_360510;
        case 0x360514u: goto label_360514;
        default: break;
    }

    ctx->pc = 0x3602f0u;

label_3602f0:
    // 0x3602f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3602f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3602f4:
    // 0x3602f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3602f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3602f8:
    // 0x3602f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3602f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3602fc:
    // 0x3602fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3602fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_360300:
    // 0x360300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_360304:
    // 0x360304: 0xc115cd0  jal         func_457340
label_360308:
    if (ctx->pc == 0x360308u) {
        ctx->pc = 0x360308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360304u;
        // 0x360308: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36030Cu;
        goto label_36030c;
    }
    ctx->pc = 0x360304u;
    SET_GPR_U32(ctx, 31, 0x36030Cu);
    ctx->pc = 0x360308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360304u;
    // 0x360308: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x360304u, 0x36030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36030Cu;
label_36030c:
    // 0x36030c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36030cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_360310:
    // 0x360310: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x360310u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_360314:
    // 0x360314: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x360314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_360318:
    // 0x360318: 0x2463a340  addiu       $v1, $v1, -0x5CC0
    ctx->pc = 0x360318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943552));
label_36031c:
    // 0x36031c: 0x2484a320  addiu       $a0, $a0, -0x5CE0
    ctx->pc = 0x36031cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943520));
label_360320:
    // 0x360320: 0x24a5a360  addiu       $a1, $a1, -0x5CA0
    ctx->pc = 0x360320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943584));
label_360324:
    // 0x360324: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x360324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
label_360328:
    // 0x360328: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x360328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36032c:
    // 0x36032c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36032cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_360330:
    // 0x360330: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x360330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_360334:
    // 0x360334: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x360334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_360338:
    // 0x360338: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x360338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_36033c:
    // 0x36033c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x36033cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_360340:
    // 0x360340: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x360340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_360344:
    // 0x360344: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x360344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360348:
    // 0x360348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36034c:
    // 0x36034c: 0x3e00008  jr          $ra
label_360350:
    if (ctx->pc == 0x360350u) {
        ctx->pc = 0x360350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36034Cu;
        // 0x360350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360354u;
        goto label_360354;
    }
    ctx->pc = 0x36034Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36034Cu;
        // 0x360350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36034Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x360354u;
label_360354:
    // 0x360354: 0x0  nop
    ctx->pc = 0x360354u;
    // NOP
label_360358:
    // 0x360358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x360358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36035c:
    // 0x36035c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36035cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_360360:
    // 0x360360: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x360360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_360364:
    // 0x360364: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x360364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_360368:
    // 0x360368: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x360368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36036c:
    // 0x36036c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36036cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360370:
    // 0x360370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_360374:
    // 0x360374: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x360374u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_360378:
    // 0x360378: 0x2442a340  addiu       $v0, $v0, -0x5CC0
    ctx->pc = 0x360378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943552));
label_36037c:
    // 0x36037c: 0x2463a320  addiu       $v1, $v1, -0x5CE0
    ctx->pc = 0x36037cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943520));
label_360380:
    // 0x360380: 0x2484a360  addiu       $a0, $a0, -0x5CA0
    ctx->pc = 0x360380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943584));
label_360384:
    // 0x360384: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x360384u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_360388:
    // 0x360388: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x360388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36038c:
    // 0x36038c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36038cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_360390:
    // 0x360390: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x360390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_360394:
    // 0x360394: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_360398:
    if (ctx->pc == 0x360398u) {
        ctx->pc = 0x360398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360394u;
        // 0x360398: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36039Cu;
        goto label_36039c;
    }
    ctx->pc = 0x360394u;
    {
        const bool branch_taken_0x360394 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x360398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360394u;
        // 0x360398: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360394) {
            ctx->pc = 0x3603B0u;
            goto label_3603b0;
        }
    }
    ctx->pc = 0x36039Cu;
label_36039c:
    // 0x36039c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x36039cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3603a0:
    // 0x3603a0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3603a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3603a4:
    // 0x3603a4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3603a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3603a8:
    // 0x3603a8: 0x60f809  jalr        $v1
label_3603ac:
    if (ctx->pc == 0x3603ACu) {
        ctx->pc = 0x3603ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603A8u;
        // 0x3603ac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3603B0u;
        goto label_3603b0;
    }
    ctx->pc = 0x3603A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3603B0u);
        ctx->pc = 0x3603ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603A8u;
        // 0x3603ac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3603A8u, 0x3603B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3603B0u;
label_3603b0:
    // 0x3603b0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3603b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3603b4:
    // 0x3603b4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3603b8:
    if (ctx->pc == 0x3603B8u) {
        ctx->pc = 0x3603B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603B4u;
        // 0x3603b8: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3603BCu;
        goto label_3603bc;
    }
    ctx->pc = 0x3603B4u;
    {
        const bool branch_taken_0x3603b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3603B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603B4u;
        // 0x3603b8: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3603b4) {
            ctx->pc = 0x3603C8u;
            goto label_3603c8;
        }
    }
    ctx->pc = 0x3603BCu;
label_3603bc:
    // 0x3603bc: 0xc115d3c  jal         func_4574F0
label_3603c0:
    if (ctx->pc == 0x3603C0u) {
        ctx->pc = 0x3603C4u;
        goto label_3603c4;
    }
    ctx->pc = 0x3603BCu;
    SET_GPR_U32(ctx, 31, 0x3603C4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3603BCu, 0x3603C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3603C4u;
label_3603c4:
    // 0x3603c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3603c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3603c8:
    // 0x3603c8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3603c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3603cc:
    // 0x3603cc: 0x2442a3d0  addiu       $v0, $v0, -0x5C30
    ctx->pc = 0x3603ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943696));
label_3603d0:
    // 0x3603d0: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x3603d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_3603d4:
    // 0x3603d4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3603d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_3603d8:
    // 0x3603d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3603d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3603dc:
    // 0x3603dc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3603dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3603e0:
    // 0x3603e0: 0xc115cda  jal         func_457368
label_3603e4:
    if (ctx->pc == 0x3603E4u) {
        ctx->pc = 0x3603E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603E0u;
        // 0x3603e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3603E8u;
        goto label_3603e8;
    }
    ctx->pc = 0x3603E0u;
    SET_GPR_U32(ctx, 31, 0x3603E8u);
    ctx->pc = 0x3603E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3603E0u;
    // 0x3603e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3603E0u, 0x3603E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3603E8u;
label_3603e8:
    // 0x3603e8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3603e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3603ec:
    // 0x3603ec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3603f0:
    if (ctx->pc == 0x3603F0u) {
        ctx->pc = 0x3603F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603ECu;
        // 0x3603f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3603F4u;
        goto label_3603f4;
    }
    ctx->pc = 0x3603ECu;
    {
        const bool branch_taken_0x3603ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3603ec) {
            ctx->pc = 0x3603F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3603ECu;
            // 0x3603f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360400u;
            goto label_360400;
        }
    }
    ctx->pc = 0x3603F4u;
label_3603f4:
    // 0x3603f4: 0xc115cfa  jal         func_4573E8
label_3603f8:
    if (ctx->pc == 0x3603F8u) {
        ctx->pc = 0x3603F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3603F4u;
        // 0x3603f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3603FCu;
        goto label_3603fc;
    }
    ctx->pc = 0x3603F4u;
    SET_GPR_U32(ctx, 31, 0x3603FCu);
    ctx->pc = 0x3603F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3603F4u;
    // 0x3603f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3603F4u, 0x3603FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3603FCu;
label_3603fc:
    // 0x3603fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3603fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_360400:
    // 0x360400: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x360400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360404:
    // 0x360404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360408:
    // 0x360408: 0x3e00008  jr          $ra
label_36040c:
    if (ctx->pc == 0x36040Cu) {
        ctx->pc = 0x36040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360408u;
        // 0x36040c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360410u;
        goto label_360410;
    }
    ctx->pc = 0x360408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360408u;
        // 0x36040c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x360410u;
label_360410:
    // 0x360410: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x360410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_360414:
    // 0x360414: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x360414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_360418:
    // 0x360418: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x360418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36041c:
    // 0x36041c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36041cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360420:
    // 0x360420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_360424:
    // 0x360424: 0xc117a02  jal         func_45E808
label_360428:
    if (ctx->pc == 0x360428u) {
        ctx->pc = 0x360428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360424u;
        // 0x360428: 0xae050010  sw          $a1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36042Cu;
        goto label_36042c;
    }
    ctx->pc = 0x360424u;
    SET_GPR_U32(ctx, 31, 0x36042Cu);
    ctx->pc = 0x360428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360424u;
    // 0x360428: 0xae050010  sw          $a1, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x360424u, 0x36042Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36042Cu;
label_36042c:
    // 0x36042c: 0xc117170  jal         func_45C5C0
label_360430:
    if (ctx->pc == 0x360430u) {
        ctx->pc = 0x360430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36042Cu;
        // 0x360430: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360434u;
        goto label_360434;
    }
    ctx->pc = 0x36042Cu;
    SET_GPR_U32(ctx, 31, 0x360434u);
    ctx->pc = 0x360430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36042Cu;
    // 0x360430: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36042Cu, 0x360434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360434u;
label_360434:
    // 0x360434: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x360434u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_360438:
    // 0x360438: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x360438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36043c:
    // 0x36043c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x36043cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_360440:
    // 0x360440: 0xc115ce6  jal         func_457398
label_360444:
    if (ctx->pc == 0x360444u) {
        ctx->pc = 0x360444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360440u;
        // 0x360444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360448u;
        goto label_360448;
    }
    ctx->pc = 0x360440u;
    SET_GPR_U32(ctx, 31, 0x360448u);
    ctx->pc = 0x360444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360440u;
    // 0x360444: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x360440u, 0x360448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360448u;
label_360448:
    // 0x360448: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x360448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_36044c:
    // 0x36044c: 0xc0d8146  jal         func_360518
label_360450:
    if (ctx->pc == 0x360450u) {
        ctx->pc = 0x360450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36044Cu;
        // 0x360450: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360454u;
        goto label_360454;
    }
    ctx->pc = 0x36044Cu;
    SET_GPR_U32(ctx, 31, 0x360454u);
    ctx->pc = 0x360450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36044Cu;
    // 0x360450: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x360518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x360518u, 0x36044Cu, 0x360454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360454u;
label_360454:
    // 0x360454: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x360454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_360458:
    // 0x360458: 0xc117a4c  jal         func_45E930
label_36045c:
    if (ctx->pc == 0x36045Cu) {
        ctx->pc = 0x36045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360458u;
        // 0x36045c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360460u;
        goto label_360460;
    }
    ctx->pc = 0x360458u;
    SET_GPR_U32(ctx, 31, 0x360460u);
    ctx->pc = 0x36045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360458u;
    // 0x36045c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x360458u, 0x360460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360460u;
label_360460:
    // 0x360460: 0xc1197a2  jal         func_465E88
label_360464:
    if (ctx->pc == 0x360464u) {
        ctx->pc = 0x360464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360460u;
        // 0x360464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360468u;
        goto label_360468;
    }
    ctx->pc = 0x360460u;
    SET_GPR_U32(ctx, 31, 0x360468u);
    ctx->pc = 0x360464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360460u;
    // 0x360464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x360460u, 0x360468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360468u;
label_360468:
    // 0x360468: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x360468u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36046c:
    // 0x36046c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x36046cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_360470:
    // 0x360470: 0xc115d5a  jal         func_457568
label_360474:
    if (ctx->pc == 0x360474u) {
        ctx->pc = 0x360474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360470u;
        // 0x360474: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360478u;
        goto label_360478;
    }
    ctx->pc = 0x360470u;
    SET_GPR_U32(ctx, 31, 0x360478u);
    ctx->pc = 0x360474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360470u;
    // 0x360474: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x360470u, 0x360478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360478u;
label_360478:
    // 0x360478: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x360478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_36047c:
    // 0x36047c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x36047cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_360480:
    // 0x360480: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x360480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_360484:
    // 0x360484: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x360484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360488:
    // 0x360488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36048c:
    // 0x36048c: 0x3e00008  jr          $ra
label_360490:
    if (ctx->pc == 0x360490u) {
        ctx->pc = 0x360490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36048Cu;
        // 0x360490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360494u;
        goto label_360494;
    }
    ctx->pc = 0x36048Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36048Cu;
        // 0x360490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36048Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x360494u;
label_360494:
    // 0x360494: 0x0  nop
    ctx->pc = 0x360494u;
    // NOP
label_360498:
    // 0x360498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x360498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36049c:
    // 0x36049c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36049cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3604a0:
    // 0x3604a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3604a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3604a4:
    // 0x3604a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3604a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3604a8:
    // 0x3604a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3604a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3604ac:
    // 0x3604ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3604acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3604b0:
    // 0x3604b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3604b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3604b4:
    // 0x3604b4: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x3604b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3604b8:
    // 0x3604b8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3604b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3604bc:
    // 0x3604bc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3604bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3604c0:
    // 0x3604c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3604c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3604c4:
    // 0x3604c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3604c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3604c8:
    // 0x3604c8: 0x60f809  jalr        $v1
label_3604cc:
    if (ctx->pc == 0x3604CCu) {
        ctx->pc = 0x3604CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3604C8u;
        // 0x3604cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3604D0u;
        goto label_3604d0;
    }
    ctx->pc = 0x3604C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3604D0u);
        ctx->pc = 0x3604CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3604C8u;
        // 0x3604cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3604C8u, 0x3604D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3604D0u;
label_3604d0:
    // 0x3604d0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3604d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3604d4:
    // 0x3604d4: 0xc115d5a  jal         func_457568
label_3604d8:
    if (ctx->pc == 0x3604D8u) {
        ctx->pc = 0x3604D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3604D4u;
        // 0x3604d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3604DCu;
        goto label_3604dc;
    }
    ctx->pc = 0x3604D4u;
    SET_GPR_U32(ctx, 31, 0x3604DCu);
    ctx->pc = 0x3604D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3604D4u;
    // 0x3604d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3604D4u, 0x3604DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3604DCu;
label_3604dc:
    // 0x3604dc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x3604dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3604e0:
    // 0x3604e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3604e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3604e4:
    // 0x3604e4: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3604e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3604e8:
    // 0x3604e8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3604e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3604ec:
    // 0x3604ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3604ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3604f0:
    // 0x3604f0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3604f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3604f4:
    // 0x3604f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3604f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3604f8:
    // 0x3604f8: 0x60f809  jalr        $v1
label_3604fc:
    if (ctx->pc == 0x3604FCu) {
        ctx->pc = 0x3604FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3604F8u;
        // 0x3604fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360500u;
        goto label_360500;
    }
    ctx->pc = 0x3604F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360500u);
        ctx->pc = 0x3604FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3604F8u;
        // 0x3604fc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3604F8u, 0x360500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360500u;
label_360500:
    // 0x360500: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x360500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_360504:
    // 0x360504: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x360504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_360508:
    // 0x360508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36050c:
    // 0x36050c: 0x3e00008  jr          $ra
label_360510:
    if (ctx->pc == 0x360510u) {
        ctx->pc = 0x360510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36050Cu;
        // 0x360510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360514u;
        goto label_360514;
    }
    ctx->pc = 0x36050Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x360510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36050Cu;
        // 0x360510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36050Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x360514u;
label_360514:
    // 0x360514: 0x0  nop
    ctx->pc = 0x360514u;
    // NOP
}
