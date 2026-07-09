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

// Function: sub_005B62E8
// Address: 0x5b62e8 - 0x5b64a8
void sub_005B62E8_0x5b62e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B62E8_0x5b62e8");
#endif

    switch (ctx->pc) {
        case 0x5b62e8u: goto label_5b62e8;
        case 0x5b62ecu: goto label_5b62ec;
        case 0x5b62f0u: goto label_5b62f0;
        case 0x5b62f4u: goto label_5b62f4;
        case 0x5b62f8u: goto label_5b62f8;
        case 0x5b62fcu: goto label_5b62fc;
        case 0x5b6300u: goto label_5b6300;
        case 0x5b6304u: goto label_5b6304;
        case 0x5b6308u: goto label_5b6308;
        case 0x5b630cu: goto label_5b630c;
        case 0x5b6310u: goto label_5b6310;
        case 0x5b6314u: goto label_5b6314;
        case 0x5b6318u: goto label_5b6318;
        case 0x5b631cu: goto label_5b631c;
        case 0x5b6320u: goto label_5b6320;
        case 0x5b6324u: goto label_5b6324;
        case 0x5b6328u: goto label_5b6328;
        case 0x5b632cu: goto label_5b632c;
        case 0x5b6330u: goto label_5b6330;
        case 0x5b6334u: goto label_5b6334;
        case 0x5b6338u: goto label_5b6338;
        case 0x5b633cu: goto label_5b633c;
        case 0x5b6340u: goto label_5b6340;
        case 0x5b6344u: goto label_5b6344;
        case 0x5b6348u: goto label_5b6348;
        case 0x5b634cu: goto label_5b634c;
        case 0x5b6350u: goto label_5b6350;
        case 0x5b6354u: goto label_5b6354;
        case 0x5b6358u: goto label_5b6358;
        case 0x5b635cu: goto label_5b635c;
        case 0x5b6360u: goto label_5b6360;
        case 0x5b6364u: goto label_5b6364;
        case 0x5b6368u: goto label_5b6368;
        case 0x5b636cu: goto label_5b636c;
        case 0x5b6370u: goto label_5b6370;
        case 0x5b6374u: goto label_5b6374;
        case 0x5b6378u: goto label_5b6378;
        case 0x5b637cu: goto label_5b637c;
        case 0x5b6380u: goto label_5b6380;
        case 0x5b6384u: goto label_5b6384;
        case 0x5b6388u: goto label_5b6388;
        case 0x5b638cu: goto label_5b638c;
        case 0x5b6390u: goto label_5b6390;
        case 0x5b6394u: goto label_5b6394;
        case 0x5b6398u: goto label_5b6398;
        case 0x5b639cu: goto label_5b639c;
        case 0x5b63a0u: goto label_5b63a0;
        case 0x5b63a4u: goto label_5b63a4;
        case 0x5b63a8u: goto label_5b63a8;
        case 0x5b63acu: goto label_5b63ac;
        case 0x5b63b0u: goto label_5b63b0;
        case 0x5b63b4u: goto label_5b63b4;
        case 0x5b63b8u: goto label_5b63b8;
        case 0x5b63bcu: goto label_5b63bc;
        case 0x5b63c0u: goto label_5b63c0;
        case 0x5b63c4u: goto label_5b63c4;
        case 0x5b63c8u: goto label_5b63c8;
        case 0x5b63ccu: goto label_5b63cc;
        case 0x5b63d0u: goto label_5b63d0;
        case 0x5b63d4u: goto label_5b63d4;
        case 0x5b63d8u: goto label_5b63d8;
        case 0x5b63dcu: goto label_5b63dc;
        case 0x5b63e0u: goto label_5b63e0;
        case 0x5b63e4u: goto label_5b63e4;
        case 0x5b63e8u: goto label_5b63e8;
        case 0x5b63ecu: goto label_5b63ec;
        case 0x5b63f0u: goto label_5b63f0;
        case 0x5b63f4u: goto label_5b63f4;
        case 0x5b63f8u: goto label_5b63f8;
        case 0x5b63fcu: goto label_5b63fc;
        case 0x5b6400u: goto label_5b6400;
        case 0x5b6404u: goto label_5b6404;
        case 0x5b6408u: goto label_5b6408;
        case 0x5b640cu: goto label_5b640c;
        case 0x5b6410u: goto label_5b6410;
        case 0x5b6414u: goto label_5b6414;
        case 0x5b6418u: goto label_5b6418;
        case 0x5b641cu: goto label_5b641c;
        case 0x5b6420u: goto label_5b6420;
        case 0x5b6424u: goto label_5b6424;
        case 0x5b6428u: goto label_5b6428;
        case 0x5b642cu: goto label_5b642c;
        case 0x5b6430u: goto label_5b6430;
        case 0x5b6434u: goto label_5b6434;
        case 0x5b6438u: goto label_5b6438;
        case 0x5b643cu: goto label_5b643c;
        case 0x5b6440u: goto label_5b6440;
        case 0x5b6444u: goto label_5b6444;
        case 0x5b6448u: goto label_5b6448;
        case 0x5b644cu: goto label_5b644c;
        case 0x5b6450u: goto label_5b6450;
        case 0x5b6454u: goto label_5b6454;
        case 0x5b6458u: goto label_5b6458;
        case 0x5b645cu: goto label_5b645c;
        case 0x5b6460u: goto label_5b6460;
        case 0x5b6464u: goto label_5b6464;
        case 0x5b6468u: goto label_5b6468;
        case 0x5b646cu: goto label_5b646c;
        case 0x5b6470u: goto label_5b6470;
        case 0x5b6474u: goto label_5b6474;
        case 0x5b6478u: goto label_5b6478;
        case 0x5b647cu: goto label_5b647c;
        case 0x5b6480u: goto label_5b6480;
        case 0x5b6484u: goto label_5b6484;
        case 0x5b6488u: goto label_5b6488;
        case 0x5b648cu: goto label_5b648c;
        case 0x5b6490u: goto label_5b6490;
        case 0x5b6494u: goto label_5b6494;
        case 0x5b6498u: goto label_5b6498;
        case 0x5b649cu: goto label_5b649c;
        case 0x5b64a0u: goto label_5b64a0;
        case 0x5b64a4u: goto label_5b64a4;
        default: break;
    }

    ctx->pc = 0x5b62e8u;

