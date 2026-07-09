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

// Function: sub_00448208
// Address: 0x448208 - 0x4484c8
void sub_00448208_0x448208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00448208_0x448208");
#endif

    switch (ctx->pc) {
        case 0x448208u: goto label_448208;
        case 0x44820cu: goto label_44820c;
        case 0x448210u: goto label_448210;
        case 0x448214u: goto label_448214;
        case 0x448218u: goto label_448218;
        case 0x44821cu: goto label_44821c;
        case 0x448220u: goto label_448220;
        case 0x448224u: goto label_448224;
        case 0x448228u: goto label_448228;
        case 0x44822cu: goto label_44822c;
        case 0x448230u: goto label_448230;
        case 0x448234u: goto label_448234;
        case 0x448238u: goto label_448238;
        case 0x44823cu: goto label_44823c;
        case 0x448240u: goto label_448240;
        case 0x448244u: goto label_448244;
        case 0x448248u: goto label_448248;
        case 0x44824cu: goto label_44824c;
        case 0x448250u: goto label_448250;
        case 0x448254u: goto label_448254;
        case 0x448258u: goto label_448258;
        case 0x44825cu: goto label_44825c;
        case 0x448260u: goto label_448260;
        case 0x448264u: goto label_448264;
        case 0x448268u: goto label_448268;
        case 0x44826cu: goto label_44826c;
        case 0x448270u: goto label_448270;
        case 0x448274u: goto label_448274;
        case 0x448278u: goto label_448278;
        case 0x44827cu: goto label_44827c;
        case 0x448280u: goto label_448280;
        case 0x448284u: goto label_448284;
        case 0x448288u: goto label_448288;
        case 0x44828cu: goto label_44828c;
        case 0x448290u: goto label_448290;
        case 0x448294u: goto label_448294;
        case 0x448298u: goto label_448298;
        case 0x44829cu: goto label_44829c;
        case 0x4482a0u: goto label_4482a0;
        case 0x4482a4u: goto label_4482a4;
        case 0x4482a8u: goto label_4482a8;
        case 0x4482acu: goto label_4482ac;
        case 0x4482b0u: goto label_4482b0;
        case 0x4482b4u: goto label_4482b4;
        case 0x4482b8u: goto label_4482b8;
        case 0x4482bcu: goto label_4482bc;
        case 0x4482c0u: goto label_4482c0;
        case 0x4482c4u: goto label_4482c4;
        case 0x4482c8u: goto label_4482c8;
        case 0x4482ccu: goto label_4482cc;
        case 0x4482d0u: goto label_4482d0;
        case 0x4482d4u: goto label_4482d4;
        case 0x4482d8u: goto label_4482d8;
        case 0x4482dcu: goto label_4482dc;
        case 0x4482e0u: goto label_4482e0;
        case 0x4482e4u: goto label_4482e4;
        case 0x4482e8u: goto label_4482e8;
        case 0x4482ecu: goto label_4482ec;
        case 0x4482f0u: goto label_4482f0;
        case 0x4482f4u: goto label_4482f4;
        case 0x4482f8u: goto label_4482f8;
        case 0x4482fcu: goto label_4482fc;
        case 0x448300u: goto label_448300;
        case 0x448304u: goto label_448304;
        case 0x448308u: goto label_448308;
        case 0x44830cu: goto label_44830c;
        case 0x448310u: goto label_448310;
        case 0x448314u: goto label_448314;
        case 0x448318u: goto label_448318;
        case 0x44831cu: goto label_44831c;
        case 0x448320u: goto label_448320;
        case 0x448324u: goto label_448324;
        case 0x448328u: goto label_448328;
        case 0x44832cu: goto label_44832c;
        case 0x448330u: goto label_448330;
        case 0x448334u: goto label_448334;
        case 0x448338u: goto label_448338;
        case 0x44833cu: goto label_44833c;
        case 0x448340u: goto label_448340;
        case 0x448344u: goto label_448344;
        case 0x448348u: goto label_448348;
        case 0x44834cu: goto label_44834c;
        case 0x448350u: goto label_448350;
        case 0x448354u: goto label_448354;
        case 0x448358u: goto label_448358;
        case 0x44835cu: goto label_44835c;
        case 0x448360u: goto label_448360;
        case 0x448364u: goto label_448364;
        case 0x448368u: goto label_448368;
        case 0x44836cu: goto label_44836c;
        case 0x448370u: goto label_448370;
        case 0x448374u: goto label_448374;
        case 0x448378u: goto label_448378;
        case 0x44837cu: goto label_44837c;
        case 0x448380u: goto label_448380;
        case 0x448384u: goto label_448384;
        case 0x448388u: goto label_448388;
        case 0x44838cu: goto label_44838c;
        case 0x448390u: goto label_448390;
        case 0x448394u: goto label_448394;
        case 0x448398u: goto label_448398;
        case 0x44839cu: goto label_44839c;
        case 0x4483a0u: goto label_4483a0;
        case 0x4483a4u: goto label_4483a4;
        case 0x4483a8u: goto label_4483a8;
        case 0x4483acu: goto label_4483ac;
        case 0x4483b0u: goto label_4483b0;
        case 0x4483b4u: goto label_4483b4;
        case 0x4483b8u: goto label_4483b8;
        case 0x4483bcu: goto label_4483bc;
        case 0x4483c0u: goto label_4483c0;
        case 0x4483c4u: goto label_4483c4;
        case 0x4483c8u: goto label_4483c8;
        case 0x4483ccu: goto label_4483cc;
        case 0x4483d0u: goto label_4483d0;
        case 0x4483d4u: goto label_4483d4;
        case 0x4483d8u: goto label_4483d8;
        case 0x4483dcu: goto label_4483dc;
        case 0x4483e0u: goto label_4483e0;
        case 0x4483e4u: goto label_4483e4;
        case 0x4483e8u: goto label_4483e8;
        case 0x4483ecu: goto label_4483ec;
        case 0x4483f0u: goto label_4483f0;
        case 0x4483f4u: goto label_4483f4;
        case 0x4483f8u: goto label_4483f8;
        case 0x4483fcu: goto label_4483fc;
        case 0x448400u: goto label_448400;
        case 0x448404u: goto label_448404;
        case 0x448408u: goto label_448408;
        case 0x44840cu: goto label_44840c;
        case 0x448410u: goto label_448410;
        case 0x448414u: goto label_448414;
        case 0x448418u: goto label_448418;
        case 0x44841cu: goto label_44841c;
        case 0x448420u: goto label_448420;
        case 0x448424u: goto label_448424;
        case 0x448428u: goto label_448428;
        case 0x44842cu: goto label_44842c;
        case 0x448430u: goto label_448430;
        case 0x448434u: goto label_448434;
        case 0x448438u: goto label_448438;
        case 0x44843cu: goto label_44843c;
        case 0x448440u: goto label_448440;
        case 0x448444u: goto label_448444;
        case 0x448448u: goto label_448448;
        case 0x44844cu: goto label_44844c;
        case 0x448450u: goto label_448450;
        case 0x448454u: goto label_448454;
        case 0x448458u: goto label_448458;
        case 0x44845cu: goto label_44845c;
        case 0x448460u: goto label_448460;
        case 0x448464u: goto label_448464;
        case 0x448468u: goto label_448468;
        case 0x44846cu: goto label_44846c;
        case 0x448470u: goto label_448470;
        case 0x448474u: goto label_448474;
        case 0x448478u: goto label_448478;
        case 0x44847cu: goto label_44847c;
        case 0x448480u: goto label_448480;
        case 0x448484u: goto label_448484;
        case 0x448488u: goto label_448488;
        case 0x44848cu: goto label_44848c;
        case 0x448490u: goto label_448490;
        case 0x448494u: goto label_448494;
        case 0x448498u: goto label_448498;
        case 0x44849cu: goto label_44849c;
        case 0x4484a0u: goto label_4484a0;
        case 0x4484a4u: goto label_4484a4;
        case 0x4484a8u: goto label_4484a8;
        case 0x4484acu: goto label_4484ac;
        case 0x4484b0u: goto label_4484b0;
        case 0x4484b4u: goto label_4484b4;
        case 0x4484b8u: goto label_4484b8;
        case 0x4484bcu: goto label_4484bc;
        case 0x4484c0u: goto label_4484c0;
        case 0x4484c4u: goto label_4484c4;
        default: break;
    }

    ctx->pc = 0x448208u;

