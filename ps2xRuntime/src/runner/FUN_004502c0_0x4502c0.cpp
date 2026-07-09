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

// Function: FUN_004502c0
// Address: 0x4502c0 - 0x450478
void FUN_004502c0_0x4502c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004502c0_0x4502c0");
#endif

    switch (ctx->pc) {
        case 0x4502c0u: goto label_4502c0;
        case 0x4502c4u: goto label_4502c4;
        case 0x4502c8u: goto label_4502c8;
        case 0x4502ccu: goto label_4502cc;
        case 0x4502d0u: goto label_4502d0;
        case 0x4502d4u: goto label_4502d4;
        case 0x4502d8u: goto label_4502d8;
        case 0x4502dcu: goto label_4502dc;
        case 0x4502e0u: goto label_4502e0;
        case 0x4502e4u: goto label_4502e4;
        case 0x4502e8u: goto label_4502e8;
        case 0x4502ecu: goto label_4502ec;
        case 0x4502f0u: goto label_4502f0;
        case 0x4502f4u: goto label_4502f4;
        case 0x4502f8u: goto label_4502f8;
        case 0x4502fcu: goto label_4502fc;
        case 0x450300u: goto label_450300;
        case 0x450304u: goto label_450304;
        case 0x450308u: goto label_450308;
        case 0x45030cu: goto label_45030c;
        case 0x450310u: goto label_450310;
        case 0x450314u: goto label_450314;
        case 0x450318u: goto label_450318;
        case 0x45031cu: goto label_45031c;
        case 0x450320u: goto label_450320;
        case 0x450324u: goto label_450324;
        case 0x450328u: goto label_450328;
        case 0x45032cu: goto label_45032c;
        case 0x450330u: goto label_450330;
        case 0x450334u: goto label_450334;
        case 0x450338u: goto label_450338;
        case 0x45033cu: goto label_45033c;
        case 0x450340u: goto label_450340;
        case 0x450344u: goto label_450344;
        case 0x450348u: goto label_450348;
        case 0x45034cu: goto label_45034c;
        case 0x450350u: goto label_450350;
        case 0x450354u: goto label_450354;
        case 0x450358u: goto label_450358;
        case 0x45035cu: goto label_45035c;
        case 0x450360u: goto label_450360;
        case 0x450364u: goto label_450364;
        case 0x450368u: goto label_450368;
        case 0x45036cu: goto label_45036c;
        case 0x450370u: goto label_450370;
        case 0x450374u: goto label_450374;
        case 0x450378u: goto label_450378;
        case 0x45037cu: goto label_45037c;
        case 0x450380u: goto label_450380;
        case 0x450384u: goto label_450384;
        case 0x450388u: goto label_450388;
        case 0x45038cu: goto label_45038c;
        case 0x450390u: goto label_450390;
        case 0x450394u: goto label_450394;
        case 0x450398u: goto label_450398;
        case 0x45039cu: goto label_45039c;
        case 0x4503a0u: goto label_4503a0;
        case 0x4503a4u: goto label_4503a4;
        case 0x4503a8u: goto label_4503a8;
        case 0x4503acu: goto label_4503ac;
        case 0x4503b0u: goto label_4503b0;
        case 0x4503b4u: goto label_4503b4;
        case 0x4503b8u: goto label_4503b8;
        case 0x4503bcu: goto label_4503bc;
        case 0x4503c0u: goto label_4503c0;
        case 0x4503c4u: goto label_4503c4;
        case 0x4503c8u: goto label_4503c8;
        case 0x4503ccu: goto label_4503cc;
        case 0x4503d0u: goto label_4503d0;
        case 0x4503d4u: goto label_4503d4;
        case 0x4503d8u: goto label_4503d8;
        case 0x4503dcu: goto label_4503dc;
        case 0x4503e0u: goto label_4503e0;
        case 0x4503e4u: goto label_4503e4;
        case 0x4503e8u: goto label_4503e8;
        case 0x4503ecu: goto label_4503ec;
        case 0x4503f0u: goto label_4503f0;
        case 0x4503f4u: goto label_4503f4;
        case 0x4503f8u: goto label_4503f8;
        case 0x4503fcu: goto label_4503fc;
        case 0x450400u: goto label_450400;
        case 0x450404u: goto label_450404;
        case 0x450408u: goto label_450408;
        case 0x45040cu: goto label_45040c;
        case 0x450410u: goto label_450410;
        case 0x450414u: goto label_450414;
        case 0x450418u: goto label_450418;
        case 0x45041cu: goto label_45041c;
        case 0x450420u: goto label_450420;
        case 0x450424u: goto label_450424;
        case 0x450428u: goto label_450428;
        case 0x45042cu: goto label_45042c;
        case 0x450430u: goto label_450430;
        case 0x450434u: goto label_450434;
        case 0x450438u: goto label_450438;
        case 0x45043cu: goto label_45043c;
        case 0x450440u: goto label_450440;
        case 0x450444u: goto label_450444;
        case 0x450448u: goto label_450448;
        case 0x45044cu: goto label_45044c;
        case 0x450450u: goto label_450450;
        case 0x450454u: goto label_450454;
        case 0x450458u: goto label_450458;
        case 0x45045cu: goto label_45045c;
        case 0x450460u: goto label_450460;
        case 0x450464u: goto label_450464;
        case 0x450468u: goto label_450468;
        case 0x45046cu: goto label_45046c;
        case 0x450470u: goto label_450470;
        case 0x450474u: goto label_450474;
        default: break;
    }

    ctx->pc = 0x4502c0u;

