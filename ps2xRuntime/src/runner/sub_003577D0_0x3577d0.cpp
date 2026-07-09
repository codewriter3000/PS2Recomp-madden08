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

// Function: sub_003577D0
// Address: 0x3577d0 - 0x357a08
void sub_003577D0_0x3577d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003577D0_0x3577d0");
#endif

    switch (ctx->pc) {
        case 0x3577d0u: goto label_3577d0;
        case 0x3577d4u: goto label_3577d4;
        case 0x3577d8u: goto label_3577d8;
        case 0x3577dcu: goto label_3577dc;
        case 0x3577e0u: goto label_3577e0;
        case 0x3577e4u: goto label_3577e4;
        case 0x3577e8u: goto label_3577e8;
        case 0x3577ecu: goto label_3577ec;
        case 0x3577f0u: goto label_3577f0;
        case 0x3577f4u: goto label_3577f4;
        case 0x3577f8u: goto label_3577f8;
        case 0x3577fcu: goto label_3577fc;
        case 0x357800u: goto label_357800;
        case 0x357804u: goto label_357804;
        case 0x357808u: goto label_357808;
        case 0x35780cu: goto label_35780c;
        case 0x357810u: goto label_357810;
        case 0x357814u: goto label_357814;
        case 0x357818u: goto label_357818;
        case 0x35781cu: goto label_35781c;
        case 0x357820u: goto label_357820;
        case 0x357824u: goto label_357824;
        case 0x357828u: goto label_357828;
        case 0x35782cu: goto label_35782c;
        case 0x357830u: goto label_357830;
        case 0x357834u: goto label_357834;
        case 0x357838u: goto label_357838;
        case 0x35783cu: goto label_35783c;
        case 0x357840u: goto label_357840;
        case 0x357844u: goto label_357844;
        case 0x357848u: goto label_357848;
        case 0x35784cu: goto label_35784c;
        case 0x357850u: goto label_357850;
        case 0x357854u: goto label_357854;
        case 0x357858u: goto label_357858;
        case 0x35785cu: goto label_35785c;
        case 0x357860u: goto label_357860;
        case 0x357864u: goto label_357864;
        case 0x357868u: goto label_357868;
        case 0x35786cu: goto label_35786c;
        case 0x357870u: goto label_357870;
        case 0x357874u: goto label_357874;
        case 0x357878u: goto label_357878;
        case 0x35787cu: goto label_35787c;
        case 0x357880u: goto label_357880;
        case 0x357884u: goto label_357884;
        case 0x357888u: goto label_357888;
        case 0x35788cu: goto label_35788c;
        case 0x357890u: goto label_357890;
        case 0x357894u: goto label_357894;
        case 0x357898u: goto label_357898;
        case 0x35789cu: goto label_35789c;
        case 0x3578a0u: goto label_3578a0;
        case 0x3578a4u: goto label_3578a4;
        case 0x3578a8u: goto label_3578a8;
        case 0x3578acu: goto label_3578ac;
        case 0x3578b0u: goto label_3578b0;
        case 0x3578b4u: goto label_3578b4;
        case 0x3578b8u: goto label_3578b8;
        case 0x3578bcu: goto label_3578bc;
        case 0x3578c0u: goto label_3578c0;
        case 0x3578c4u: goto label_3578c4;
        case 0x3578c8u: goto label_3578c8;
        case 0x3578ccu: goto label_3578cc;
        case 0x3578d0u: goto label_3578d0;
        case 0x3578d4u: goto label_3578d4;
        case 0x3578d8u: goto label_3578d8;
        case 0x3578dcu: goto label_3578dc;
        case 0x3578e0u: goto label_3578e0;
        case 0x3578e4u: goto label_3578e4;
        case 0x3578e8u: goto label_3578e8;
        case 0x3578ecu: goto label_3578ec;
        case 0x3578f0u: goto label_3578f0;
        case 0x3578f4u: goto label_3578f4;
        case 0x3578f8u: goto label_3578f8;
        case 0x3578fcu: goto label_3578fc;
        case 0x357900u: goto label_357900;
        case 0x357904u: goto label_357904;
        case 0x357908u: goto label_357908;
        case 0x35790cu: goto label_35790c;
        case 0x357910u: goto label_357910;
        case 0x357914u: goto label_357914;
        case 0x357918u: goto label_357918;
        case 0x35791cu: goto label_35791c;
        case 0x357920u: goto label_357920;
        case 0x357924u: goto label_357924;
        case 0x357928u: goto label_357928;
        case 0x35792cu: goto label_35792c;
        case 0x357930u: goto label_357930;
        case 0x357934u: goto label_357934;
        case 0x357938u: goto label_357938;
        case 0x35793cu: goto label_35793c;
        case 0x357940u: goto label_357940;
        case 0x357944u: goto label_357944;
        case 0x357948u: goto label_357948;
        case 0x35794cu: goto label_35794c;
        case 0x357950u: goto label_357950;
        case 0x357954u: goto label_357954;
        case 0x357958u: goto label_357958;
        case 0x35795cu: goto label_35795c;
        case 0x357960u: goto label_357960;
        case 0x357964u: goto label_357964;
        case 0x357968u: goto label_357968;
        case 0x35796cu: goto label_35796c;
        case 0x357970u: goto label_357970;
        case 0x357974u: goto label_357974;
        case 0x357978u: goto label_357978;
        case 0x35797cu: goto label_35797c;
        case 0x357980u: goto label_357980;
        case 0x357984u: goto label_357984;
        case 0x357988u: goto label_357988;
        case 0x35798cu: goto label_35798c;
        case 0x357990u: goto label_357990;
        case 0x357994u: goto label_357994;
        case 0x357998u: goto label_357998;
        case 0x35799cu: goto label_35799c;
        case 0x3579a0u: goto label_3579a0;
        case 0x3579a4u: goto label_3579a4;
        case 0x3579a8u: goto label_3579a8;
        case 0x3579acu: goto label_3579ac;
        case 0x3579b0u: goto label_3579b0;
        case 0x3579b4u: goto label_3579b4;
        case 0x3579b8u: goto label_3579b8;
        case 0x3579bcu: goto label_3579bc;
        case 0x3579c0u: goto label_3579c0;
        case 0x3579c4u: goto label_3579c4;
        case 0x3579c8u: goto label_3579c8;
        case 0x3579ccu: goto label_3579cc;
        case 0x3579d0u: goto label_3579d0;
        case 0x3579d4u: goto label_3579d4;
        case 0x3579d8u: goto label_3579d8;
        case 0x3579dcu: goto label_3579dc;
        case 0x3579e0u: goto label_3579e0;
        case 0x3579e4u: goto label_3579e4;
        case 0x3579e8u: goto label_3579e8;
        case 0x3579ecu: goto label_3579ec;
        case 0x3579f0u: goto label_3579f0;
        case 0x3579f4u: goto label_3579f4;
        case 0x3579f8u: goto label_3579f8;
        case 0x3579fcu: goto label_3579fc;
        case 0x357a00u: goto label_357a00;
        case 0x357a04u: goto label_357a04;
        default: break;
    }

    ctx->pc = 0x3577d0u;