label_5b62e8:
    // 0x5b62e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5b62e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_5b62ec:
    // 0x5b62ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5b62ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_5b62f0:
    // 0x5b62f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5b62f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_5b62f4:
    // 0x5b62f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5b62f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5b62f8:
    // 0x5b62f8: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5b62f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_5b62fc:
    // 0x5b62fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b62fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b6300:
    // 0x5b6300: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b6300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b6304:
    // 0x5b6304: 0xc16d7a4  jal         func_5B5E90
label_5b6308:
    if (ctx->pc == 0x5B6308u) {
        ctx->pc = 0x5B6308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6304u;
        // 0x5b6308: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B630Cu;
        goto label_5b630c;
    }
    ctx->pc = 0x5B6304u;
    SET_GPR_U32(ctx, 31, 0x5B630Cu);
    ctx->pc = 0x5B6308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6304u;
    // 0x5b6308: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5E90u, 0x5B6304u, 0x5B630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B630Cu;
label_5b630c:
    // 0x5b630c: 0x24020218  addiu       $v0, $zero, 0x218
    ctx->pc = 0x5b630cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
label_5b6310:
    // 0x5b6310: 0x24030648  addiu       $v1, $zero, 0x648
    ctx->pc = 0x5b6310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1608));
label_5b6314:
    // 0x5b6314: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x5b6314u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_5b6318:
    // 0x5b6318: 0x2238818  mult        $s1, $s1, $v1
    ctx->pc = 0x5b6318u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
