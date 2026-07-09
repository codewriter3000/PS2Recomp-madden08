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

// Function: sub_004533A0
// Address: 0x4533a0 - 0x4535f0
void sub_004533A0_0x4533a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004533A0_0x4533a0");
#endif

    switch (ctx->pc) {
        case 0x4533a0u: goto label_4533a0;
        case 0x4533a4u: goto label_4533a4;
        case 0x4533a8u: goto label_4533a8;
        case 0x4533acu: goto label_4533ac;
        case 0x4533b0u: goto label_4533b0;
        case 0x4533b4u: goto label_4533b4;
        case 0x4533b8u: goto label_4533b8;
        case 0x4533bcu: goto label_4533bc;
        case 0x4533c0u: goto label_4533c0;
        case 0x4533c4u: goto label_4533c4;
        case 0x4533c8u: goto label_4533c8;
        case 0x4533ccu: goto label_4533cc;
        case 0x4533d0u: goto label_4533d0;
        case 0x4533d4u: goto label_4533d4;
        case 0x4533d8u: goto label_4533d8;
        case 0x4533dcu: goto label_4533dc;
        case 0x4533e0u: goto label_4533e0;
        case 0x4533e4u: goto label_4533e4;
        case 0x4533e8u: goto label_4533e8;
        case 0x4533ecu: goto label_4533ec;
        case 0x4533f0u: goto label_4533f0;
        case 0x4533f4u: goto label_4533f4;
        case 0x4533f8u: goto label_4533f8;
        case 0x4533fcu: goto label_4533fc;
        case 0x453400u: goto label_453400;
        case 0x453404u: goto label_453404;
        case 0x453408u: goto label_453408;
        case 0x45340cu: goto label_45340c;
        case 0x453410u: goto label_453410;
        case 0x453414u: goto label_453414;
        case 0x453418u: goto label_453418;
        case 0x45341cu: goto label_45341c;
        case 0x453420u: goto label_453420;
        case 0x453424u: goto label_453424;
        case 0x453428u: goto label_453428;
        case 0x45342cu: goto label_45342c;
        case 0x453430u: goto label_453430;
        case 0x453434u: goto label_453434;
        case 0x453438u: goto label_453438;
        case 0x45343cu: goto label_45343c;
        case 0x453440u: goto label_453440;
        case 0x453444u: goto label_453444;
        case 0x453448u: goto label_453448;
        case 0x45344cu: goto label_45344c;
        case 0x453450u: goto label_453450;
        case 0x453454u: goto label_453454;
        case 0x453458u: goto label_453458;
        case 0x45345cu: goto label_45345c;
        case 0x453460u: goto label_453460;
        case 0x453464u: goto label_453464;
        case 0x453468u: goto label_453468;
        case 0x45346cu: goto label_45346c;
        case 0x453470u: goto label_453470;
        case 0x453474u: goto label_453474;
        case 0x453478u: goto label_453478;
        case 0x45347cu: goto label_45347c;
        case 0x453480u: goto label_453480;
        case 0x453484u: goto label_453484;
        case 0x453488u: goto label_453488;
        case 0x45348cu: goto label_45348c;
        case 0x453490u: goto label_453490;
        case 0x453494u: goto label_453494;
        case 0x453498u: goto label_453498;
        case 0x45349cu: goto label_45349c;
        case 0x4534a0u: goto label_4534a0;
        case 0x4534a4u: goto label_4534a4;
        case 0x4534a8u: goto label_4534a8;
        case 0x4534acu: goto label_4534ac;
        case 0x4534b0u: goto label_4534b0;
        case 0x4534b4u: goto label_4534b4;
        case 0x4534b8u: goto label_4534b8;
        case 0x4534bcu: goto label_4534bc;
        case 0x4534c0u: goto label_4534c0;
        case 0x4534c4u: goto label_4534c4;
        case 0x4534c8u: goto label_4534c8;
        case 0x4534ccu: goto label_4534cc;
        case 0x4534d0u: goto label_4534d0;
        case 0x4534d4u: goto label_4534d4;
        case 0x4534d8u: goto label_4534d8;
        case 0x4534dcu: goto label_4534dc;
        case 0x4534e0u: goto label_4534e0;
        case 0x4534e4u: goto label_4534e4;
        case 0x4534e8u: goto label_4534e8;
        case 0x4534ecu: goto label_4534ec;
        case 0x4534f0u: goto label_4534f0;
        case 0x4534f4u: goto label_4534f4;
        case 0x4534f8u: goto label_4534f8;
        case 0x4534fcu: goto label_4534fc;
        case 0x453500u: goto label_453500;
        case 0x453504u: goto label_453504;
        case 0x453508u: goto label_453508;
        case 0x45350cu: goto label_45350c;
        case 0x453510u: goto label_453510;
        case 0x453514u: goto label_453514;
        case 0x453518u: goto label_453518;
        case 0x45351cu: goto label_45351c;
        case 0x453520u: goto label_453520;
        case 0x453524u: goto label_453524;
        case 0x453528u: goto label_453528;
        case 0x45352cu: goto label_45352c;
        case 0x453530u: goto label_453530;
        case 0x453534u: goto label_453534;
        case 0x453538u: goto label_453538;
        case 0x45353cu: goto label_45353c;
        case 0x453540u: goto label_453540;
        case 0x453544u: goto label_453544;
        case 0x453548u: goto label_453548;
        case 0x45354cu: goto label_45354c;
        case 0x453550u: goto label_453550;
        case 0x453554u: goto label_453554;
        case 0x453558u: goto label_453558;
        case 0x45355cu: goto label_45355c;
        case 0x453560u: goto label_453560;
        case 0x453564u: goto label_453564;
        case 0x453568u: goto label_453568;
        case 0x45356cu: goto label_45356c;
        case 0x453570u: goto label_453570;
        case 0x453574u: goto label_453574;
        case 0x453578u: goto label_453578;
        case 0x45357cu: goto label_45357c;
        case 0x453580u: goto label_453580;
        case 0x453584u: goto label_453584;
        case 0x453588u: goto label_453588;
        case 0x45358cu: goto label_45358c;
        case 0x453590u: goto label_453590;
        case 0x453594u: goto label_453594;
        case 0x453598u: goto label_453598;
        case 0x45359cu: goto label_45359c;
        case 0x4535a0u: goto label_4535a0;
        case 0x4535a4u: goto label_4535a4;
        case 0x4535a8u: goto label_4535a8;
        case 0x4535acu: goto label_4535ac;
        case 0x4535b0u: goto label_4535b0;
        case 0x4535b4u: goto label_4535b4;
        case 0x4535b8u: goto label_4535b8;
        case 0x4535bcu: goto label_4535bc;
        case 0x4535c0u: goto label_4535c0;
        case 0x4535c4u: goto label_4535c4;
        case 0x4535c8u: goto label_4535c8;
        case 0x4535ccu: goto label_4535cc;
        case 0x4535d0u: goto label_4535d0;
        case 0x4535d4u: goto label_4535d4;
        case 0x4535d8u: goto label_4535d8;
        case 0x4535dcu: goto label_4535dc;
        case 0x4535e0u: goto label_4535e0;
        case 0x4535e4u: goto label_4535e4;
        case 0x4535e8u: goto label_4535e8;
        case 0x4535ecu: goto label_4535ec;
        default: break;
    }

    ctx->pc = 0x4533a0u;