label_3577d0:
    // 0x3577d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3577d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3577d4:
    // 0x3577d4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3577d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3577d8:
    // 0x3577d8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3577d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3577dc:
    // 0x3577dc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x3577dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_3577e0:
    // 0x3577e0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3577e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3577e4:
    // 0x3577e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3577e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3577e8:
    // 0x3577e8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3577e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_3577ec:
    // 0x3577ec: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3577ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3577f0:
    // 0x3577f0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3577f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_3577f4:
    // 0x3577f4: 0x2610fe00  addiu       $s0, $s0, -0x200
    ctx->pc = 0x3577f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966784));
label_3577f8:
    // 0x3577f8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3577f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3577fc:
    // 0x3577fc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3577fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_357800:
    // 0x357800: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x357800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_357804:
    // 0x357804: 0x40f809  jalr        $v0
label_357808:
    if (ctx->pc == 0x357808u) {
        ctx->pc = 0x357808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357804u;
        // 0x357808: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35780Cu;
        goto label_35780c;
    }
    ctx->pc = 0x357804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35780Cu);
        ctx->pc = 0x357808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357804u;
        // 0x357808: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357804u, 0x35780Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35780Cu;
label_35780c:
    // 0x35780c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x35780cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357810:
    // 0x357810: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357814:
    // 0x357814: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x357814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_357818:
    // 0x357818: 0xc0f7584  jal         func_3DD610