label_5b631c:
    // 0x5b631c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5b631cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5b6320:
    // 0x5b6320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b6324:
    // 0x5b6324: 0x2442d6e8  addiu       $v0, $v0, -0x2918
    ctx->pc = 0x5b6324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956776));
label_5b6328:
    // 0x5b6328: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x5b6328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_5b632c:
    // 0x5b632c: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x5b632cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_5b6330:
    // 0x5b6330: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5b6330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b6334:
    // 0x5b6334: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5b6334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b6338:
    // 0x5b6338: 0x3e00008  jr          $ra
label_5b633c:
    if (ctx->pc == 0x5B633Cu) {
        ctx->pc = 0x5B633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6338u;
        // 0x5b633c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B6340u;
        goto label_5b6340;
    }
    ctx->pc = 0x5B6338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6338u;
        // 0x5b633c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6340u;
label_5b6340:
    // 0x5b6340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_5b6344:
    // 0x5b6344: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b6344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5b6348:
    // 0x5b6348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b634c:
    // 0x5b634c: 0x2442acc0  addiu       $v0, $v0, -0x5340
    ctx->pc = 0x5b634cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945984));
label_5b6350:
    // 0x5b6350: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5b6350u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_5b6354:
    // 0x5b6354: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_5b6358:
    if (ctx->pc == 0x5B6358u) {
        ctx->pc = 0x5B6358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6354u;
        // 0x5b6358: 0xac820028  sw          $v0, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B635Cu;
        goto label_5b635c;
    }
    ctx->pc = 0x5B6354u;
    {
        const bool branch_taken_0x5b6354 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6354u;
        // 0x5b6358: 0xac820028  sw          $v0, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6354) {
            ctx->pc = 0x5B6364u;
            goto label_5b6364;
        }
    }
    ctx->pc = 0x5B635Cu;
label_5b635c:
    // 0x5b635c: 0xc1f203e  jal         func_7C80F8
label_5b6360:
    if (ctx->pc == 0x5B6360u) {
        ctx->pc = 0x5B6364u;
        goto label_5b6364;
    }
    ctx->pc = 0x5B635Cu;
    SET_GPR_U32(ctx, 31, 0x5B6364u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5B635Cu, 0x5B6364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6364u;
label_5b6364:
    // 0x5b6364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b6368:
    // 0x5b6368: 0x3e00008  jr          $ra
label_5b636c:
    if (ctx->pc == 0x5B636Cu) {
        ctx->pc = 0x5B636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6368u;
        // 0x5b636c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B6370u;
        goto label_5b6370;
    }
    ctx->pc = 0x5B6368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6368u;
        // 0x5b636c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6370u;
label_5b6370:
    // 0x5b6370: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5b6370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_5b6374:
    // 0x5b6374: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b6374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5b6378:
    // 0x5b6378: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b6378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_5b637c:
    // 0x5b637c: 0x2442aca8  addiu       $v0, $v0, -0x5358
    ctx->pc = 0x5b637cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945960));
label_5b6380:
    // 0x5b6380: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5b6380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_5b6384:
    // 0x5b6384: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b6384u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5b6388:
    // 0x5b6388: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b6388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_5b638c:
    // 0x5b638c: 0x26230258  addiu       $v1, $s1, 0x258
    ctx->pc = 0x5b638cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 600));
label_5b6390:
    // 0x5b6390: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5b6390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_5b6394:
    // 0x5b6394: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5b6394u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5b6398:
    // 0x5b6398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b639c:
    // 0x5b639c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_5b63a0:
    if (ctx->pc == 0x5B63A0u) {
        ctx->pc = 0x5B63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B639Cu;
        // 0x5b63a0: 0xae221ddc  sw          $v0, 0x1DDC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 7644), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B63A4u;
        goto label_5b63a4;
    }
    ctx->pc = 0x5B639Cu;
    {
        const bool branch_taken_0x5b639c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B63A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B639Cu;
        // 0x5b63a0: 0xae221ddc  sw          $v0, 0x1DDC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 7644), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b639c) {
            ctx->pc = 0x5B63D8u;
            goto label_5b63d8;
        }
    }
    ctx->pc = 0x5B63A4u;