label_448208:
    // 0x448208: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x448208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44820c:
    // 0x44820c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44820cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_448210:
    // 0x448210: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x448210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_448214:
    // 0x448214: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x448214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
label_448218:
    // 0x448218: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x448218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44821c:
    // 0x44821c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44821cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_448220:
    // 0x448220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x448220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_448224:
    // 0x448224: 0x244202c0  addiu       $v0, $v0, 0x2C0
    ctx->pc = 0x448224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 704));
label_448228:
    // 0x448228: 0x246302e8  addiu       $v1, $v1, 0x2E8
    ctx->pc = 0x448228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 744));
label_44822c:
    // 0x44822c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x44822cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_448230:
    // 0x448230: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x448230u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_448234:
    // 0x448234: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x448234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_448238:
    // 0x448238: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_44823c:
    if (ctx->pc == 0x44823Cu) {
        ctx->pc = 0x44823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448238u;
        // 0x44823c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448240u;
        goto label_448240;
    }
    ctx->pc = 0x448238u;
    {
        const bool branch_taken_0x448238 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x44823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448238u;
        // 0x44823c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448238) {
            ctx->pc = 0x448264u;
            goto label_448264;
        }
    }
    ctx->pc = 0x448240u;
label_448240:
    // 0x448240: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x448240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_448244:
    // 0x448244: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448248:
    // 0x448248: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_44824c:
    // 0x44824c: 0x60f809  jalr        $v1