label_4533a0:
    // 0x4533a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4533a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4533a4:
    // 0x4533a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4533a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4533a8:
    // 0x4533a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4533a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4533ac:
    // 0x4533ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4533acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4533b0:
    // 0x4533b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4533b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4533b4:
    // 0x4533b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4533b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4533b8:
    // 0x4533b8: 0xc115ad6  jal         func_456B58
label_4533bc:
    if (ctx->pc == 0x4533BCu) {
        ctx->pc = 0x4533C0u;
        goto label_4533c0;
    }
    ctx->pc = 0x4533B8u;
    SET_GPR_U32(ctx, 31, 0x4533C0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4533B8u, 0x4533C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4533C0u;
label_4533c0:
    // 0x4533c0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4533c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4533c4:
    // 0x4533c4: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x4533c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_4533c8:
    // 0x4533c8: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x4533c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_4533cc:
    // 0x4533cc: 0xa0f809  jalr        $a1
label_4533d0:
    if (ctx->pc == 0x4533D0u) {
        ctx->pc = 0x4533D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4533CCu;
        // 0x4533d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4533D4u;
        goto label_4533d4;
    }
    ctx->pc = 0x4533CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4533D4u);
        ctx->pc = 0x4533D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4533CCu;
        // 0x4533d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4533CCu, 0x4533D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4533D4u;