label_35781c:
    if (ctx->pc == 0x35781Cu) {
        ctx->pc = 0x35781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357818u;
        // 0x35781c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357820u;
        goto label_357820;
    }
    ctx->pc = 0x357818u;
    SET_GPR_U32(ctx, 31, 0x357820u);
    ctx->pc = 0x35781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357818u;
    // 0x35781c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x357818u, 0x357820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357820u;
label_357820:
    // 0x357820: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_357824:
    if (ctx->pc == 0x357824u) {
        ctx->pc = 0x357824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357820u;
        // 0x357824: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357828u;
        goto label_357828;
    }
    ctx->pc = 0x357820u;
    {
        const bool branch_taken_0x357820 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x357824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357820u;
        // 0x357824: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357820) {
            ctx->pc = 0x35783Cu;
            goto label_35783c;
        }
    }
    ctx->pc = 0x357828u;
label_357828:
    // 0x357828: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x357828u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35782c:
    // 0x35782c: 0x24c6fe08  addiu       $a2, $a2, -0x1F8
    ctx->pc = 0x35782cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966792));
label_357830:
    // 0x357830: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x357830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_357834:
    // 0x357834: 0xc0f7584  jal         func_3DD610
label_357838:
    if (ctx->pc == 0x357838u) {
        ctx->pc = 0x357838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357834u;
        // 0x357838: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35783Cu;
        goto label_35783c;
    }
    ctx->pc = 0x357834u;
    SET_GPR_U32(ctx, 31, 0x35783Cu);
    ctx->pc = 0x357838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357834u;
    // 0x357838: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x357834u, 0x35783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35783Cu;
label_35783c:
    // 0x35783c: 0xc117a02  jal         func_45E808
label_357840:
    if (ctx->pc == 0x357840u) {
        ctx->pc = 0x357844u;
        goto label_357844;
    }
    ctx->pc = 0x35783Cu;
    SET_GPR_U32(ctx, 31, 0x357844u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35783Cu, 0x357844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357844u;
label_357844:
    // 0x357844: 0xc117170  jal         func_45C5C0
label_357848:
    if (ctx->pc == 0x357848u) {
        ctx->pc = 0x357848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357844u;
        // 0x357848: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35784Cu;
        goto label_35784c;
    }
    ctx->pc = 0x357844u;
    SET_GPR_U32(ctx, 31, 0x35784Cu);
    ctx->pc = 0x357848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357844u;
    // 0x357848: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357844u, 0x35784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35784Cu;
label_35784c:
    // 0x35784c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35784cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_357850:
    // 0x357850: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x357850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_357854:
    // 0x357854: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357858:
    // 0x357858: 0xc115ce6  jal         func_457398
label_35785c:
    if (ctx->pc == 0x35785Cu) {
        ctx->pc = 0x35785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357858u;
        // 0x35785c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357860u;
        goto label_357860;
    }
    ctx->pc = 0x357858u;
    SET_GPR_U32(ctx, 31, 0x357860u);
    ctx->pc = 0x35785Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357858u;
    // 0x35785c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357858u, 0x357860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357860u;
label_357860:
    // 0x357860: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x357860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_357864:
    // 0x357864: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x357864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_357868:
    // 0x357868: 0xc0d4f4e  jal         func_353D38
label_35786c:
    if (ctx->pc == 0x35786Cu) {
        ctx->pc = 0x35786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357868u;
        // 0x35786c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357870u;
        goto label_357870;
    }
    ctx->pc = 0x357868u;
    SET_GPR_U32(ctx, 31, 0x357870u);
    ctx->pc = 0x35786Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357868u;
    // 0x35786c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x353D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x353D38u, 0x357868u, 0x357870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357870u;
label_357870:
    // 0x357870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x357870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357874:
    // 0x357874: 0xc117a4c  jal         func_45E930
label_357878:
    if (ctx->pc == 0x357878u) {
        ctx->pc = 0x357878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357874u;
        // 0x357878: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35787Cu;
        goto label_35787c;
    }
    ctx->pc = 0x357874u;
    SET_GPR_U32(ctx, 31, 0x35787Cu);
    ctx->pc = 0x357878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357874u;
    // 0x357878: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357874u, 0x35787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35787Cu;
label_35787c:
    // 0x35787c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35787cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_357880:
    // 0x357880: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x357880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_357884:
    // 0x357884: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x357884u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_357888:
    // 0x357888: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35788c:
    // 0x35788c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x35788cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_357890:
    // 0x357890: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x357890u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357894:
    // 0x357894: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x357894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_357898:
    // 0x357898: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x357898u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35789c:
    // 0x35789c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35789cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3578a0:
    // 0x3578a0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3578a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3578a4:
    // 0x3578a4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3578a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3578a8:
    // 0x3578a8: 0x40f809  jalr        $v0
label_3578ac:
    if (ctx->pc == 0x3578ACu) {
        ctx->pc = 0x3578ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3578A8u;
        // 0x3578ac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3578B0u;
        goto label_3578b0;
    }
    ctx->pc = 0x3578A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3578B0u);
        ctx->pc = 0x3578ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3578A8u;
        // 0x3578ac: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3578A8u, 0x3578B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3578B0u;
