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

// Function: FUN_003482a0
// Address: 0x3482a0 - 0x3483b8
void FUN_003482a0_0x3482a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003482a0_0x3482a0");
#endif

    switch (ctx->pc) {
        case 0x3482a0u: goto label_3482a0;
        case 0x3482a4u: goto label_3482a4;
        case 0x3482a8u: goto label_3482a8;
        case 0x3482acu: goto label_3482ac;
        case 0x3482b0u: goto label_3482b0;
        case 0x3482b4u: goto label_3482b4;
        case 0x3482b8u: goto label_3482b8;
        case 0x3482bcu: goto label_3482bc;
        case 0x3482c0u: goto label_3482c0;
        case 0x3482c4u: goto label_3482c4;
        case 0x3482c8u: goto label_3482c8;
        case 0x3482ccu: goto label_3482cc;
        case 0x3482d0u: goto label_3482d0;
        case 0x3482d4u: goto label_3482d4;
        case 0x3482d8u: goto label_3482d8;
        case 0x3482dcu: goto label_3482dc;
        case 0x3482e0u: goto label_3482e0;
        case 0x3482e4u: goto label_3482e4;
        case 0x3482e8u: goto label_3482e8;
        case 0x3482ecu: goto label_3482ec;
        case 0x3482f0u: goto label_3482f0;
        case 0x3482f4u: goto label_3482f4;
        case 0x3482f8u: goto label_3482f8;
        case 0x3482fcu: goto label_3482fc;
        case 0x348300u: goto label_348300;
        case 0x348304u: goto label_348304;
        case 0x348308u: goto label_348308;
        case 0x34830cu: goto label_34830c;
        case 0x348310u: goto label_348310;
        case 0x348314u: goto label_348314;
        case 0x348318u: goto label_348318;
        case 0x34831cu: goto label_34831c;
        case 0x348320u: goto label_348320;
        case 0x348324u: goto label_348324;
        case 0x348328u: goto label_348328;
        case 0x34832cu: goto label_34832c;
        case 0x348330u: goto label_348330;
        case 0x348334u: goto label_348334;
        case 0x348338u: goto label_348338;
        case 0x34833cu: goto label_34833c;
        case 0x348340u: goto label_348340;
        case 0x348344u: goto label_348344;
        case 0x348348u: goto label_348348;
        case 0x34834cu: goto label_34834c;
        case 0x348350u: goto label_348350;
        case 0x348354u: goto label_348354;
        case 0x348358u: goto label_348358;
        case 0x34835cu: goto label_34835c;
        case 0x348360u: goto label_348360;
        case 0x348364u: goto label_348364;
        case 0x348368u: goto label_348368;
        case 0x34836cu: goto label_34836c;
        case 0x348370u: goto label_348370;
        case 0x348374u: goto label_348374;
        case 0x348378u: goto label_348378;
        case 0x34837cu: goto label_34837c;
        case 0x348380u: goto label_348380;
        case 0x348384u: goto label_348384;
        case 0x348388u: goto label_348388;
        case 0x34838cu: goto label_34838c;
        case 0x348390u: goto label_348390;
        case 0x348394u: goto label_348394;
        case 0x348398u: goto label_348398;
        case 0x34839cu: goto label_34839c;
        case 0x3483a0u: goto label_3483a0;
        case 0x3483a4u: goto label_3483a4;
        case 0x3483a8u: goto label_3483a8;
        case 0x3483acu: goto label_3483ac;
        case 0x3483b0u: goto label_3483b0;
        case 0x3483b4u: goto label_3483b4;
        default: break;
    }

    ctx->pc = 0x3482a0u;

label_3482a0:
    // 0x3482a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3482a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3482a4:
    // 0x3482a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3482a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3482a8:
    // 0x3482a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3482a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3482ac:
    // 0x3482ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3482acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3482b0:
    // 0x3482b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3482b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3482b4:
    // 0x3482b4: 0xc117230  jal         func_45C8C0
label_3482b8:
    if (ctx->pc == 0x3482B8u) {
        ctx->pc = 0x3482B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482B4u;
        // 0x3482b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3482BCu;
        goto label_3482bc;
    }
    ctx->pc = 0x3482B4u;
    SET_GPR_U32(ctx, 31, 0x3482BCu);
    ctx->pc = 0x3482B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3482B4u;
    // 0x3482b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3482B4u, 0x3482BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3482BCu;