label_448250:
    if (ctx->pc == 0x448250u) {
        ctx->pc = 0x448250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44824Cu;
        // 0x448250: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448254u;
        goto label_448254;
    }
    ctx->pc = 0x44824Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448254u);
        ctx->pc = 0x448250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44824Cu;
        // 0x448250: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44824Cu, 0x448254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448254u;
label_448254:
    // 0x448254: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x448254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_448258:
    // 0x448258: 0xc115d5a  jal         func_457568
label_44825c:
    if (ctx->pc == 0x44825Cu) {
        ctx->pc = 0x44825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448258u;
        // 0x44825c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448260u;
        goto label_448260;
    }
    ctx->pc = 0x448258u;
    SET_GPR_U32(ctx, 31, 0x448260u);
    ctx->pc = 0x44825Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448258u;
    // 0x44825c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x448258u, 0x448260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448260u;
label_448260:
    // 0x448260: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x448260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_448264:
    // 0x448264: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x448264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_448268:
    // 0x448268: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_44826c:
    if (ctx->pc == 0x44826Cu) {
        ctx->pc = 0x44826Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448268u;
        // 0x44826c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448270u;
        goto label_448270;
    }
    ctx->pc = 0x448268u;
    {
        const bool branch_taken_0x448268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x448268) {
            ctx->pc = 0x44826Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x448268u;
            // 0x44826c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44827Cu;
            goto label_44827c;
        }
    }
    ctx->pc = 0x448270u;
label_448270:
    // 0x448270: 0xc115d3c  jal         func_4574F0