label_3578b0:
    // 0x3578b0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3578b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3578b4:
    // 0x3578b4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3578b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3578b8:
    // 0x3578b8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3578b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3578bc:
    // 0x3578bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3578bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3578c0:
    // 0x3578c0: 0x3e00008  jr          $ra
label_3578c4:
    if (ctx->pc == 0x3578C4u) {
        ctx->pc = 0x3578C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3578C0u;
        // 0x3578c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3578C8u;
        goto label_3578c8;
    }
    ctx->pc = 0x3578C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3578C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3578C0u;
        // 0x3578c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3578C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3578C8u;
label_3578c8:
    // 0x3578c8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3578c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_3578cc:
    // 0x3578cc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3578ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_3578d0:
    // 0x3578d0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x3578d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_3578d4:
    // 0x3578d4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3578d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_3578d8:
    // 0x3578d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3578d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3578dc:
    // 0x3578dc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x3578dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_3578e0:
    // 0x3578e0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3578e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_3578e4:
    // 0x3578e4: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3578e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3578e8:
    // 0x3578e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3578e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3578ec:
    // 0x3578ec: 0x84640110  lh          $a0, 0x110($v1)
    ctx->pc = 0x3578ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 272)));
label_3578f0:
    // 0x3578f0: 0x8c620114  lw          $v0, 0x114($v1)
    ctx->pc = 0x3578f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 276)));
label_3578f4:
    // 0x3578f4: 0x40f809  jalr        $v0
label_3578f8:
    if (ctx->pc == 0x3578F8u) {
        ctx->pc = 0x3578F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3578F4u;
        // 0x3578f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3578FCu;
        goto label_3578fc;
    }
    ctx->pc = 0x3578F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3578FCu);
        ctx->pc = 0x3578F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3578F4u;
        // 0x3578f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3578F4u, 0x3578FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3578FCu;
label_3578fc:
    // 0x3578fc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_357900:
    if (ctx->pc == 0x357900u) {
        ctx->pc = 0x357900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3578FCu;
        // 0x357900: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357904u;
        goto label_357904;
    }
    ctx->pc = 0x3578FCu;
    {
        const bool branch_taken_0x3578fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3578fc) {
            ctx->pc = 0x357900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3578FCu;
            // 0x357900: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35790Cu;
            goto label_35790c;
        }
    }
    ctx->pc = 0x357904u;
label_357904:
    // 0x357904: 0x10000039  b           . + 4 + (0x39 << 2)
label_357908:
    if (ctx->pc == 0x357908u) {
        ctx->pc = 0x357908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357904u;
        // 0x357908: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35790Cu;
        goto label_35790c;
    }
    ctx->pc = 0x357904u;
    {
        const bool branch_taken_0x357904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x357908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357904u;
        // 0x357908: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357904) {
            ctx->pc = 0x3579ECu;
            goto label_3579ec;
        }
    }
    ctx->pc = 0x35790Cu;
label_35790c:
    // 0x35790c: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x35790cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_357910:
    // 0x357910: 0xc117104  jal         func_45C410