label_4533d4:
    // 0x4533d4: 0xc1b67ec  jal         func_6D9FB0
label_4533d8:
    if (ctx->pc == 0x4533D8u) {
        ctx->pc = 0x4533D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4533D4u;
        // 0x4533d8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4533DCu;
        goto label_4533dc;
    }
    ctx->pc = 0x4533D4u;
    SET_GPR_U32(ctx, 31, 0x4533DCu);
    ctx->pc = 0x4533D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4533D4u;
    // 0x4533d8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x4533D4u, 0x4533DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4533DCu;
label_4533dc:
    // 0x4533dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4533dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4533e0:
    // 0x4533e0: 0xc1b62d4  jal         func_6D8B50
label_4533e4:
    if (ctx->pc == 0x4533E4u) {
        ctx->pc = 0x4533E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4533E0u;
        // 0x4533e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4533E8u;
        goto label_4533e8;
    }
    ctx->pc = 0x4533E0u;
    SET_GPR_U32(ctx, 31, 0x4533E8u);
    ctx->pc = 0x4533E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4533E0u;
    // 0x4533e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B50u, 0x4533E0u, 0x4533E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4533E8u;
label_4533e8:
    // 0x4533e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4533e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4533ec:
    // 0x4533ec: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x4533ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_4533f0:
    // 0x4533f0: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
label_4533f4:
    if (ctx->pc == 0x4533F4u) {
        ctx->pc = 0x4533F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4533F0u;
        // 0x4533f4: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4533F8u;
        goto label_4533f8;
    }
    ctx->pc = 0x4533F0u;
    {
        const bool branch_taken_0x4533f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4533F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4533F0u;
        // 0x4533f4: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4533f0) {
            ctx->pc = 0x453410u;
            goto label_453410;
        }
    }
    ctx->pc = 0x4533F8u;
label_4533f8:
    // 0x4533f8: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
label_4533fc:
    if (ctx->pc == 0x4533FCu) {
        ctx->pc = 0x4533FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4533F8u;
        // 0x4533fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453400u;
        goto label_453400;
    }
    ctx->pc = 0x4533F8u;
    {
        const bool branch_taken_0x4533f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4533FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4533F8u;
        // 0x4533fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4533f8) {
            ctx->pc = 0x453410u;
            goto label_453410;
        }
    }
    ctx->pc = 0x453400u;
label_453400:
    // 0x453400: 0xc1bd422  jal         func_6F5088
label_453404:
    if (ctx->pc == 0x453404u) {
        ctx->pc = 0x453404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453400u;
        // 0x453404: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453408u;
        goto label_453408;
    }
    ctx->pc = 0x453400u;
    SET_GPR_U32(ctx, 31, 0x453408u);
    ctx->pc = 0x453404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453400u;
    // 0x453404: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x453400u, 0x453408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453408u;
label_453408:
    // 0x453408: 0x10000002  b           . + 4 + (0x2 << 2)
label_45340c:
    if (ctx->pc == 0x45340Cu) {
        ctx->pc = 0x45340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453408u;
        // 0x45340c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453410u;
        goto label_453410;
    }
    ctx->pc = 0x453408u;
    {
        const bool branch_taken_0x453408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453408u;
        // 0x45340c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453408) {
            ctx->pc = 0x453414u;
            goto label_453414;
        }
    }
    ctx->pc = 0x453410u;