label_4502c0:
    // 0x4502c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4502c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4502c4:
    // 0x4502c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4502c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4502c8:
    // 0x4502c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4502c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4502cc:
    // 0x4502cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4502ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4502d0:
    // 0x4502d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4502d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_4502d4:
    // 0x4502d4: 0xc194906  jal         func_652418
label_4502d8:
    if (ctx->pc == 0x4502D8u) {
        ctx->pc = 0x4502DCu;
        goto label_4502dc;
    }
    ctx->pc = 0x4502D4u;
    SET_GPR_U32(ctx, 31, 0x4502DCu);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x4502D4u, 0x4502DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4502DCu;
label_4502dc:
    // 0x4502dc: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
label_4502e0:
    if (ctx->pc == 0x4502E0u) {
        ctx->pc = 0x4502E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4502DCu;
        // 0x4502e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4502E4u;
        goto label_4502e4;
    }
    ctx->pc = 0x4502DCu;
    {
        const bool branch_taken_0x4502dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4502E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4502DCu;
        // 0x4502e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4502dc) {
            ctx->pc = 0x450464u;
            goto label_450464;
        }
    }
    ctx->pc = 0x4502E4u;
label_4502e4:
    // 0x4502e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4502e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4502e8:
    // 0x4502e8: 0xc11411e  jal         func_450478
label_4502ec:
    if (ctx->pc == 0x4502ECu) {
        ctx->pc = 0x4502ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4502E8u;
        // 0x4502ec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4502F0u;
        goto label_4502f0;
    }
    ctx->pc = 0x4502E8u;
    SET_GPR_U32(ctx, 31, 0x4502F0u);
    ctx->pc = 0x4502ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4502E8u;
    // 0x4502ec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450478u, 0x4502E8u, 0x4502F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4502F0u;
label_4502f0:
    // 0x4502f0: 0xc115ad6  jal         func_456B58
