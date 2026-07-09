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

// Function: sub_006F62D0
// Address: 0x6f62d0 - 0x6f63f8
void sub_006F62D0_0x6f62d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F62D0_0x6f62d0");
#endif

    switch (ctx->pc) {
        case 0x6f62d0u: goto label_6f62d0;
        case 0x6f62d4u: goto label_6f62d4;
        case 0x6f62d8u: goto label_6f62d8;
        case 0x6f62dcu: goto label_6f62dc;
        case 0x6f62e0u: goto label_6f62e0;
        case 0x6f62e4u: goto label_6f62e4;
        case 0x6f62e8u: goto label_6f62e8;
        case 0x6f62ecu: goto label_6f62ec;
        case 0x6f62f0u: goto label_6f62f0;
        case 0x6f62f4u: goto label_6f62f4;
        case 0x6f62f8u: goto label_6f62f8;
        case 0x6f62fcu: goto label_6f62fc;
        case 0x6f6300u: goto label_6f6300;
        case 0x6f6304u: goto label_6f6304;
        case 0x6f6308u: goto label_6f6308;
        case 0x6f630cu: goto label_6f630c;
        case 0x6f6310u: goto label_6f6310;
        case 0x6f6314u: goto label_6f6314;
        case 0x6f6318u: goto label_6f6318;
        case 0x6f631cu: goto label_6f631c;
        case 0x6f6320u: goto label_6f6320;
        case 0x6f6324u: goto label_6f6324;
        case 0x6f6328u: goto label_6f6328;
        case 0x6f632cu: goto label_6f632c;
        case 0x6f6330u: goto label_6f6330;
        case 0x6f6334u: goto label_6f6334;
        case 0x6f6338u: goto label_6f6338;
        case 0x6f633cu: goto label_6f633c;
        case 0x6f6340u: goto label_6f6340;
        case 0x6f6344u: goto label_6f6344;
        case 0x6f6348u: goto label_6f6348;
        case 0x6f634cu: goto label_6f634c;
        case 0x6f6350u: goto label_6f6350;
        case 0x6f6354u: goto label_6f6354;
        case 0x6f6358u: goto label_6f6358;
        case 0x6f635cu: goto label_6f635c;
        case 0x6f6360u: goto label_6f6360;
        case 0x6f6364u: goto label_6f6364;
        case 0x6f6368u: goto label_6f6368;
        case 0x6f636cu: goto label_6f636c;
        case 0x6f6370u: goto label_6f6370;
        case 0x6f6374u: goto label_6f6374;
        case 0x6f6378u: goto label_6f6378;
        case 0x6f637cu: goto label_6f637c;
        case 0x6f6380u: goto label_6f6380;
        case 0x6f6384u: goto label_6f6384;
        case 0x6f6388u: goto label_6f6388;
        case 0x6f638cu: goto label_6f638c;
        case 0x6f6390u: goto label_6f6390;
        case 0x6f6394u: goto label_6f6394;
        case 0x6f6398u: goto label_6f6398;
        case 0x6f639cu: goto label_6f639c;
        case 0x6f63a0u: goto label_6f63a0;
        case 0x6f63a4u: goto label_6f63a4;
        case 0x6f63a8u: goto label_6f63a8;
        case 0x6f63acu: goto label_6f63ac;
        case 0x6f63b0u: goto label_6f63b0;
        case 0x6f63b4u: goto label_6f63b4;
        case 0x6f63b8u: goto label_6f63b8;
        case 0x6f63bcu: goto label_6f63bc;
        case 0x6f63c0u: goto label_6f63c0;
        case 0x6f63c4u: goto label_6f63c4;
        case 0x6f63c8u: goto label_6f63c8;
        case 0x6f63ccu: goto label_6f63cc;
        case 0x6f63d0u: goto label_6f63d0;
        case 0x6f63d4u: goto label_6f63d4;
        case 0x6f63d8u: goto label_6f63d8;
        case 0x6f63dcu: goto label_6f63dc;
        case 0x6f63e0u: goto label_6f63e0;
        case 0x6f63e4u: goto label_6f63e4;
        case 0x6f63e8u: goto label_6f63e8;
        case 0x6f63ecu: goto label_6f63ec;
        case 0x6f63f0u: goto label_6f63f0;
        case 0x6f63f4u: goto label_6f63f4;
        default: break;
    }

    ctx->pc = 0x6f62d0u;