label_448274:
    if (ctx->pc == 0x448274u) {
        ctx->pc = 0x448278u;
        goto label_448278;
    }
    ctx->pc = 0x448270u;
    SET_GPR_U32(ctx, 31, 0x448278u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x448270u, 0x448278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448278u;
label_448278:
    // 0x448278: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x448278u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_44827c:
    // 0x44827c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_448280:
    if (ctx->pc == 0x448280u) {
        ctx->pc = 0x448280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44827Cu;
        // 0x448280: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448284u;
        goto label_448284;
    }
    ctx->pc = 0x44827Cu;
    {
        const bool branch_taken_0x44827c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x44827c) {
            ctx->pc = 0x448280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44827Cu;
            // 0x448280: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x448290u;
            goto label_448290;
        }
    }
    ctx->pc = 0x448284u;
label_448284:
    // 0x448284: 0xc115d3c  jal         func_4574F0
label_448288:
    if (ctx->pc == 0x448288u) {
        ctx->pc = 0x44828Cu;
        goto label_44828c;
    }
    ctx->pc = 0x448284u;
    SET_GPR_U32(ctx, 31, 0x44828Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x448284u, 0x44828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44828Cu;
label_44828c:
    // 0x44828c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x44828cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_448290:
    // 0x448290: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_448294:
    if (ctx->pc == 0x448294u) {
        ctx->pc = 0x448294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448290u;
        // 0x448294: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448298u;
        goto label_448298;
    }
    ctx->pc = 0x448290u;
    {
        const bool branch_taken_0x448290 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x448290) {
            ctx->pc = 0x448294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x448290u;
            // 0x448294: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4482A4u;
            goto label_4482a4;
        }
    }
    ctx->pc = 0x448298u;
label_448298:
    // 0x448298: 0xc115d3c  jal         func_4574F0
label_44829c:
    if (ctx->pc == 0x44829Cu) {
        ctx->pc = 0x4482A0u;
        goto label_4482a0;
    }
    ctx->pc = 0x448298u;
    SET_GPR_U32(ctx, 31, 0x4482A0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x448298u, 0x4482A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4482A0u;
label_4482a0:
    // 0x4482a0: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x4482a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_4482a4:
    // 0x4482a4: 0xc0d7682  jal         func_35DA08
label_4482a8:
    if (ctx->pc == 0x4482A8u) {
        ctx->pc = 0x4482A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4482A4u;
        // 0x4482a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4482ACu;
        goto label_4482ac;
    }
    ctx->pc = 0x4482A4u;
    SET_GPR_U32(ctx, 31, 0x4482ACu);
    ctx->pc = 0x4482A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4482A4u;
    // 0x4482a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DA08u, 0x4482A4u, 0x4482ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4482ACu;
label_4482ac:
    // 0x4482ac: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4482acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_4482b0:
    // 0x4482b0: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x4482b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_4482b4:
    // 0x4482b4: 0x24420f78  addiu       $v0, $v0, 0xF78
    ctx->pc = 0x4482b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3960));
label_4482b8:
    // 0x4482b8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_4482bc:
    if (ctx->pc == 0x4482BCu) {
        ctx->pc = 0x4482BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4482B8u;
        // 0x4482bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4482C0u;
        goto label_4482c0;
    }
    ctx->pc = 0x4482B8u;
    {
        const bool branch_taken_0x4482b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4482BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4482B8u;
        // 0x4482bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4482b8) {
            ctx->pc = 0x4482C8u;
            goto label_4482c8;
        }
    }
    ctx->pc = 0x4482C0u;
label_4482c0:
    // 0x4482c0: 0xc1f203e  jal         func_7C80F8
label_4482c4:
    if (ctx->pc == 0x4482C4u) {
        ctx->pc = 0x4482C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4482C0u;
        // 0x4482c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4482C8u;
        goto label_4482c8;
    }
    ctx->pc = 0x4482C0u;
    SET_GPR_U32(ctx, 31, 0x4482C8u);
    ctx->pc = 0x4482C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4482C0u;
    // 0x4482c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x4482C0u, 0x4482C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4482C8u;
label_4482c8:
    // 0x4482c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4482c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4482cc:
    // 0x4482cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4482ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4482d0:
    // 0x4482d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4482d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4482d4:
    // 0x4482d4: 0x3e00008  jr          $ra