label_3482bc:
    // 0x3482bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3482bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3482c0:
    // 0x3482c0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3482c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3482c4:
    // 0x3482c4: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x3482c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3482c8:
    // 0x3482c8: 0xa0f809  jalr        $a1
label_3482cc:
    if (ctx->pc == 0x3482CCu) {
        ctx->pc = 0x3482CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482C8u;
        // 0x3482cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3482D0u;
        goto label_3482d0;
    }
    ctx->pc = 0x3482C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3482D0u);
        ctx->pc = 0x3482CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482C8u;
        // 0x3482cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3482C8u, 0x3482D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3482D0u;
label_3482d0:
    // 0x3482d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_3482d4:
    if (ctx->pc == 0x3482D4u) {
        ctx->pc = 0x3482D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482D0u;
        // 0x3482d4: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3482D8u;
        goto label_3482d8;
    }
    ctx->pc = 0x3482D0u;
    {
        const bool branch_taken_0x3482d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3482D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482D0u;
        // 0x3482d4: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3482d0) {
            ctx->pc = 0x3482E0u;
            goto label_3482e0;
        }
    }
    ctx->pc = 0x3482D8u;
label_3482d8:
    // 0x3482d8: 0x10000031  b           . + 4 + (0x31 << 2)
label_3482dc:
    if (ctx->pc == 0x3482DCu) {
        ctx->pc = 0x3482DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482D8u;
        // 0x3482dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3482E0u;
        goto label_3482e0;
    }
    ctx->pc = 0x3482D8u;
    {
        const bool branch_taken_0x3482d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3482DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482D8u;
        // 0x3482dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3482d8) {
            ctx->pc = 0x3483A0u;
            goto label_3483a0;
        }
    }
    ctx->pc = 0x3482E0u;
label_3482e0:
    // 0x3482e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3482e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3482e4:
    // 0x3482e4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3482e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3482e8:
    // 0x3482e8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3482e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3482ec:
    // 0x3482ec: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x3482ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3482f0:
    // 0x3482f0: 0x40f809  jalr        $v0
label_3482f4:
    if (ctx->pc == 0x3482F4u) {
        ctx->pc = 0x3482F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482F0u;
        // 0x3482f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3482F8u;
        goto label_3482f8;
    }
    ctx->pc = 0x3482F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3482F8u);
        ctx->pc = 0x3482F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482F0u;
        // 0x3482f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3482F0u, 0x3482F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3482F8u;
label_3482f8:
    // 0x3482f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3482f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3482fc:
    // 0x3482fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3482fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_348300:
    // 0x348300: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x348300u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_348304:
    // 0x348304: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x348304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_348308:
    // 0x348308: 0x40f809  jalr        $v0
label_34830c:
    if (ctx->pc == 0x34830Cu) {
        ctx->pc = 0x34830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348308u;
        // 0x34830c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348310u;
        goto label_348310;
    }
    ctx->pc = 0x348308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348310u);
        ctx->pc = 0x34830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348308u;
        // 0x34830c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348308u, 0x348310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348310u;
label_348310:
    // 0x348310: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_348314:
    if (ctx->pc == 0x348314u) {
        ctx->pc = 0x348314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348310u;
        // 0x348314: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348318u;
        goto label_348318;
    }
    ctx->pc = 0x348310u;
    {
        const bool branch_taken_0x348310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348310u;
        // 0x348314: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348310) {
            ctx->pc = 0x3483A0u;
            goto label_3483a0;
        }
    }
    ctx->pc = 0x348318u;
label_348318:
    // 0x348318: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x348318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34831c:
    // 0x34831c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x34831cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_348320:
    // 0x348320: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x348320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_348324:
    // 0x348324: 0x40f809  jalr        $v0
label_348328:
    if (ctx->pc == 0x348328u) {
        ctx->pc = 0x348328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348324u;
        // 0x348328: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34832Cu;
        goto label_34832c;
    }
    ctx->pc = 0x348324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34832Cu);
        ctx->pc = 0x348328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348324u;
        // 0x348328: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348324u, 0x34832Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34832Cu;
label_34832c:
    // 0x34832c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34832cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_348330:
    // 0x348330: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x348330u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_348334:
    // 0x348334: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x348334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_348338:
    // 0x348338: 0xa0f809  jalr        $a1