label_6f62d0:
    // 0x6f62d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f62d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_6f62d4:
    // 0x6f62d4: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6f62d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
label_6f62d8:
    // 0x6f62d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f62d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_6f62dc:
    // 0x6f62dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f62dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f62e0:
    // 0x6f62e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6f62e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_6f62e4:
    // 0x6f62e4: 0x24847ea8  addiu       $a0, $a0, 0x7EA8
    ctx->pc = 0x6f62e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32424));
label_6f62e8:
    // 0x6f62e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6f62e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_6f62ec:
    // 0x6f62ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f62ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f62f0:
    // 0x6f62f0: 0xc1eb53a  jal         func_7AD4E8
label_6f62f4:
    if (ctx->pc == 0x6F62F4u) {
        ctx->pc = 0x6F62F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F62F0u;
        // 0x6f62f4: 0x24060144  addiu       $a2, $zero, 0x144 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F62F8u;
        goto label_6f62f8;
    }
    ctx->pc = 0x6F62F0u;
    SET_GPR_U32(ctx, 31, 0x6F62F8u);
    ctx->pc = 0x6F62F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F62F0u;
    // 0x6f62f4: 0x24060144  addiu       $a2, $zero, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F62F0u, 0x6F62F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F62F8u;
label_6f62f8:
    // 0x6f62f8: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6f62f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
label_6f62fc:
    // 0x6f62fc: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x6f62fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_6f6300:
    // 0x6f6300: 0x26107ff0  addiu       $s0, $s0, 0x7FF0
    ctx->pc = 0x6f6300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32752));
label_6f6304:
    // 0x6f6304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f6304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f6308:
    // 0x6f6308: 0xc1eb53a  jal         func_7AD4E8
label_6f630c:
    if (ctx->pc == 0x6F630Cu) {
        ctx->pc = 0x6F630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6308u;
        // 0x6f630c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6310u;
        goto label_6f6310;
    }
    ctx->pc = 0x6F6308u;
    SET_GPR_U32(ctx, 31, 0x6F6310u);
    ctx->pc = 0x6F630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6308u;
    // 0x6f630c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F6308u, 0x6F6310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6310u;
label_6f6310:
    // 0x6f6310: 0xaf80c744  sw          $zero, -0x38BC($gp)
    ctx->pc = 0x6f6310u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952772), GPR_U32(ctx, 0));
label_6f6314:
    // 0x6f6314: 0xa780c74c  sh          $zero, -0x38B4($gp)
    ctx->pc = 0x6f6314u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952780), (uint16_t)GPR_U32(ctx, 0));
label_6f6318:
    // 0x6f6318: 0xc1bd5fc  jal         func_6F57F0
label_6f631c:
    if (ctx->pc == 0x6F631Cu) {
        ctx->pc = 0x6F631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6318u;
        // 0x6f631c: 0xa380c74e  sb          $zero, -0x38B2($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294952782), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6320u;
        goto label_6f6320;
    }
    ctx->pc = 0x6F6318u;
    SET_GPR_U32(ctx, 31, 0x6F6320u);
    ctx->pc = 0x6F631Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6318u;
    // 0x6f631c: 0xa380c74e  sb          $zero, -0x38B2($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952782), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F57F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F57F0u, 0x6F6318u, 0x6F6320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6320u;
label_6f6320:
    // 0x6f6320: 0xc1786c4  jal         func_5E1B10
label_6f6324:
    if (ctx->pc == 0x6F6324u) {
        ctx->pc = 0x6F6328u;
        goto label_6f6328;
    }
    ctx->pc = 0x6F6320u;
    SET_GPR_U32(ctx, 31, 0x6F6328u);
    ctx->pc = 0x5E1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1B10u, 0x6F6320u, 0x6F6328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6328u;