label_5b63a4:
    // 0x5b63a4: 0x26301dd8  addiu       $s0, $s1, 0x1DD8
    ctx->pc = 0x5b63a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 7640));
label_5b63a8:
    // 0x5b63a8: 0x1070000b  beq         $v1, $s0, . + 4 + (0xB << 2)
label_5b63ac:
    if (ctx->pc == 0x5B63ACu) {
        ctx->pc = 0x5B63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63A8u;
        // 0x5b63ac: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B63B0u;
        goto label_5b63b0;
    }
    ctx->pc = 0x5B63A8u;
    {
        const bool branch_taken_0x5b63a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x5B63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63A8u;
        // 0x5b63ac: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b63a8) {
            ctx->pc = 0x5B63D8u;
            goto label_5b63d8;
        }
    }
    ctx->pc = 0x5B63B0u;
label_5b63b0:
    // 0x5b63b0: 0x2610ffd4  addiu       $s0, $s0, -0x2C
    ctx->pc = 0x5b63b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967252));
label_5b63b4:
    // 0x5b63b4: 0x0  nop
    ctx->pc = 0x5b63b4u;
    // NOP
label_5b63b8:
    // 0x5b63b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b63b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b63bc:
    // 0x5b63bc: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x5b63bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_5b63c0:
    // 0x5b63c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5b63c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5b63c4:
    // 0x5b63c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5b63c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5b63c8:
    // 0x5b63c8: 0x60f809  jalr        $v1
label_5b63cc:
    if (ctx->pc == 0x5B63CCu) {
        ctx->pc = 0x5B63CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63C8u;
        // 0x5b63cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B63D0u;
        goto label_5b63d0;
    }
    ctx->pc = 0x5B63C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5B63D0u);
        ctx->pc = 0x5B63CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63C8u;
        // 0x5b63cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B63C8u, 0x5B63D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5B63D0u;
label_5b63d0:
    // 0x5b63d0: 0x1650fff9  bne         $s2, $s0, . + 4 + (-0x7 << 2)
label_5b63d4:
    if (ctx->pc == 0x5B63D4u) {
        ctx->pc = 0x5B63D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63D0u;
        // 0x5b63d4: 0x2610ffd4  addiu       $s0, $s0, -0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967252));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B63D8u;
        goto label_5b63d8;
    }
    ctx->pc = 0x5B63D0u;
    {
        const bool branch_taken_0x5b63d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x5B63D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63D0u;
        // 0x5b63d4: 0x2610ffd4  addiu       $s0, $s0, -0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b63d0) {
            ctx->pc = 0x5B63B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b63b8;
        }
    }
    ctx->pc = 0x5B63D8u;
label_5b63d8:
    // 0x5b63d8: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x5b63d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
label_5b63dc:
    // 0x5b63dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_5b63e0:
    if (ctx->pc == 0x5B63E0u) {
        ctx->pc = 0x5B63E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63DCu;
        // 0x5b63e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B63E4u;
        goto label_5b63e4;
    }
    ctx->pc = 0x5B63DCu;
    {
        const bool branch_taken_0x5b63dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B63E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63DCu;
        // 0x5b63e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b63dc) {
            ctx->pc = 0x5B63F0u;
            goto label_5b63f0;
        }
    }
    ctx->pc = 0x5B63E4u;
label_5b63e4:
    // 0x5b63e4: 0xc1f203e  jal         func_7C80F8
