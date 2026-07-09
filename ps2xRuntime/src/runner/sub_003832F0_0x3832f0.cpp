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

// Function: sub_003832F0
// Address: 0x3832f0 - 0x383498
void sub_003832F0_0x3832f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003832F0_0x3832f0");
#endif

    switch (ctx->pc) {
        case 0x3832f0u: goto label_3832f0;
        case 0x3832f4u: goto label_3832f4;
        case 0x3832f8u: goto label_3832f8;
        case 0x3832fcu: goto label_3832fc;
        case 0x383300u: goto label_383300;
        case 0x383304u: goto label_383304;
        case 0x383308u: goto label_383308;
        case 0x38330cu: goto label_38330c;
        case 0x383310u: goto label_383310;
        case 0x383314u: goto label_383314;
        case 0x383318u: goto label_383318;
        case 0x38331cu: goto label_38331c;
        case 0x383320u: goto label_383320;
        case 0x383324u: goto label_383324;
        case 0x383328u: goto label_383328;
        case 0x38332cu: goto label_38332c;
        case 0x383330u: goto label_383330;
        case 0x383334u: goto label_383334;
        case 0x383338u: goto label_383338;
        case 0x38333cu: goto label_38333c;
        case 0x383340u: goto label_383340;
        case 0x383344u: goto label_383344;
        case 0x383348u: goto label_383348;
        case 0x38334cu: goto label_38334c;
        case 0x383350u: goto label_383350;
        case 0x383354u: goto label_383354;
        case 0x383358u: goto label_383358;
        case 0x38335cu: goto label_38335c;
        case 0x383360u: goto label_383360;
        case 0x383364u: goto label_383364;
        case 0x383368u: goto label_383368;
        case 0x38336cu: goto label_38336c;
        case 0x383370u: goto label_383370;
        case 0x383374u: goto label_383374;
        case 0x383378u: goto label_383378;
        case 0x38337cu: goto label_38337c;
        case 0x383380u: goto label_383380;
        case 0x383384u: goto label_383384;
        case 0x383388u: goto label_383388;
        case 0x38338cu: goto label_38338c;
        case 0x383390u: goto label_383390;
        case 0x383394u: goto label_383394;
        case 0x383398u: goto label_383398;
        case 0x38339cu: goto label_38339c;
        case 0x3833a0u: goto label_3833a0;
        case 0x3833a4u: goto label_3833a4;
        case 0x3833a8u: goto label_3833a8;
        case 0x3833acu: goto label_3833ac;
        case 0x3833b0u: goto label_3833b0;
        case 0x3833b4u: goto label_3833b4;
        case 0x3833b8u: goto label_3833b8;
        case 0x3833bcu: goto label_3833bc;
        case 0x3833c0u: goto label_3833c0;
        case 0x3833c4u: goto label_3833c4;
        case 0x3833c8u: goto label_3833c8;
        case 0x3833ccu: goto label_3833cc;
        case 0x3833d0u: goto label_3833d0;
        case 0x3833d4u: goto label_3833d4;
        case 0x3833d8u: goto label_3833d8;
        case 0x3833dcu: goto label_3833dc;
        case 0x3833e0u: goto label_3833e0;
        case 0x3833e4u: goto label_3833e4;
        case 0x3833e8u: goto label_3833e8;
        case 0x3833ecu: goto label_3833ec;
        case 0x3833f0u: goto label_3833f0;
        case 0x3833f4u: goto label_3833f4;
        case 0x3833f8u: goto label_3833f8;
        case 0x3833fcu: goto label_3833fc;
        case 0x383400u: goto label_383400;
        case 0x383404u: goto label_383404;
        case 0x383408u: goto label_383408;
        case 0x38340cu: goto label_38340c;
        case 0x383410u: goto label_383410;
        case 0x383414u: goto label_383414;
        case 0x383418u: goto label_383418;
        case 0x38341cu: goto label_38341c;
        case 0x383420u: goto label_383420;
        case 0x383424u: goto label_383424;
        case 0x383428u: goto label_383428;
        case 0x38342cu: goto label_38342c;
        case 0x383430u: goto label_383430;
        case 0x383434u: goto label_383434;
        case 0x383438u: goto label_383438;
        case 0x38343cu: goto label_38343c;
        case 0x383440u: goto label_383440;
        case 0x383444u: goto label_383444;
        case 0x383448u: goto label_383448;
        case 0x38344cu: goto label_38344c;
        case 0x383450u: goto label_383450;
        case 0x383454u: goto label_383454;
        case 0x383458u: goto label_383458;
        case 0x38345cu: goto label_38345c;
        case 0x383460u: goto label_383460;
        case 0x383464u: goto label_383464;
        case 0x383468u: goto label_383468;
        case 0x38346cu: goto label_38346c;
        case 0x383470u: goto label_383470;
        case 0x383474u: goto label_383474;
        case 0x383478u: goto label_383478;
        case 0x38347cu: goto label_38347c;
        case 0x383480u: goto label_383480;
        case 0x383484u: goto label_383484;
        case 0x383488u: goto label_383488;
        case 0x38348cu: goto label_38348c;
        case 0x383490u: goto label_383490;
        case 0x383494u: goto label_383494;
        default: break;
    }

    ctx->pc = 0x3832f0u;