label_4502f4:
    if (ctx->pc == 0x4502F4u) {
        ctx->pc = 0x4502F8u;
        goto label_4502f8;
    }
    ctx->pc = 0x4502F0u;
    SET_GPR_U32(ctx, 31, 0x4502F8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4502F0u, 0x4502F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4502F8u;
label_4502f8:
    // 0x4502f8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4502f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4502fc:
    // 0x4502fc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4502fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_450300:
    // 0x450300: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x450300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_450304:
    // 0x450304: 0xa0f809  jalr        $a1
label_450308:
    if (ctx->pc == 0x450308u) {
        ctx->pc = 0x450308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450304u;
        // 0x450308: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45030Cu;
        goto label_45030c;
    }
    ctx->pc = 0x450304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45030Cu);
        ctx->pc = 0x450308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450304u;
        // 0x450308: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450304u, 0x45030Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45030Cu;
label_45030c:
    // 0x45030c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_450310:
    if (ctx->pc == 0x450310u) {
        ctx->pc = 0x450314u;
        goto label_450314;
    }
    ctx->pc = 0x45030Cu;
    {
        const bool branch_taken_0x45030c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45030c) {
            ctx->pc = 0x4503B4u;
            goto label_4503b4;
        }
    }
    ctx->pc = 0x450314u;
label_450314:
    // 0x450314: 0xc115ad6  jal         func_456B58
label_450318:
    if (ctx->pc == 0x450318u) {
        ctx->pc = 0x45031Cu;
        goto label_45031c;
    }
    ctx->pc = 0x450314u;
    SET_GPR_U32(ctx, 31, 0x45031Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x450314u, 0x45031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45031Cu;
label_45031c:
    // 0x45031c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45031cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_450320:
    // 0x450320: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x450320u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_450324:
    // 0x450324: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x450324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_450328:
    // 0x450328: 0xa0f809  jalr        $a1
label_45032c:
    if (ctx->pc == 0x45032Cu) {
        ctx->pc = 0x45032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450328u;
        // 0x45032c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450330u;
        goto label_450330;
    }
    ctx->pc = 0x450328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x450330u);
        ctx->pc = 0x45032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450328u;
        // 0x45032c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450328u, 0x450330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x450330u;
label_450330:
    // 0x450330: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x450330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_450334:
    // 0x450334: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x450334u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_450338:
    // 0x450338: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x450338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_45033c:
    // 0x45033c: 0xa0f809  jalr        $a1
label_450340:
    if (ctx->pc == 0x450340u) {
        ctx->pc = 0x450340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45033Cu;
        // 0x450340: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450344u;
        goto label_450344;
    }
    ctx->pc = 0x45033Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x450344u);
        ctx->pc = 0x450340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45033Cu;
        // 0x450340: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45033Cu, 0x450344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x450344u;
label_450344:
    // 0x450344: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x450344u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_450348:
    // 0x450348: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
label_45034c:
    if (ctx->pc == 0x45034Cu) {
        ctx->pc = 0x450350u;
        goto label_450350;
    }
    ctx->pc = 0x450348u;
    {
        const bool branch_taken_0x450348 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x450348) {
            ctx->pc = 0x4503B4u;
            goto label_4503b4;
        }
    }
    ctx->pc = 0x450350u;
label_450350:
    // 0x450350: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x450350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_450354:
    // 0x450354: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x450354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_450358:
    // 0x450358: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x450358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_45035c:
    // 0x45035c: 0x40f809  jalr        $v0
label_450360:
    if (ctx->pc == 0x450360u) {
        ctx->pc = 0x450360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45035Cu;
        // 0x450360: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450364u;
        goto label_450364;
    }
    ctx->pc = 0x45035Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x450364u);
        ctx->pc = 0x450360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45035Cu;
        // 0x450360: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45035Cu, 0x450364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x450364u;
label_450364:
    // 0x450364: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x450364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_450368:
    // 0x450368: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x450368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45036c:
    // 0x45036c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x45036cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_450370:
    // 0x450370: 0xa0f809  jalr        $a1