label_5b63e8:
    if (ctx->pc == 0x5B63E8u) {
        ctx->pc = 0x5B63E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B63E4u;
        // 0x5b63e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B63ECu;
        goto label_5b63ec;
    }
    ctx->pc = 0x5B63E4u;
    SET_GPR_U32(ctx, 31, 0x5B63ECu);
    ctx->pc = 0x5B63E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B63E4u;
    // 0x5b63e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5B63E4u, 0x5B63ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B63ECu;
label_5b63ec:
    // 0x5b63ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b63ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5b63f0:
    // 0x5b63f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b63f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b63f4:
    // 0x5b63f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5b63f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5b63f8:
    // 0x5b63f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5b63f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b63fc:
    // 0x5b63fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b63fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b6400:
    // 0x5b6400: 0x3e00008  jr          $ra
label_5b6404:
    if (ctx->pc == 0x5B6404u) {
        ctx->pc = 0x5B6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6400u;
        // 0x5b6404: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B6408u;
        goto label_5b6408;
    }
    ctx->pc = 0x5B6400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6400u;
        // 0x5b6404: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6408u;
label_5b6408:
    // 0x5b6408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b6408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_5b640c:
    // 0x5b640c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b640cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5b6410:
    // 0x5b6410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5b6414:
    // 0x5b6414: 0x2442ac90  addiu       $v0, $v0, -0x5370
    ctx->pc = 0x5b6414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945936));
label_5b6418:
    // 0x5b6418: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5b6418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
label_5b641c:
    // 0x5b641c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_5b6420:
    if (ctx->pc == 0x5B6420u) {
        ctx->pc = 0x5B6420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B641Cu;
        // 0x5b6420: 0xac8200e4  sw          $v0, 0xE4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B6424u;
        goto label_5b6424;
    }
    ctx->pc = 0x5B641Cu;
    {
        const bool branch_taken_0x5b641c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B641Cu;
        // 0x5b6420: 0xac8200e4  sw          $v0, 0xE4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b641c) {
            ctx->pc = 0x5B642Cu;
            goto label_5b642c;
        }
    }
    ctx->pc = 0x5B6424u;
label_5b6424:
    // 0x5b6424: 0xc1f203e  jal         func_7C80F8
label_5b6428:
    if (ctx->pc == 0x5B6428u) {
        ctx->pc = 0x5B642Cu;
        goto label_5b642c;
    }
    ctx->pc = 0x5B6424u;
    SET_GPR_U32(ctx, 31, 0x5B642Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5B6424u, 0x5B642Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B642Cu;
label_5b642c:
    // 0x5b642c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b642cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b6430:
    // 0x5b6430: 0x3e00008  jr          $ra
label_5b6434:
    if (ctx->pc == 0x5B6434u) {
        ctx->pc = 0x5B6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6430u;
        // 0x5b6434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B6438u;
        goto label_5b6438;
    }
    ctx->pc = 0x5B6430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B6434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6430u;
        // 0x5b6434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B6430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B6438u;
label_5b6438:
    // 0x5b6438: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b6438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_5b643c:
    // 0x5b643c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b643cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_5b6440:
    // 0x5b6440: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
label_5b6444:
    if (ctx->pc == 0x5B6444u) {
        ctx->pc = 0x5B6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6440u;
        // 0x5b6444: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B6448u;
        goto label_5b6448;
    }
    ctx->pc = 0x5B6440u;
    {
        const bool branch_taken_0x5b6440 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6440u;
        // 0x5b6444: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6440) {
            ctx->pc = 0x5B6484u;
            goto label_5b6484;
        }
    }
    ctx->pc = 0x5B6448u;
label_5b6448:
    // 0x5b6448: 0xc48105c0  lwc1        $f1, 0x5C0($a0)
    ctx->pc = 0x5b6448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 1472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5b644c:
    // 0x5b644c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5b644cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b6450:
    // 0x5b6450: 0xc4a005c0  lwc1        $f0, 0x5C0($a1)
    ctx->pc = 0x5b6450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b6454:
    // 0x5b6454: 0x908205c4  lbu         $v0, 0x5C4($a0)
    ctx->pc = 0x5b6454u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1476)));