label_453410:
    // 0x453410: 0x2411003b  addiu       $s1, $zero, 0x3B
    ctx->pc = 0x453410u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_453414:
    // 0x453414: 0xc1b67ec  jal         func_6D9FB0
label_453418:
    if (ctx->pc == 0x453418u) {
        ctx->pc = 0x45341Cu;
        goto label_45341c;
    }
    ctx->pc = 0x453414u;
    SET_GPR_U32(ctx, 31, 0x45341Cu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x453414u, 0x45341Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45341Cu;
label_45341c:
    // 0x45341c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45341cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_453420:
    // 0x453420: 0xc1b62d4  jal         func_6D8B50
label_453424:
    if (ctx->pc == 0x453424u) {
        ctx->pc = 0x453424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453420u;
        // 0x453424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453428u;
        goto label_453428;
    }
    ctx->pc = 0x453420u;
    SET_GPR_U32(ctx, 31, 0x453428u);
    ctx->pc = 0x453424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453420u;
    // 0x453424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B50u, 0x453420u, 0x453428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453428u;
label_453428:
    // 0x453428: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x453428u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45342c:
    // 0x45342c: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x45342cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_453430:
    // 0x453430: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
label_453434:
    if (ctx->pc == 0x453434u) {
        ctx->pc = 0x453434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453430u;
        // 0x453434: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453438u;
        goto label_453438;
    }
    ctx->pc = 0x453430u;
    {
        const bool branch_taken_0x453430 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x453434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453430u;
        // 0x453434: 0x2402003b  addiu       $v0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453430) {
            ctx->pc = 0x453454u;
            goto label_453454;
        }
    }
    ctx->pc = 0x453438u;
label_453438:
    // 0x453438: 0x52420007  beql        $s2, $v0, . + 4 + (0x7 << 2)
label_45343c:
    if (ctx->pc == 0x45343Cu) {
        ctx->pc = 0x45343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453438u;
        // 0x45343c: 0x2412003b  addiu       $s2, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453440u;
        goto label_453440;
    }
    ctx->pc = 0x453438u;
    {
        const bool branch_taken_0x453438 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x453438) {
            ctx->pc = 0x45343Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x453438u;
            // 0x45343c: 0x2412003b  addiu       $s2, $zero, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
            ctx->in_delay_slot = false;
            ctx->pc = 0x453458u;
            goto label_453458;
        }
    }
    ctx->pc = 0x453440u;
label_453440:
    // 0x453440: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x453440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_453444:
    // 0x453444: 0xc1bd422  jal         func_6F5088
label_453448:
    if (ctx->pc == 0x453448u) {
        ctx->pc = 0x453448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453444u;
        // 0x453448: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45344Cu;
        goto label_45344c;
    }
    ctx->pc = 0x453444u;
    SET_GPR_U32(ctx, 31, 0x45344Cu);
    ctx->pc = 0x453448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453444u;
    // 0x453448: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5088u, 0x453444u, 0x45344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45344Cu;
label_45344c:
    // 0x45344c: 0x10000002  b           . + 4 + (0x2 << 2)
label_453450:
    if (ctx->pc == 0x453450u) {
        ctx->pc = 0x453450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45344Cu;
        // 0x453450: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453454u;
        goto label_453454;
    }
    ctx->pc = 0x45344Cu;
    {
        const bool branch_taken_0x45344c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x453450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45344Cu;
        // 0x453450: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45344c) {
            ctx->pc = 0x453458u;
            goto label_453458;
        }
    }
    ctx->pc = 0x453454u;
label_453454:
    // 0x453454: 0x2412003b  addiu       $s2, $zero, 0x3B
    ctx->pc = 0x453454u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_453458:
    // 0x453458: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x453458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_45345c:
    // 0x45345c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x45345cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_453460:
    // 0x453460: 0x8cc6e82c  lw          $a2, -0x17D4($a2)
    ctx->pc = 0x453460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961196)));