label_450374:
    if (ctx->pc == 0x450374u) {
        ctx->pc = 0x450374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450370u;
        // 0x450374: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450378u;
        goto label_450378;
    }
    ctx->pc = 0x450370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x450378u);
        ctx->pc = 0x450374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450370u;
        // 0x450374: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450370u, 0x450378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x450378u;
label_450378:
    // 0x450378: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x450378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45037c:
    // 0x45037c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45037cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_450380:
    // 0x450380: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x450380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_450384:
    // 0x450384: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x450384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_450388:
    // 0x450388: 0x40f809  jalr        $v0
label_45038c:
    if (ctx->pc == 0x45038Cu) {
        ctx->pc = 0x45038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450388u;
        // 0x45038c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450390u;
        goto label_450390;
    }
    ctx->pc = 0x450388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x450390u);
        ctx->pc = 0x45038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450388u;
        // 0x45038c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450388u, 0x450390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x450390u;
label_450390:
    // 0x450390: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x450390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_450394:
    // 0x450394: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x450394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_450398:
    // 0x450398: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x450398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45039c:
    // 0x45039c: 0xa0f809  jalr        $a1
label_4503a0:
    if (ctx->pc == 0x4503A0u) {
        ctx->pc = 0x4503A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45039Cu;
        // 0x4503a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4503A4u;
        goto label_4503a4;
    }
    ctx->pc = 0x45039Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4503A4u);
        ctx->pc = 0x4503A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45039Cu;
        // 0x4503a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45039Cu, 0x4503A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4503A4u;
label_4503a4:
    // 0x4503a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4503a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4503a8:
    // 0x4503a8: 0xc0d9d72  jal         func_3675C8
label_4503ac:
    if (ctx->pc == 0x4503ACu) {
        ctx->pc = 0x4503ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4503A8u;
        // 0x4503ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4503B0u;
        goto label_4503b0;
    }
    ctx->pc = 0x4503A8u;
    SET_GPR_U32(ctx, 31, 0x4503B0u);
    ctx->pc = 0x4503ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4503A8u;
    // 0x4503ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x4503A8u, 0x4503B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4503B0u;
label_4503b0:
    // 0x4503b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4503b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4503b4:
    // 0x4503b4: 0xc115ad6  jal         func_456B58
label_4503b8:
    if (ctx->pc == 0x4503B8u) {
        ctx->pc = 0x4503BCu;
        goto label_4503bc;
    }
    ctx->pc = 0x4503B4u;
    SET_GPR_U32(ctx, 31, 0x4503BCu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4503B4u, 0x4503BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4503BCu;
label_4503bc:
    // 0x4503bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4503bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4503c0:
    // 0x4503c0: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4503c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_4503c4:
    // 0x4503c4: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x4503c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_4503c8:
    // 0x4503c8: 0xa0f809  jalr        $a1
label_4503cc:
    if (ctx->pc == 0x4503CCu) {
        ctx->pc = 0x4503CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4503C8u;
        // 0x4503cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4503D0u;
        goto label_4503d0;
    }
    ctx->pc = 0x4503C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4503D0u);
        ctx->pc = 0x4503CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4503C8u;
        // 0x4503cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4503C8u, 0x4503D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4503D0u;
label_4503d0:
    // 0x4503d0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4503d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4503d4:
    // 0x4503d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4503d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4503d8:
    // 0x4503d8: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4503d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4503dc:
    // 0x4503dc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x4503dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_4503e0:
    // 0x4503e0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4503e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4503e4:
    // 0x4503e4: 0x8cc6e828  lw          $a2, -0x17D8($a2)
    ctx->pc = 0x4503e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961192)));
label_4503e8:
    // 0x4503e8: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x4503e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_4503ec:
    // 0x4503ec: 0xe0f809  jalr        $a3
label_4503f0:
    if (ctx->pc == 0x4503F0u) {
        ctx->pc = 0x4503F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4503ECu;
        // 0x4503f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4503F4u;
        goto label_4503f4;
    }
    ctx->pc = 0x4503ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x4503F4u);
        ctx->pc = 0x4503F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4503ECu;
        // 0x4503f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4503ECu, 0x4503F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4503F4u;