label_4482d8:
    if (ctx->pc == 0x4482D8u) {
        ctx->pc = 0x4482D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4482D4u;
        // 0x4482d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4482DCu;
        goto label_4482dc;
    }
    ctx->pc = 0x4482D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4482D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4482D4u;
        // 0x4482d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4482D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4482DCu;
label_4482dc:
    // 0x4482dc: 0x0  nop
    ctx->pc = 0x4482dcu;
    // NOP
label_4482e0:
    // 0x4482e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4482e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_4482e4:
    // 0x4482e4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4482e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_4482e8:
    // 0x4482e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4482e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_4482ec:
    // 0x4482ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4482ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_4482f0:
    // 0x4482f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4482f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4482f4:
    // 0x4482f4: 0xc115ad6  jal         func_456B58
label_4482f8:
    if (ctx->pc == 0x4482F8u) {
        ctx->pc = 0x4482F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4482F4u;
        // 0x4482f8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4482FCu;
        goto label_4482fc;
    }
    ctx->pc = 0x4482F4u;
    SET_GPR_U32(ctx, 31, 0x4482FCu);
    ctx->pc = 0x4482F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4482F4u;
    // 0x4482f8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4482F4u, 0x4482FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4482FCu;
label_4482fc:
    // 0x4482fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4482fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_448300:
    // 0x448300: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x448300u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_448304:
    // 0x448304: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x448304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_448308:
    // 0x448308: 0xa0f809  jalr        $a1
label_44830c:
    if (ctx->pc == 0x44830Cu) {
        ctx->pc = 0x44830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448308u;
        // 0x44830c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448310u;
        goto label_448310;
    }
    ctx->pc = 0x448308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x448310u);
        ctx->pc = 0x44830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448308u;
        // 0x44830c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448308u, 0x448310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448310u;
label_448310:
    // 0x448310: 0xc117170  jal         func_45C5C0
label_448314:
    if (ctx->pc == 0x448314u) {
        ctx->pc = 0x448314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448310u;
        // 0x448314: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448318u;
        goto label_448318;
    }
    ctx->pc = 0x448310u;
    SET_GPR_U32(ctx, 31, 0x448318u);
    ctx->pc = 0x448314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448310u;
    // 0x448314: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x448310u, 0x448318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448318u;
label_448318:
    // 0x448318: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x448318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44831c:
    // 0x44831c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44831cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448320:
    // 0x448320: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x448320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448324:
    // 0x448324: 0xc115ce6  jal         func_457398
label_448328:
    if (ctx->pc == 0x448328u) {
        ctx->pc = 0x448328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448324u;
        // 0x448328: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44832Cu;
        goto label_44832c;
    }
    ctx->pc = 0x448324u;
    SET_GPR_U32(ctx, 31, 0x44832Cu);
    ctx->pc = 0x448328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448324u;
    // 0x448328: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x448324u, 0x44832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44832Cu;
label_44832c:
    // 0x44832c: 0xc111f8e  jal         func_447E38
label_448330:
    if (ctx->pc == 0x448330u) {
        ctx->pc = 0x448330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44832Cu;
        // 0x448330: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448334u;
        goto label_448334;
    }
    ctx->pc = 0x44832Cu;
    SET_GPR_U32(ctx, 31, 0x448334u);
    ctx->pc = 0x448330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44832Cu;
    // 0x448330: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447E38u, 0x44832Cu, 0x448334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448334u;
label_448334:
    // 0x448334: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x448334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448338:
    // 0x448338: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x448338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_44833c:
    // 0x44833c: 0xc115d5a  jal         func_457568
label_448340:
    if (ctx->pc == 0x448340u) {
        ctx->pc = 0x448340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44833Cu;
        // 0x448340: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448344u;
        goto label_448344;
    }
    ctx->pc = 0x44833Cu;
    SET_GPR_U32(ctx, 31, 0x448344u);
    ctx->pc = 0x448340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44833Cu;
    // 0x448340: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x44833Cu, 0x448344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448344u;