label_3832f0:
    // 0x3832f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3832f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3832f4:
    // 0x3832f4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3832f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3832f8:
    // 0x3832f8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3832f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3832fc:
    // 0x3832fc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3832fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_383300:
    // 0x383300: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x383300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_383304:
    // 0x383304: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x383304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_383308:
    // 0x383308: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x383308u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38330c:
    // 0x38330c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38330cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_383310:
    // 0x383310: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x383310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_383314:
    // 0x383314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_383318:
    // 0x383318: 0xc0e3caa  jal         func_38F2A8
label_38331c:
    if (ctx->pc == 0x38331Cu) {
        ctx->pc = 0x38331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383318u;
        // 0x38331c: 0x24c60290  addiu       $a2, $a2, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383320u;
        goto label_383320;
    }
    ctx->pc = 0x383318u;
    SET_GPR_U32(ctx, 31, 0x383320u);
    ctx->pc = 0x38331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383318u;
    // 0x38331c: 0x24c60290  addiu       $a2, $a2, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x383318u, 0x383320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383320u;
label_383320:
    // 0x383320: 0x26320018  addiu       $s2, $s1, 0x18
    ctx->pc = 0x383320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_383324:
    // 0x383324: 0xc0de432  jal         func_3790C8
label_383328:
    if (ctx->pc == 0x383328u) {
        ctx->pc = 0x383328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383324u;
        // 0x383328: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38332Cu;
        goto label_38332c;
    }
    ctx->pc = 0x383324u;
    SET_GPR_U32(ctx, 31, 0x38332Cu);
    ctx->pc = 0x383328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383324u;
    // 0x383328: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3790C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3790C8u, 0x383324u, 0x38332Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38332Cu;
label_38332c:
    // 0x38332c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38332cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_383330:
    // 0x383330: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x383330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_383334:
    // 0x383334: 0x2463e548  addiu       $v1, $v1, -0x1AB8
    ctx->pc = 0x383334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960456));
label_383338:
    // 0x383338: 0x2442e568  addiu       $v0, $v0, -0x1A98
    ctx->pc = 0x383338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960488));
label_38333c:
    // 0x38333c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x38333cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_383340:
    // 0x383340: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x383340u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_383344:
    // 0x383344: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x383344u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_383348:
    // 0x383348: 0xc115ad6  jal         func_456B58
label_38334c:
    if (ctx->pc == 0x38334Cu) {
        ctx->pc = 0x38334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383348u;
        // 0x38334c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383350u;
        goto label_383350;
    }
    ctx->pc = 0x383348u;
    SET_GPR_U32(ctx, 31, 0x383350u);
    ctx->pc = 0x38334Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383348u;
    // 0x38334c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x383348u, 0x383350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383350u;
label_383350:
    // 0x383350: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x383350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_383354:
    // 0x383354: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x383354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_383358:
    // 0x383358: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x383358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_38335c:
    // 0x38335c: 0xa0f809  jalr        $a1
label_383360:
    if (ctx->pc == 0x383360u) {
        ctx->pc = 0x383360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38335Cu;
        // 0x383360: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383364u;
        goto label_383364;
    }
    ctx->pc = 0x38335Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x383364u);
        ctx->pc = 0x383360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38335Cu;
        // 0x383360: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38335Cu, 0x383364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383364u;
label_383364:
    // 0x383364: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x383364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_383368:
    // 0x383368: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x383368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_38336c:
    // 0x38336c: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x38336cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_383370:
    // 0x383370: 0xa0f809  jalr        $a1
label_383374:
    if (ctx->pc == 0x383374u) {
        ctx->pc = 0x383374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383370u;
        // 0x383374: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383378u;
        goto label_383378;
    }
    ctx->pc = 0x383370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x383378u);
        ctx->pc = 0x383374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383370u;
        // 0x383374: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383370u, 0x383378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x383378u;