label_5b6458:
    // 0x5b6458: 0x90a305c4  lbu         $v1, 0x5C4($a1)
    ctx->pc = 0x5b6458u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1476)));
label_5b645c:
    // 0x5b645c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5b645cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5b6460:
    // 0x5b6460: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x5b6460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_5b6464:
    // 0x5b6464: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_5b6468:
    if (ctx->pc == 0x5B6468u) {
        ctx->pc = 0x5B6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6464u;
        // 0x5b6468: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B646Cu;
        goto label_5b646c;
    }
    ctx->pc = 0x5B6464u;
    {
        const bool branch_taken_0x5b6464 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6464u;
        // 0x5b6468: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6464) {
            ctx->pc = 0x5B6470u;
            goto label_5b6470;
        }
    }
    ctx->pc = 0x5B646Cu;
label_5b646c:
    // 0x5b646c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b646cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b6470:
    // 0x5b6470: 0x2068025  or          $s0, $s0, $a2
    ctx->pc = 0x5b6470u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 6));
label_5b6474:
    // 0x5b6474: 0xc1eb582  jal         func_7AD608
label_5b6478:
    if (ctx->pc == 0x5B6478u) {
        ctx->pc = 0x5B6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6474u;
        // 0x5b6478: 0x2406018c  addiu       $a2, $zero, 0x18C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 396));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B647Cu;
        goto label_5b647c;
    }
    ctx->pc = 0x5B6474u;
    SET_GPR_U32(ctx, 31, 0x5B647Cu);
    ctx->pc = 0x5B6478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6474u;
    // 0x5b6478: 0x2406018c  addiu       $a2, $zero, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x5B6474u, 0x5B647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B647Cu;
label_5b647c:
    // 0x5b647c: 0x10000005  b           . + 4 + (0x5 << 2)
label_5b6480:
    if (ctx->pc == 0x5B6480u) {
        ctx->pc = 0x5B6480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B647Cu;
        // 0x5b6480: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B6484u;
        goto label_5b6484;
    }
    ctx->pc = 0x5B647Cu;
    {
        const bool branch_taken_0x5b647c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B647Cu;
        // 0x5b6480: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b647c) {
            ctx->pc = 0x5B6494u;
            goto label_5b6494;
        }
    }
    ctx->pc = 0x5B6484u;
label_5b6484:
    // 0x5b6484: 0x240505cc  addiu       $a1, $zero, 0x5CC
    ctx->pc = 0x5b6484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1484));
label_5b6488:
    // 0x5b6488: 0xc206886  jal         func_81A218
label_5b648c:
    if (ctx->pc == 0x5B648Cu) {
        ctx->pc = 0x5B648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6488u;
        // 0x5b648c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B6490u;
        goto label_5b6490;
    }
    ctx->pc = 0x5B6488u;
    SET_GPR_U32(ctx, 31, 0x5B6490u);
    ctx->pc = 0x5B648Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6488u;
    // 0x5b648c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5B6488u, 0x5B6490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6490u;
label_5b6490:
    // 0x5b6490: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b6490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5b6494:
    // 0x5b6494: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5b6494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b6498:
    // 0x5b6498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b6498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b649c:
    // 0x5b649c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b649cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b64a0:
    // 0x5b64a0: 0x3e00008  jr          $ra
label_5b64a4:
    if (ctx->pc == 0x5B64A4u) {
        ctx->pc = 0x5B64A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B64A0u;
        // 0x5b64a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B64A8u;
        goto label_fallthrough_0x5b64a0;
    }
    ctx->pc = 0x5B64A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B64A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B64A0u;
        // 0x5b64a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B64A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5b64a0:
    ctx->pc = 0x5B64A8u;
}