label_448344:
    // 0x448344: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x448344u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
label_448348:
    // 0x448348: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x448348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44834c:
    // 0x44834c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x44834cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_448350:
    // 0x448350: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x448350u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_448354:
    // 0x448354: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x448354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_448358:
    // 0x448358: 0x60f809  jalr        $v1
label_44835c:
    if (ctx->pc == 0x44835Cu) {
        ctx->pc = 0x44835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448358u;
        // 0x44835c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448360u;
        goto label_448360;
    }
    ctx->pc = 0x448358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x448360u);
        ctx->pc = 0x44835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448358u;
        // 0x44835c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448358u, 0x448360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448360u;
label_448360:
    // 0x448360: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x448360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_448364:
    // 0x448364: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x448364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_448368:
    // 0x448368: 0x26470004  addiu       $a3, $s2, 0x4
    ctx->pc = 0x448368u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_44836c:
    // 0x44836c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x44836cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448370:
    // 0x448370: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x448370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_448374:
    // 0x448374: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x448374u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448378:
    // 0x448378: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x448378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44837c:
    // 0x44837c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x44837cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448380:
    // 0x448380: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x448380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448384:
    // 0x448384: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x448384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_448388:
    // 0x448388: 0x40f809  jalr        $v0
label_44838c:
    if (ctx->pc == 0x44838Cu) {
        ctx->pc = 0x44838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448388u;
        // 0x44838c: 0x24a5f228  addiu       $a1, $a1, -0xDD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448390u;
        goto label_448390;
    }
    ctx->pc = 0x448388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448390u);
        ctx->pc = 0x44838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448388u;
        // 0x44838c: 0x24a5f228  addiu       $a1, $a1, -0xDD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963752));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448388u, 0x448390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448390u;
label_448390:
    // 0x448390: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x448390u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448394:
    // 0x448394: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x448394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_448398:
    // 0x448398: 0xc115d5a  jal         func_457568
label_44839c:
    if (ctx->pc == 0x44839Cu) {
        ctx->pc = 0x44839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448398u;
        // 0x44839c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4483A0u;
        goto label_4483a0;
    }
    ctx->pc = 0x448398u;
    SET_GPR_U32(ctx, 31, 0x4483A0u);
    ctx->pc = 0x44839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448398u;
    // 0x44839c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x448398u, 0x4483A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4483A0u;
label_4483a0:
    // 0x4483a0: 0xae500010  sw          $s0, 0x10($s2)
    ctx->pc = 0x4483a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 16));
label_4483a4:
    // 0x4483a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4483a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4483a8:
    // 0x4483a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4483a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4483ac:
    // 0x4483ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4483acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4483b0:
    // 0x4483b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4483b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4483b4:
    // 0x4483b4: 0x3e00008  jr          $ra
label_4483b8:
    if (ctx->pc == 0x4483B8u) {
        ctx->pc = 0x4483B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4483B4u;
        // 0x4483b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4483BCu;
        goto label_4483bc;
    }
    ctx->pc = 0x4483B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4483B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4483B4u;
        // 0x4483b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4483B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4483BCu;
label_4483bc:
    // 0x4483bc: 0x0  nop
    ctx->pc = 0x4483bcu;
    // NOP
label_4483c0:
    // 0x4483c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4483c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4483c4:
    // 0x4483c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4483c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4483c8:
    // 0x4483c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4483c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4483cc:
    // 0x4483cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4483ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4483d0:
    // 0x4483d0: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x4483d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4483d4:
    // 0x4483d4: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_4483d8:
    if (ctx->pc == 0x4483D8u) {
        ctx->pc = 0x4483D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4483D4u;
        // 0x4483d8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4483DCu;
        goto label_4483dc;
    }
    ctx->pc = 0x4483D4u;
    {
        const bool branch_taken_0x4483d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4483d4) {
            ctx->pc = 0x4483D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4483D4u;
            // 0x4483d8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x448404u;
            goto label_448404;
        }
    }
    ctx->pc = 0x4483DCu;