label_383378:
    // 0x383378: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x383378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38337c:
    // 0x38337c: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x38337cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_383380:
    // 0x383380: 0xc115d5a  jal         func_457568
label_383384:
    if (ctx->pc == 0x383384u) {
        ctx->pc = 0x383384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383380u;
        // 0x383384: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383388u;
        goto label_383388;
    }
    ctx->pc = 0x383380u;
    SET_GPR_U32(ctx, 31, 0x383388u);
    ctx->pc = 0x383384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383380u;
    // 0x383384: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383380u, 0x383388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383388u;
label_383388:
    // 0x383388: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x383388u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_38338c:
    // 0x38338c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x38338cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_383390:
    // 0x383390: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x383390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_383394:
    // 0x383394: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x383394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_383398:
    // 0x383398: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x383398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38339c:
    // 0x38339c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38339cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3833a0:
    // 0x3833a0: 0x40f809  jalr        $v0
label_3833a4:
    if (ctx->pc == 0x3833A4u) {
        ctx->pc = 0x3833A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3833A0u;
        // 0x3833a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3833A8u;
        goto label_3833a8;
    }
    ctx->pc = 0x3833A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3833A8u);
        ctx->pc = 0x3833A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3833A0u;
        // 0x3833a4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3833A0u, 0x3833A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3833A8u;
label_3833a8:
    // 0x3833a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3833a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3833ac:
    // 0x3833ac: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x3833acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_3833b0:
    // 0x3833b0: 0xc115d5a  jal         func_457568
label_3833b4:
    if (ctx->pc == 0x3833B4u) {
        ctx->pc = 0x3833B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3833B0u;
        // 0x3833b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3833B8u;
        goto label_3833b8;
    }
    ctx->pc = 0x3833B0u;
    SET_GPR_U32(ctx, 31, 0x3833B8u);
    ctx->pc = 0x3833B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3833B0u;
    // 0x3833b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3833B0u, 0x3833B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3833B8u;
label_3833b8:
    // 0x3833b8: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x3833b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_3833bc:
    // 0x3833bc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3833bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3833c0:
    // 0x3833c0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3833c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3833c4:
    // 0x3833c4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3833c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3833c8:
    // 0x3833c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3833c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3833cc:
    // 0x3833cc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3833ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3833d0:
    // 0x3833d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3833d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3833d4:
    // 0x3833d4: 0x3e00008  jr          $ra
label_3833d8:
    if (ctx->pc == 0x3833D8u) {
        ctx->pc = 0x3833D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3833D4u;
        // 0x3833d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3833DCu;
        goto label_3833dc;
    }
    ctx->pc = 0x3833D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3833D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3833D4u;
        // 0x3833d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3833D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3833DCu;
label_3833dc:
    // 0x3833dc: 0x0  nop
    ctx->pc = 0x3833dcu;
    // NOP
label_3833e0:
    // 0x3833e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3833e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3833e4:
    // 0x3833e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3833e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3833e8:
    // 0x3833e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3833e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3833ec:
    // 0x3833ec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3833ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3833f0:
    // 0x3833f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3833f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3833f4:
    // 0x3833f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3833f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3833f8:
    // 0x3833f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3833f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3833fc:
    // 0x3833fc: 0x2442e548  addiu       $v0, $v0, -0x1AB8
    ctx->pc = 0x3833fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960456));
label_383400:
    // 0x383400: 0x2463e568  addiu       $v1, $v1, -0x1A98
    ctx->pc = 0x383400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960488));
label_383404:
    // 0x383404: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x383404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_383408:
    // 0x383408: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x383408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_38340c:
    // 0x38340c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x38340cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_383410:
    // 0x383410: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_383414:
    if (ctx->pc == 0x383414u) {
        ctx->pc = 0x383414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383410u;
        // 0x383414: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383418u;
        goto label_383418;
    }
    ctx->pc = 0x383410u;
    {
        const bool branch_taken_0x383410 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x383414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383410u;
        // 0x383414: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383410) {
            ctx->pc = 0x38342Cu;
            goto label_38342c;
        }
    }
    ctx->pc = 0x383418u;
label_383418:
    // 0x383418: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x383418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38341c:
    // 0x38341c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38341cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_383420:
    // 0x383420: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x383420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_383424:
    // 0x383424: 0x60f809  jalr        $v1
label_383428:
    if (ctx->pc == 0x383428u) {
        ctx->pc = 0x383428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383424u;
        // 0x383428: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38342Cu;
        goto label_38342c;
    }
    ctx->pc = 0x383424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38342Cu);
        ctx->pc = 0x383428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383424u;
        // 0x383428: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383424u, 0x38342Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38342Cu;