label_357914:
    if (ctx->pc == 0x357914u) {
        ctx->pc = 0x357914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357910u;
        // 0x357914: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357918u;
        goto label_357918;
    }
    ctx->pc = 0x357910u;
    SET_GPR_U32(ctx, 31, 0x357918u);
    ctx->pc = 0x357914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357910u;
    // 0x357914: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x357910u, 0x357918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357918u;
label_357918:
    // 0x357918: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x357918u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_35791c:
    // 0x35791c: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x35791cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_357920:
    // 0x357920: 0x26050041  addiu       $a1, $s0, 0x41
    ctx->pc = 0x357920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 65));
label_357924:
    // 0x357924: 0xc117104  jal         func_45C410
label_357928:
    if (ctx->pc == 0x357928u) {
        ctx->pc = 0x357928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357924u;
        // 0x357928: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35792Cu;
        goto label_35792c;
    }
    ctx->pc = 0x357924u;
    SET_GPR_U32(ctx, 31, 0x35792Cu);
    ctx->pc = 0x357928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357924u;
    // 0x357928: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x357924u, 0x35792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35792Cu;
label_35792c:
    // 0x35792c: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x35792cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_357930:
    // 0x357930: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x357930u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_357934:
    // 0x357934: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x357934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_357938:
    // 0x357938: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x357938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35793c:
    // 0x35793c: 0x24c6fe00  addiu       $a2, $a2, -0x200
    ctx->pc = 0x35793cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966784));
label_357940:
    // 0x357940: 0xa3a00050  sb          $zero, 0x50($sp)
    ctx->pc = 0x357940u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
label_357944:
    // 0x357944: 0xc0f7584  jal         func_3DD610
label_357948:
    if (ctx->pc == 0x357948u) {
        ctx->pc = 0x357948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357944u;
        // 0x357948: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35794Cu;
        goto label_35794c;
    }
    ctx->pc = 0x357944u;
    SET_GPR_U32(ctx, 31, 0x35794Cu);
    ctx->pc = 0x357948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357944u;
    // 0x357948: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x357944u, 0x35794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35794Cu;
label_35794c:
    // 0x35794c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35794cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_357950:
    // 0x357950: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x357950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_357954:
    // 0x357954: 0xc1eb932  jal         func_7AE4C8
label_357958:
    if (ctx->pc == 0x357958u) {
        ctx->pc = 0x357958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357954u;
        // 0x357958: 0x24a5fda0  addiu       $a1, $a1, -0x260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35795Cu;
        goto label_35795c;
    }
    ctx->pc = 0x357954u;
    SET_GPR_U32(ctx, 31, 0x35795Cu);
    ctx->pc = 0x357958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357954u;
    // 0x357958: 0x24a5fda0  addiu       $a1, $a1, -0x260 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x357954u, 0x35795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35795Cu;
label_35795c:
    // 0x35795c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_357960:
    if (ctx->pc == 0x357960u) {
        ctx->pc = 0x357960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35795Cu;
        // 0x357960: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357964u;
        goto label_357964;
    }
    ctx->pc = 0x35795Cu;
    {
        const bool branch_taken_0x35795c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x357960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35795Cu;
        // 0x357960: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35795c) {
            ctx->pc = 0x357978u;
            goto label_357978;
        }
    }
    ctx->pc = 0x357964u;
label_357964:
    // 0x357964: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x357964u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_357968:
    // 0x357968: 0x24c6fe08  addiu       $a2, $a2, -0x1F8
    ctx->pc = 0x357968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966792));
label_35796c:
    // 0x35796c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35796cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_357970:
    // 0x357970: 0xc0f7584  jal         func_3DD610
label_357974:
    if (ctx->pc == 0x357974u) {
        ctx->pc = 0x357974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357970u;
        // 0x357974: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357978u;
        goto label_357978;
    }
    ctx->pc = 0x357970u;
    SET_GPR_U32(ctx, 31, 0x357978u);
    ctx->pc = 0x357974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357970u;
    // 0x357974: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x357970u, 0x357978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357978u;
label_357978:
    // 0x357978: 0xc117a02  jal         func_45E808
