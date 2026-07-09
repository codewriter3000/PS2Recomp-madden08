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

// Function: FUN_004482e0
// Address: 0x4482e0 - 0x4483bc
void FUN_004482e0_0x4482e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004482e0_0x4482e0");
#endif

    switch (ctx->pc) {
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
        default: break;
    }

    ctx->pc = 0x4482e0u;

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
        goto label_fallthrough_0x4483b4;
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
label_fallthrough_0x4483b4:
    ctx->pc = 0x4483BCu;
}