label_6f6328:
    // 0x6f6328: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f6328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f632c:
    // 0x6f632c: 0xc18fdbe  jal         func_63F6F8
label_6f6330:
    if (ctx->pc == 0x6F6330u) {
        ctx->pc = 0x6F6330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F632Cu;
        // 0x6f6330: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6334u;
        goto label_6f6334;
    }
    ctx->pc = 0x6F632Cu;
    SET_GPR_U32(ctx, 31, 0x6F6334u);
    ctx->pc = 0x6F6330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F632Cu;
    // 0x6f6330: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F6F8u, 0x6F632Cu, 0x6F6334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6334u;
label_6f6334:
    // 0x6f6334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f6334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f6338:
    // 0x6f6338: 0xc18fdbe  jal         func_63F6F8
label_6f633c:
    if (ctx->pc == 0x6F633Cu) {
        ctx->pc = 0x6F633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6338u;
        // 0x6f633c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6340u;
        goto label_6f6340;
    }
    ctx->pc = 0x6F6338u;
    SET_GPR_U32(ctx, 31, 0x6F6340u);
    ctx->pc = 0x6F633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6338u;
    // 0x6f633c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F6F8u, 0x6F6338u, 0x6F6340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6340u;
label_6f6340:
    // 0x6f6340: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x6f6340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_6f6344:
    // 0x6f6344: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6f6344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6f6348:
    // 0x6f6348: 0x240407d2  addiu       $a0, $zero, 0x7D2
    ctx->pc = 0x6f6348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2002));
label_6f634c:
    // 0x6f634c: 0x26030038  addiu       $v1, $s0, 0x38
    ctx->pc = 0x6f634cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_6f6350:
    // 0x6f6350: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x6f6350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
label_6f6354:
    // 0x6f6354: 0x0  nop
    ctx->pc = 0x6f6354u;
    // NOP
label_6f6358:
    // 0x6f6358: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x6f6358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_6f635c:
    // 0x6f635c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x6f635cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_6f6360:
    // 0x6f6360: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x6f6360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
label_6f6364:
    // 0x6f6364: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x6f6364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_6f6368:
    // 0x6f6368: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x6f6368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_6f636c:
    // 0x6f636c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x6f636cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_6f6370:
    // 0x6f6370: 0x2610001c  addiu       $s0, $s0, 0x1C
    ctx->pc = 0x6f6370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_6f6374:
    // 0x6f6374: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x6f6374u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_6f6378:
    // 0x6f6378: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
label_6f637c:
    if (ctx->pc == 0x6F637Cu) {
        ctx->pc = 0x6F637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6378u;
        // 0x6f637c: 0xae060018  sw          $a2, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6380u;
        goto label_6f6380;
    }
    ctx->pc = 0x6F6378u;
    {
        const bool branch_taken_0x6f6378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f6378) {
            ctx->pc = 0x6F637Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F6378u;
            // 0x6f637c: 0xae060018  sw          $a2, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F6358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f6358;
        }
    }
    ctx->pc = 0x6F6380u;
label_6f6380:
    // 0x6f6380: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6f6380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f6384:
    // 0x6f6384: 0x0  nop
    ctx->pc = 0x6f6384u;
    // NOP
label_6f6388:
    // 0x6f6388: 0xc1bd89a  jal         func_6F6268
label_6f638c:
    if (ctx->pc == 0x6F638Cu) {
        ctx->pc = 0x6F638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F6388u;
        // 0x6f638c: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F6390u;
        goto label_6f6390;
    }
    ctx->pc = 0x6F6388u;
    SET_GPR_U32(ctx, 31, 0x6F6390u);
    ctx->pc = 0x6F638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F6388u;
    // 0x6f638c: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6268u, 0x6F6388u, 0x6F6390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F6390u;