label_35797c:
    if (ctx->pc == 0x35797Cu) {
        ctx->pc = 0x357980u;
        goto label_357980;
    }
    ctx->pc = 0x357978u;
    SET_GPR_U32(ctx, 31, 0x357980u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357978u, 0x357980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357980u;
label_357980:
    // 0x357980: 0xc117170  jal         func_45C5C0
label_357984:
    if (ctx->pc == 0x357984u) {
        ctx->pc = 0x357984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357980u;
        // 0x357984: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357988u;
        goto label_357988;
    }
    ctx->pc = 0x357980u;
    SET_GPR_U32(ctx, 31, 0x357988u);
    ctx->pc = 0x357984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357980u;
    // 0x357984: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357980u, 0x357988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357988u;
label_357988:
    // 0x357988: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35798c:
    // 0x35798c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x35798cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_357990:
    // 0x357990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x357990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_357994:
    // 0x357994: 0xc115ce6  jal         func_457398
label_357998:
    if (ctx->pc == 0x357998u) {
        ctx->pc = 0x357998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357994u;
        // 0x357998: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35799Cu;
        goto label_35799c;
    }
    ctx->pc = 0x357994u;
    SET_GPR_U32(ctx, 31, 0x35799Cu);
    ctx->pc = 0x357998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357994u;
    // 0x357998: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357994u, 0x35799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35799Cu;
label_35799c:
    // 0x35799c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x35799cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3579a0:
    // 0x3579a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3579a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3579a4:
    // 0x3579a4: 0xc0d4f4e  jal         func_353D38
label_3579a8:
    if (ctx->pc == 0x3579A8u) {
        ctx->pc = 0x3579A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3579A4u;
        // 0x3579a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3579ACu;
        goto label_3579ac;
    }
    ctx->pc = 0x3579A4u;
    SET_GPR_U32(ctx, 31, 0x3579ACu);
    ctx->pc = 0x3579A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3579A4u;
    // 0x3579a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x353D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x353D38u, 0x3579A4u, 0x3579ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3579ACu;
label_3579ac:
    // 0x3579ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3579acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3579b0:
    // 0x3579b0: 0xc117a4c  jal         func_45E930
label_3579b4:
    if (ctx->pc == 0x3579B4u) {
        ctx->pc = 0x3579B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3579B0u;
        // 0x3579b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3579B8u;
        goto label_3579b8;
    }
    ctx->pc = 0x3579B0u;
    SET_GPR_U32(ctx, 31, 0x3579B8u);
    ctx->pc = 0x3579B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3579B0u;
    // 0x3579b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3579B0u, 0x3579B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3579B8u;
label_3579b8:
    // 0x3579b8: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3579b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3579bc:
    // 0x3579bc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3579bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3579c0:
    // 0x3579c0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3579c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3579c4:
    // 0x3579c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3579c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3579c8:
    // 0x3579c8: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3579c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3579cc:
    // 0x3579cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3579ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3579d0:
    // 0x3579d0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3579d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3579d4:
    // 0x3579d4: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3579d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3579d8:
    // 0x3579d8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3579d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3579dc:
    // 0x3579dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3579dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3579e0:
    // 0x3579e0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3579e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3579e4:
    // 0x3579e4: 0x40f809  jalr        $v0
label_3579e8:
    if (ctx->pc == 0x3579E8u) {
        ctx->pc = 0x3579E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3579E4u;
        // 0x3579e8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3579ECu;
        goto label_3579ec;
    }
    ctx->pc = 0x3579E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3579ECu);
        ctx->pc = 0x3579E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3579E4u;
        // 0x3579e8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3579E4u, 0x3579ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3579ECu;
label_3579ec:
    // 0x3579ec: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3579ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3579f0:
    // 0x3579f0: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3579f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3579f4:
    // 0x3579f4: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x3579f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3579f8:
    // 0x3579f8: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x3579f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3579fc:
    // 0x3579fc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3579fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_357a00:
    // 0x357a00: 0x3e00008  jr          $ra
label_357a04:
    if (ctx->pc == 0x357A04u) {
        ctx->pc = 0x357A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357A00u;
        // 0x357a04: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x357A08u;
        goto label_fallthrough_0x357a00;
    }
    ctx->pc = 0x357A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357A00u;
        // 0x357a04: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x357a00:
    ctx->pc = 0x357A08u;
}