label_4483dc:
    // 0x4483dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4483dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4483e0:
    // 0x4483e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x4483e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_4483e4:
    // 0x4483e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x4483e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_4483e8:
    // 0x4483e8: 0x60f809  jalr        $v1
label_4483ec:
    if (ctx->pc == 0x4483ECu) {
        ctx->pc = 0x4483ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4483E8u;
        // 0x4483ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4483F0u;
        goto label_4483f0;
    }
    ctx->pc = 0x4483E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4483F0u);
        ctx->pc = 0x4483ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4483E8u;
        // 0x4483ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4483E8u, 0x4483F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4483F0u;
label_4483f0:
    // 0x4483f0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x4483f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4483f4:
    // 0x4483f4: 0xc115d5a  jal         func_457568
label_4483f8:
    if (ctx->pc == 0x4483F8u) {
        ctx->pc = 0x4483F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4483F4u;
        // 0x4483f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4483FCu;
        goto label_4483fc;
    }
    ctx->pc = 0x4483F4u;
    SET_GPR_U32(ctx, 31, 0x4483FCu);
    ctx->pc = 0x4483F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4483F4u;
    // 0x4483f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x4483F4u, 0x4483FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4483FCu;
label_4483fc:
    // 0x4483fc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x4483fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_448400:
    // 0x448400: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x448400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_448404:
    // 0x448404: 0xc115d5a  jal         func_457568
label_448408:
    if (ctx->pc == 0x448408u) {
        ctx->pc = 0x448408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448404u;
        // 0x448408: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44840Cu;
        goto label_44840c;
    }
    ctx->pc = 0x448404u;
    SET_GPR_U32(ctx, 31, 0x44840Cu);
    ctx->pc = 0x448408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448404u;
    // 0x448408: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x448404u, 0x44840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44840Cu;
label_44840c:
    // 0x44840c: 0xc115ad6  jal         func_456B58
label_448410:
    if (ctx->pc == 0x448410u) {
        ctx->pc = 0x448410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44840Cu;
        // 0x448410: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448414u;
        goto label_448414;
    }
    ctx->pc = 0x44840Cu;
    SET_GPR_U32(ctx, 31, 0x448414u);
    ctx->pc = 0x448410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44840Cu;
    // 0x448410: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44840Cu, 0x448414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448414u;
label_448414:
    // 0x448414: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x448414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_448418:
    // 0x448418: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x448418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_44841c:
    // 0x44841c: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x44841cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_448420:
    // 0x448420: 0xa0f809  jalr        $a1
label_448424:
    if (ctx->pc == 0x448424u) {
        ctx->pc = 0x448424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448420u;
        // 0x448424: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448428u;
        goto label_448428;
    }
    ctx->pc = 0x448420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x448428u);
        ctx->pc = 0x448424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448420u;
        // 0x448424: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448420u, 0x448428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448428u;
label_448428:
    // 0x448428: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x448428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_44842c:
    // 0x44842c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x44842cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_448430:
    // 0x448430: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x448430u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_448434:
    // 0x448434: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x448434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_448438:
    // 0x448438: 0xc0f809  jalr        $a2
label_44843c:
    if (ctx->pc == 0x44843Cu) {
        ctx->pc = 0x44843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448438u;
        // 0x44843c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448440u;
        goto label_448440;
    }
    ctx->pc = 0x448438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x448440u);
        ctx->pc = 0x44843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448438u;
        // 0x44843c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448438u, 0x448440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448440u;
label_448440:
    // 0x448440: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x448440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_448444:
    // 0x448444: 0xc115d5a  jal         func_457568