label_34833c:
    if (ctx->pc == 0x34833Cu) {
        ctx->pc = 0x34833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348338u;
        // 0x34833c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348340u;
        goto label_348340;
    }
    ctx->pc = 0x348338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x348340u);
        ctx->pc = 0x34833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348338u;
        // 0x34833c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348338u, 0x348340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348340u;
label_348340:
    // 0x348340: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_348344:
    if (ctx->pc == 0x348344u) {
        ctx->pc = 0x348344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348340u;
        // 0x348344: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348348u;
        goto label_348348;
    }
    ctx->pc = 0x348340u;
    {
        const bool branch_taken_0x348340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x348344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348340u;
        // 0x348344: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348340) {
            ctx->pc = 0x3483A0u;
            goto label_3483a0;
        }
    }
    ctx->pc = 0x348348u;
label_348348:
    // 0x348348: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34834c:
    // 0x34834c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34834cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_348350:
    // 0x348350: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x348350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_348354:
    // 0x348354: 0x40f809  jalr        $v0
label_348358:
    if (ctx->pc == 0x348358u) {
        ctx->pc = 0x348358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348354u;
        // 0x348358: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34835Cu;
        goto label_34835c;
    }
    ctx->pc = 0x348354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34835Cu);
        ctx->pc = 0x348358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348354u;
        // 0x348358: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348354u, 0x34835Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34835Cu;
label_34835c:
    // 0x34835c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_348360:
    if (ctx->pc == 0x348360u) {
        ctx->pc = 0x348360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34835Cu;
        // 0x348360: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348364u;
        goto label_348364;
    }
    ctx->pc = 0x34835Cu;
    {
        const bool branch_taken_0x34835c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x348360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34835Cu;
        // 0x348360: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34835c) {
            ctx->pc = 0x3483A0u;
            goto label_3483a0;
        }
    }
    ctx->pc = 0x348364u;
label_348364:
    // 0x348364: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348368:
    // 0x348368: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x348368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_34836c:
    // 0x34836c: 0x8c6201c4  lw          $v0, 0x1C4($v1)
    ctx->pc = 0x34836cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_348370:
    // 0x348370: 0x40f809  jalr        $v0
label_348374:
    if (ctx->pc == 0x348374u) {
        ctx->pc = 0x348374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348370u;
        // 0x348374: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348378u;
        goto label_348378;
    }
    ctx->pc = 0x348370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348378u);
        ctx->pc = 0x348374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348370u;
        // 0x348374: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348370u, 0x348378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348378u;
label_348378:
    // 0x348378: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x348378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_34837c:
    // 0x34837c: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_348380:
    if (ctx->pc == 0x348380u) {
        ctx->pc = 0x348380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34837Cu;
        // 0x348380: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348384u;
        goto label_348384;
    }
    ctx->pc = 0x34837Cu;
    {
        const bool branch_taken_0x34837c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x348380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34837Cu;
        // 0x348380: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34837c) {
            ctx->pc = 0x3483A0u;
            goto label_3483a0;
        }
    }
    ctx->pc = 0x348384u;
label_348384:
    // 0x348384: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x348384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_348388:
    // 0x348388: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x348388u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34838c:
    // 0x34838c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x34838cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_348390:
    // 0x348390: 0x40f809  jalr        $v0
label_348394:
    if (ctx->pc == 0x348394u) {
        ctx->pc = 0x348394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348390u;
        // 0x348394: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348398u;
        goto label_348398;
    }
    ctx->pc = 0x348390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348398u);
        ctx->pc = 0x348394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348390u;
        // 0x348394: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348390u, 0x348398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348398u;
label_348398:
    // 0x348398: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x348398u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34839c:
    // 0x34839c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x34839cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3483a0:
    // 0x3483a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3483a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3483a4:
    // 0x3483a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3483a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3483a8:
    // 0x3483a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3483a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3483ac:
    // 0x3483ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3483acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3483b0:
    // 0x3483b0: 0x3e00008  jr          $ra
label_3483b4:
    if (ctx->pc == 0x3483B4u) {
        ctx->pc = 0x3483B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483B0u;
        // 0x3483b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3483B8u;
        goto label_fallthrough_0x3483b0;
    }
    ctx->pc = 0x3483B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3483B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483B0u;
        // 0x3483b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3483B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3483b0:
    ctx->pc = 0x3483B8u;
}