label_4503f4:
    // 0x4503f4: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
label_4503f8:
    if (ctx->pc == 0x4503F8u) {
        ctx->pc = 0x4503F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4503F4u;
        // 0x4503f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4503FCu;
        goto label_4503fc;
    }
    ctx->pc = 0x4503F4u;
    {
        const bool branch_taken_0x4503f4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4503F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4503F4u;
        // 0x4503f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4503f4) {
            ctx->pc = 0x450428u;
            goto label_450428;
        }
    }
    ctx->pc = 0x4503FCu;
label_4503fc:
    // 0x4503fc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4503fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_450400:
    // 0x450400: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x450400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_450404:
    // 0x450404: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x450404u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_450408:
    // 0x450408: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x450408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45040c:
    // 0x45040c: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x45040cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_450410:
    // 0x450410: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x450410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_450414:
    // 0x450414: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x450414u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_450418:
    // 0x450418: 0x60f809  jalr        $v1
label_45041c:
    if (ctx->pc == 0x45041Cu) {
        ctx->pc = 0x45041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450418u;
        // 0x45041c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450420u;
        goto label_450420;
    }
    ctx->pc = 0x450418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x450420u);
        ctx->pc = 0x45041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450418u;
        // 0x45041c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450418u, 0x450420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x450420u;
label_450420:
    // 0x450420: 0x1000000b  b           . + 4 + (0xB << 2)
label_450424:
    if (ctx->pc == 0x450424u) {
        ctx->pc = 0x450424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450420u;
        // 0x450424: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450428u;
        goto label_450428;
    }
    ctx->pc = 0x450420u;
    {
        const bool branch_taken_0x450420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x450424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450420u;
        // 0x450424: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450420) {
            ctx->pc = 0x450450u;
            goto label_450450;
        }
    }
    ctx->pc = 0x450428u;
label_450428:
    // 0x450428: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x450428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45042c:
    // 0x45042c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x45042cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_450430:
    // 0x450430: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x450430u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_450434:
    // 0x450434: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x450434u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_450438:
    // 0x450438: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x450438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_45043c:
    // 0x45043c: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x45043cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_450440:
    // 0x450440: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x450440u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_450444:
    // 0x450444: 0x60f809  jalr        $v1
label_450448:
    if (ctx->pc == 0x450448u) {
        ctx->pc = 0x450448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450444u;
        // 0x450448: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45044Cu;
        goto label_45044c;
    }
    ctx->pc = 0x450444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45044Cu);
        ctx->pc = 0x450448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450444u;
        // 0x450448: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450444u, 0x45044Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45044Cu;
label_45044c:
    // 0x45044c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x45044cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_450450:
    // 0x450450: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x450450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_450454:
    // 0x450454: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x450454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_450458:
    // 0x450458: 0x60f809  jalr        $v1
label_45045c:
    if (ctx->pc == 0x45045Cu) {
        ctx->pc = 0x45045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450458u;
        // 0x45045c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450460u;
        goto label_450460;
    }
    ctx->pc = 0x450458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x450460u);
        ctx->pc = 0x45045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450458u;
        // 0x45045c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450458u, 0x450460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x450460u;
label_450460:
    // 0x450460: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x450460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_450464:
    // 0x450464: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x450464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_450468:
    // 0x450468: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x450468u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45046c:
    // 0x45046c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45046cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_450470:
    // 0x450470: 0x3e00008  jr          $ra
label_450474:
    if (ctx->pc == 0x450474u) {
        ctx->pc = 0x450474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450470u;
        // 0x450474: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x450478u;
        goto label_fallthrough_0x450470;
    }
    ctx->pc = 0x450470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x450474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450470u;
        // 0x450474: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x450470:
    ctx->pc = 0x450478u;
}