label_6f6390:
    // 0x6f6390: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6f6390u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6f6394:
    // 0x6f6394: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x6f6394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_6f6398:
    // 0x6f6398: 0x0  nop
    ctx->pc = 0x6f6398u;
    // NOP
label_6f639c:
    // 0x6f639c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_6f63a0:
    if (ctx->pc == 0x6F63A0u) {
        ctx->pc = 0x6F63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F639Cu;
        // 0x6f63a0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F63A4u;
        goto label_6f63a4;
    }
    ctx->pc = 0x6F639Cu;
    {
        const bool branch_taken_0x6f639c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F639Cu;
        // 0x6f63a0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f639c) {
            ctx->pc = 0x6F6388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f6388;
        }
    }
    ctx->pc = 0x6F63A4u;
label_6f63a4:
    // 0x6f63a4: 0x2411001a  addiu       $s1, $zero, 0x1A
    ctx->pc = 0x6f63a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_6f63a8:
    // 0x6f63a8: 0x2452d8c8  addiu       $s2, $v0, -0x2738
    ctx->pc = 0x6f63a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957256));
label_6f63ac:
    // 0x6f63ac: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x6f63acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_6f63b0:
    // 0x6f63b0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6f63b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_6f63b4:
    // 0x6f63b4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x6f63b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_6f63b8:
    // 0x6f63b8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x6f63b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_6f63bc:
    // 0x6f63bc: 0x40f809  jalr        $v0
label_6f63c0:
    if (ctx->pc == 0x6F63C0u) {
        ctx->pc = 0x6F63C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F63BCu;
        // 0x6f63c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F63C4u;
        goto label_6f63c4;
    }
    ctx->pc = 0x6F63BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F63C4u);
        ctx->pc = 0x6F63C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F63BCu;
        // 0x6f63c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F63BCu, 0x6F63C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F63C4u;
label_6f63c4:
    // 0x6f63c4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x6f63c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_6f63c8:
    // 0x6f63c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f63c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f63cc:
    // 0x6f63cc: 0xc1eb53a  jal         func_7AD4E8
label_6f63d0:
    if (ctx->pc == 0x6F63D0u) {
        ctx->pc = 0x6F63D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F63CCu;
        // 0x6f63d0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F63D4u;
        goto label_6f63d4;
    }
    ctx->pc = 0x6F63CCu;
    SET_GPR_U32(ctx, 31, 0x6F63D4u);
    ctx->pc = 0x6F63D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F63CCu;
    // 0x6f63d0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F63CCu, 0x6F63D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F63D4u;
label_6f63d4:
    // 0x6f63d4: 0x623fff6  bgezl       $s1, . + 4 + (-0xA << 2)
label_6f63d8:
    if (ctx->pc == 0x6F63D8u) {
        ctx->pc = 0x6F63D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F63D4u;
        // 0x6f63d8: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F63DCu;
        goto label_6f63dc;
    }
    ctx->pc = 0x6F63D4u;
    {
        const bool branch_taken_0x6f63d4 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x6f63d4) {
            ctx->pc = 0x6F63D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F63D4u;
            // 0x6f63d8: 0x8e500000  lw          $s0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F63B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f63b0;
        }
    }
    ctx->pc = 0x6F63DCu;
label_6f63dc:
    // 0x6f63dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f63dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6f63e0:
    // 0x6f63e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6f63e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6f63e4:
    // 0x6f63e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6f63e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6f63e8:
    // 0x6f63e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f63e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f63ec:
    // 0x6f63ec: 0x3e00008  jr          $ra
label_6f63f0:
    if (ctx->pc == 0x6F63F0u) {
        ctx->pc = 0x6F63F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F63ECu;
        // 0x6f63f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F63F4u;
        goto label_6f63f4;
    }
    ctx->pc = 0x6F63ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F63F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F63ECu;
        // 0x6f63f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F63ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F63F4u;
label_6f63f4:
    // 0x6f63f4: 0x0  nop
    ctx->pc = 0x6f63f4u;
    // NOP
}