label_453464:
    // 0x453464: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x453464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_453468:
    // 0x453468: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x453468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_45346c:
    // 0x45346c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45346cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_453470:
    // 0x453470: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x453470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_453474:
    // 0x453474: 0x40f809  jalr        $v0
label_453478:
    if (ctx->pc == 0x453478u) {
        ctx->pc = 0x453478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453474u;
        // 0x453478: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45347Cu;
        goto label_45347c;
    }
    ctx->pc = 0x453474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45347Cu);
        ctx->pc = 0x453478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453474u;
        // 0x453478: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453474u, 0x45347Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45347Cu;
label_45347c:
    // 0x45347c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45347cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_453480:
    // 0x453480: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x453480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_453484:
    // 0x453484: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x453484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_453488:
    // 0x453488: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x453488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_45348c:
    // 0x45348c: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x45348cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_453490:
    // 0x453490: 0x60f809  jalr        $v1
label_453494:
    if (ctx->pc == 0x453494u) {
        ctx->pc = 0x453494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453490u;
        // 0x453494: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453498u;
        goto label_453498;
    }
    ctx->pc = 0x453490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x453498u);
        ctx->pc = 0x453494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453490u;
        // 0x453494: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453490u, 0x453498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453498u;
label_453498:
    // 0x453498: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x453498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45349c:
    // 0x45349c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45349cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4534a0:
    // 0x4534a0: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4534a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4534a4:
    // 0x4534a4: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4534a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_4534a8:
    // 0x4534a8: 0x60f809  jalr        $v1
label_4534ac:
    if (ctx->pc == 0x4534ACu) {
        ctx->pc = 0x4534ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4534A8u;
        // 0x4534ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4534B0u;
        goto label_4534b0;
    }
    ctx->pc = 0x4534A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4534B0u);
        ctx->pc = 0x4534ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4534A8u;
        // 0x4534ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4534A8u, 0x4534B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4534B0u;
label_4534b0:
    // 0x4534b0: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x4534b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4534b4:
    // 0x4534b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4534b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4534b8:
    // 0x4534b8: 0x8ca50108  lw          $a1, 0x108($a1)
    ctx->pc = 0x4534b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 264)));
label_4534bc:
    // 0x4534bc: 0x84c40030  lh          $a0, 0x30($a2)
    ctx->pc = 0x4534bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
label_4534c0:
    // 0x4534c0: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x4534c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
label_4534c4:
    // 0x4534c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4534c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4534c8:
    // 0x4534c8: 0x8cc6e830  lw          $a2, -0x17D0($a2)
    ctx->pc = 0x4534c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294961200)));
label_4534cc:
    // 0x4534cc: 0x40f809  jalr        $v0
label_4534d0:
    if (ctx->pc == 0x4534D0u) {
        ctx->pc = 0x4534D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4534CCu;
        // 0x4534d0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4534D4u;
        goto label_4534d4;
    }
    ctx->pc = 0x4534CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4534D4u);
        ctx->pc = 0x4534D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4534CCu;
        // 0x4534d0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4534CCu, 0x4534D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4534D4u;
label_4534d4:
    // 0x4534d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4534d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4534d8:
    // 0x4534d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4534d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4534dc:
    // 0x4534dc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4534dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4534e0:
    // 0x4534e0: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x4534e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_4534e4:
    // 0x4534e4: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x4534e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_4534e8:
    // 0x4534e8: 0x60f809  jalr        $v1
label_4534ec:
    if (ctx->pc == 0x4534ECu) {
        ctx->pc = 0x4534ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4534E8u;
        // 0x4534ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4534F0u;
        goto label_4534f0;
    }
    ctx->pc = 0x4534E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4534F0u);
        ctx->pc = 0x4534ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4534E8u;
        // 0x4534ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4534E8u, 0x4534F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4534F0u;