label_448448:
    if (ctx->pc == 0x448448u) {
        ctx->pc = 0x448448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448444u;
        // 0x448448: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44844Cu;
        goto label_44844c;
    }
    ctx->pc = 0x448444u;
    SET_GPR_U32(ctx, 31, 0x44844Cu);
    ctx->pc = 0x448448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448444u;
    // 0x448448: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x448444u, 0x44844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44844Cu;
label_44844c:
    // 0x44844c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x44844cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_448450:
    // 0x448450: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x448450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_448454:
    // 0x448454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x448454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_448458:
    // 0x448458: 0x3e00008  jr          $ra
label_44845c:
    if (ctx->pc == 0x44845Cu) {
        ctx->pc = 0x44845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448458u;
        // 0x44845c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448460u;
        goto label_448460;
    }
    ctx->pc = 0x448458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448458u;
        // 0x44845c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x448460u;
label_448460:
    // 0x448460: 0x3e00008  jr          $ra
label_448464:
    if (ctx->pc == 0x448464u) {
        ctx->pc = 0x448464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448460u;
        // 0x448464: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448468u;
        goto label_448468;
    }
    ctx->pc = 0x448460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x448464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448460u;
        // 0x448464: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x448468u;
label_448468:
    // 0x448468: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x448468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_44846c:
    // 0x44846c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44846cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448470:
    // 0x448470: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x448470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_448474:
    // 0x448474: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x448474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_448478:
    // 0x448478: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x448478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_44847c:
    // 0x44847c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x44847cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_448480:
    // 0x448480: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x448480u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_448484:
    // 0x448484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x448484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_448488:
    // 0x448488: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x448488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_44848c:
    // 0x44848c: 0xc115d5a  jal         func_457568
label_448490:
    if (ctx->pc == 0x448490u) {
        ctx->pc = 0x448490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44848Cu;
        // 0x448490: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448494u;
        goto label_448494;
    }
    ctx->pc = 0x44848Cu;
    SET_GPR_U32(ctx, 31, 0x448494u);
    ctx->pc = 0x448490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44848Cu;
    // 0x448490: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x44848Cu, 0x448494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448494u;
label_448494:
    // 0x448494: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x448494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_448498:
    // 0x448498: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
label_44849c:
    if (ctx->pc == 0x44849Cu) {
        ctx->pc = 0x44849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448498u;
        // 0x44849c: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4484A0u;
        goto label_4484a0;
    }
    ctx->pc = 0x448498u;
    {
        const bool branch_taken_0x448498 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x44849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448498u;
        // 0x44849c: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448498) {
            ctx->pc = 0x4484B0u;
            goto label_4484b0;
        }
    }
    ctx->pc = 0x4484A0u;
label_4484a0:
    // 0x4484a0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4484a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4484a4:
    // 0x4484a4: 0xc115d5a  jal         func_457568
label_4484a8:
    if (ctx->pc == 0x4484A8u) {
        ctx->pc = 0x4484A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4484A4u;
        // 0x4484a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4484ACu;
        goto label_4484ac;
    }
    ctx->pc = 0x4484A4u;
    SET_GPR_U32(ctx, 31, 0x4484ACu);
    ctx->pc = 0x4484A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4484A4u;
    // 0x4484a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x4484A4u, 0x4484ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4484ACu;
label_4484ac:
    // 0x4484ac: 0xae32000c  sw          $s2, 0xC($s1)
    ctx->pc = 0x4484acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 18));
label_4484b0:
    // 0x4484b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4484b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4484b4:
    // 0x4484b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4484b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4484b8:
    // 0x4484b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4484b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4484bc:
    // 0x4484bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4484bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4484c0:
    // 0x4484c0: 0x3e00008  jr          $ra
label_4484c4:
    if (ctx->pc == 0x4484C4u) {
        ctx->pc = 0x4484C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4484C0u;
        // 0x4484c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4484C8u;
        goto label_fallthrough_0x4484c0;
    }
    ctx->pc = 0x4484C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4484C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4484C0u;
        // 0x4484c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4484C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4484c0:
    ctx->pc = 0x4484C8u;
}