label_38342c:
    // 0x38342c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x38342cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_383430:
    // 0x383430: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_383434:
    if (ctx->pc == 0x383434u) {
        ctx->pc = 0x383434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383430u;
        // 0x383434: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383438u;
        goto label_383438;
    }
    ctx->pc = 0x383430u;
    {
        const bool branch_taken_0x383430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x383430) {
            ctx->pc = 0x383434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383430u;
            // 0x383434: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383444u;
            goto label_383444;
        }
    }
    ctx->pc = 0x383438u;
label_383438:
    // 0x383438: 0xc115d3c  jal         func_4574F0
label_38343c:
    if (ctx->pc == 0x38343Cu) {
        ctx->pc = 0x383440u;
        goto label_383440;
    }
    ctx->pc = 0x383438u;
    SET_GPR_U32(ctx, 31, 0x383440u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x383438u, 0x383440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383440u;
label_383440:
    // 0x383440: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x383440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_383444:
    // 0x383444: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_383448:
    if (ctx->pc == 0x383448u) {
        ctx->pc = 0x383448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383444u;
        // 0x383448: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38344Cu;
        goto label_38344c;
    }
    ctx->pc = 0x383444u;
    {
        const bool branch_taken_0x383444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x383444) {
            ctx->pc = 0x383448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383444u;
            // 0x383448: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383458u;
            goto label_383458;
        }
    }
    ctx->pc = 0x38344Cu;
label_38344c:
    // 0x38344c: 0xc115d3c  jal         func_4574F0
label_383450:
    if (ctx->pc == 0x383450u) {
        ctx->pc = 0x383454u;
        goto label_383454;
    }
    ctx->pc = 0x38344Cu;
    SET_GPR_U32(ctx, 31, 0x383454u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38344Cu, 0x383454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383454u;
label_383454:
    // 0x383454: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x383454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_383458:
    // 0x383458: 0xc0de438  jal         func_3790E0
label_38345c:
    if (ctx->pc == 0x38345Cu) {
        ctx->pc = 0x38345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383458u;
        // 0x38345c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383460u;
        goto label_383460;
    }
    ctx->pc = 0x383458u;
    SET_GPR_U32(ctx, 31, 0x383460u);
    ctx->pc = 0x38345Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383458u;
    // 0x38345c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3790E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3790E0u, 0x383458u, 0x383460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383460u;
label_383460:
    // 0x383460: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_383464:
    // 0x383464: 0xc0e3ccc  jal         func_38F330
label_383468:
    if (ctx->pc == 0x383468u) {
        ctx->pc = 0x383468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383464u;
        // 0x383468: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38346Cu;
        goto label_38346c;
    }
    ctx->pc = 0x383464u;
    SET_GPR_U32(ctx, 31, 0x38346Cu);
    ctx->pc = 0x383468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383464u;
    // 0x383468: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x383464u, 0x38346Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38346Cu;
label_38346c:
    // 0x38346c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x38346cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_383470:
    // 0x383470: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_383474:
    if (ctx->pc == 0x383474u) {
        ctx->pc = 0x383474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383470u;
        // 0x383474: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383478u;
        goto label_383478;
    }
    ctx->pc = 0x383470u;
    {
        const bool branch_taken_0x383470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x383470) {
            ctx->pc = 0x383474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383470u;
            // 0x383474: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383484u;
            goto label_383484;
        }
    }
    ctx->pc = 0x383478u;
label_383478:
    // 0x383478: 0xc115cfa  jal         func_4573E8
label_38347c:
    if (ctx->pc == 0x38347Cu) {
        ctx->pc = 0x38347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383478u;
        // 0x38347c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383480u;
        goto label_383480;
    }
    ctx->pc = 0x383478u;
    SET_GPR_U32(ctx, 31, 0x383480u);
    ctx->pc = 0x38347Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383478u;
    // 0x38347c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x383478u, 0x383480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383480u;
label_383480:
    // 0x383480: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383484:
    // 0x383484: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x383484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_383488:
    // 0x383488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38348c:
    // 0x38348c: 0x3e00008  jr          $ra
label_383490:
    if (ctx->pc == 0x383490u) {
        ctx->pc = 0x383490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38348Cu;
        // 0x383490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383494u;
        goto label_383494;
    }
    ctx->pc = 0x38348Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38348Cu;
        // 0x383490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38348Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383494u;
label_383494:
    // 0x383494: 0x0  nop
    ctx->pc = 0x383494u;
    // NOP
}