label_4534f0:
    // 0x4534f0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4534f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4534f4:
    // 0x4534f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4534f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4534f8:
    // 0x4534f8: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x4534f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_4534fc:
    // 0x4534fc: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x4534fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_453500:
    // 0x453500: 0x60f809  jalr        $v1
label_453504:
    if (ctx->pc == 0x453504u) {
        ctx->pc = 0x453504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453500u;
        // 0x453504: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453508u;
        goto label_453508;
    }
    ctx->pc = 0x453500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x453508u);
        ctx->pc = 0x453504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453500u;
        // 0x453504: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453500u, 0x453508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453508u;
label_453508:
    // 0x453508: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x453508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45350c:
    // 0x45350c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45350cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_453510:
    // 0x453510: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x453510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_453514:
    // 0x453514: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x453514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_453518:
    // 0x453518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x453518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45351c:
    // 0x45351c: 0x3e00008  jr          $ra
label_453520:
    if (ctx->pc == 0x453520u) {
        ctx->pc = 0x453520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45351Cu;
        // 0x453520: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453524u;
        goto label_453524;
    }
    ctx->pc = 0x45351Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45351Cu;
        // 0x453520: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45351Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453524u;
label_453524:
    // 0x453524: 0x0  nop
    ctx->pc = 0x453524u;
    // NOP
label_453528:
    // 0x453528: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x453528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45352c:
    // 0x45352c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x45352cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_453530:
    // 0x453530: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x453530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_453534:
    // 0x453534: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x453534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_453538:
    // 0x453538: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x453538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45353c:
    // 0x45353c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45353cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_453540:
    // 0x453540: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x453540u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_453544:
    // 0x453544: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x453544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_453548:
    // 0x453548: 0x14c20021  bne         $a2, $v0, . + 4 + (0x21 << 2)
label_45354c:
    if (ctx->pc == 0x45354Cu) {
        ctx->pc = 0x45354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453548u;
        // 0x45354c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453550u;
        goto label_453550;
    }
    ctx->pc = 0x453548u;
    {
        const bool branch_taken_0x453548 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x45354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453548u;
        // 0x45354c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453548) {
            ctx->pc = 0x4535D0u;
            goto label_4535d0;
        }
    }
    ctx->pc = 0x453550u;
label_453550:
    // 0x453550: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x453550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_453554:
    // 0x453554: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x453554u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_453558:
    // 0x453558: 0x24514750  addiu       $s1, $v0, 0x4750
    ctx->pc = 0x453558u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 18256));
label_45355c:
    // 0x45355c: 0x0  nop
    ctx->pc = 0x45355cu;
    // NOP
label_453560:
    // 0x453560: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x453560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_453564:
    // 0x453564: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x453564u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_453568:
    // 0x453568: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x453568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45356c:
    // 0x45356c: 0x40f809  jalr        $v0
label_453570:
    if (ctx->pc == 0x453570u) {
        ctx->pc = 0x453570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45356Cu;
        // 0x453570: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453574u;
        goto label_453574;
    }
    ctx->pc = 0x45356Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x453574u);
        ctx->pc = 0x453570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45356Cu;
        // 0x453570: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45356Cu, 0x453574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x453574u;
label_453574:
    // 0x453574: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x453574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_453578:
    // 0x453578: 0xc1eb932  jal         func_7AE4C8
label_45357c:
    if (ctx->pc == 0x45357Cu) {
        ctx->pc = 0x45357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453578u;
        // 0x45357c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453580u;
        goto label_453580;
    }
    ctx->pc = 0x453578u;
    SET_GPR_U32(ctx, 31, 0x453580u);
    ctx->pc = 0x45357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453578u;
    // 0x45357c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x453578u, 0x453580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453580u;
label_453580:
    // 0x453580: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_453584:
    if (ctx->pc == 0x453584u) {
        ctx->pc = 0x453584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453580u;
        // 0x453584: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453588u;
        goto label_453588;
    }
    ctx->pc = 0x453580u;
    {
        const bool branch_taken_0x453580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x453580) {
            ctx->pc = 0x453584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x453580u;
            // 0x453584: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4535C4u;
            goto label_4535c4;
        }
    }
    ctx->pc = 0x453588u;
label_453588:
    // 0x453588: 0x5200000e  beql        $s0, $zero, . + 4 + (0xE << 2)
label_45358c:
    if (ctx->pc == 0x45358Cu) {
        ctx->pc = 0x45358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453588u;
        // 0x45358c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x453590u;
        goto label_453590;
    }
    ctx->pc = 0x453588u;
    {
        const bool branch_taken_0x453588 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x453588) {
            ctx->pc = 0x45358Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x453588u;
            // 0x45358c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4535C4u;
            goto label_4535c4;
        }
    }
    ctx->pc = 0x453590u;
label_453590:
    // 0x453590: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x453590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_453594:
    // 0x453594: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x453594u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_453598:
    // 0x453598: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x453598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_45359c:
    // 0x45359c: 0x40f809  jalr        $v0
label_4535a0:
    if (ctx->pc == 0x4535A0u) {
        ctx->pc = 0x4535A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45359Cu;
        // 0x4535a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4535A4u;
        goto label_4535a4;
    }
    ctx->pc = 0x45359Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4535A4u);
        ctx->pc = 0x4535A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45359Cu;
        // 0x4535a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45359Cu, 0x4535A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4535A4u;
label_4535a4:
    // 0x4535a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4535a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4535a8:
    // 0x4535a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4535a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4535ac:
    // 0x4535ac: 0xc114e42  jal         func_453908
label_4535b0:
    if (ctx->pc == 0x4535B0u) {
        ctx->pc = 0x4535B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4535ACu;
        // 0x4535b0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4535B4u;
        goto label_4535b4;
    }
    ctx->pc = 0x4535ACu;
    SET_GPR_U32(ctx, 31, 0x4535B4u);
    ctx->pc = 0x4535B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4535ACu;
    // 0x4535b0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453908u, 0x4535ACu, 0x4535B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4535B4u;
label_4535b4:
    // 0x4535b4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4535b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4535b8:
    // 0x4535b8: 0xc114dde  jal         func_453778
label_4535bc:
    if (ctx->pc == 0x4535BCu) {
        ctx->pc = 0x4535BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4535B8u;
        // 0x4535bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4535C0u;
        goto label_4535c0;
    }
    ctx->pc = 0x4535B8u;
    SET_GPR_U32(ctx, 31, 0x4535C0u);
    ctx->pc = 0x4535BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4535B8u;
    // 0x4535bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453778u, 0x4535B8u, 0x4535C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4535C0u;
label_4535c0:
    // 0x4535c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4535c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4535c4:
    // 0x4535c4: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x4535c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_4535c8:
    // 0x4535c8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
label_4535cc:
    if (ctx->pc == 0x4535CCu) {
        ctx->pc = 0x4535CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4535C8u;
        // 0x4535cc: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4535D0u;
        goto label_4535d0;
    }
    ctx->pc = 0x4535C8u;
    {
        const bool branch_taken_0x4535c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4535CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4535C8u;
        // 0x4535cc: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4535c8) {
            ctx->pc = 0x453560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_453560;
        }
    }
    ctx->pc = 0x4535D0u;
label_4535d0:
    // 0x4535d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4535d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4535d4:
    // 0x4535d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4535d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4535d8:
    // 0x4535d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4535d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4535dc:
    // 0x4535dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4535dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4535e0:
    // 0x4535e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4535e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4535e4:
    // 0x4535e4: 0x3e00008  jr          $ra
label_4535e8:
    if (ctx->pc == 0x4535E8u) {
        ctx->pc = 0x4535E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4535E4u;
        // 0x4535e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4535ECu;
        goto label_4535ec;
    }
    ctx->pc = 0x4535E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4535E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4535E4u;
        // 0x4535e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4535E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4535ECu;
label_4535ec:
    // 0x4535ec: 0x0  nop
    ctx->pc = 0x4535ecu;
    // NOP
}
