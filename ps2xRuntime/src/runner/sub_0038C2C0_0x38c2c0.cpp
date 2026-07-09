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

// Function: sub_0038C2C0
// Address: 0x38c2c0 - 0x38c5c8
void sub_0038C2C0_0x38c2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038C2C0_0x38c2c0");
#endif

    switch (ctx->pc) {
        case 0x38c2c0u: goto label_38c2c0;
        case 0x38c2c4u: goto label_38c2c4;
        case 0x38c2c8u: goto label_38c2c8;
        case 0x38c2ccu: goto label_38c2cc;
        case 0x38c2d0u: goto label_38c2d0;
        case 0x38c2d4u: goto label_38c2d4;
        case 0x38c2d8u: goto label_38c2d8;
        case 0x38c2dcu: goto label_38c2dc;
        case 0x38c2e0u: goto label_38c2e0;
        case 0x38c2e4u: goto label_38c2e4;
        case 0x38c2e8u: goto label_38c2e8;
        case 0x38c2ecu: goto label_38c2ec;
        case 0x38c2f0u: goto label_38c2f0;
        case 0x38c2f4u: goto label_38c2f4;
        case 0x38c2f8u: goto label_38c2f8;
        case 0x38c2fcu: goto label_38c2fc;
        case 0x38c300u: goto label_38c300;
        case 0x38c304u: goto label_38c304;
        case 0x38c308u: goto label_38c308;
        case 0x38c30cu: goto label_38c30c;
        case 0x38c310u: goto label_38c310;
        case 0x38c314u: goto label_38c314;
        case 0x38c318u: goto label_38c318;
        case 0x38c31cu: goto label_38c31c;
        case 0x38c320u: goto label_38c320;
        case 0x38c324u: goto label_38c324;
        case 0x38c328u: goto label_38c328;
        case 0x38c32cu: goto label_38c32c;
        case 0x38c330u: goto label_38c330;
        case 0x38c334u: goto label_38c334;
        case 0x38c338u: goto label_38c338;
        case 0x38c33cu: goto label_38c33c;
        case 0x38c340u: goto label_38c340;
        case 0x38c344u: goto label_38c344;
        case 0x38c348u: goto label_38c348;
        case 0x38c34cu: goto label_38c34c;
        case 0x38c350u: goto label_38c350;
        case 0x38c354u: goto label_38c354;
        case 0x38c358u: goto label_38c358;
        case 0x38c35cu: goto label_38c35c;
        case 0x38c360u: goto label_38c360;
        case 0x38c364u: goto label_38c364;
        case 0x38c368u: goto label_38c368;
        case 0x38c36cu: goto label_38c36c;
        case 0x38c370u: goto label_38c370;
        case 0x38c374u: goto label_38c374;
        case 0x38c378u: goto label_38c378;
        case 0x38c37cu: goto label_38c37c;
        case 0x38c380u: goto label_38c380;
        case 0x38c384u: goto label_38c384;
        case 0x38c388u: goto label_38c388;
        case 0x38c38cu: goto label_38c38c;
        case 0x38c390u: goto label_38c390;
        case 0x38c394u: goto label_38c394;
        case 0x38c398u: goto label_38c398;
        case 0x38c39cu: goto label_38c39c;
        case 0x38c3a0u: goto label_38c3a0;
        case 0x38c3a4u: goto label_38c3a4;
        case 0x38c3a8u: goto label_38c3a8;
        case 0x38c3acu: goto label_38c3ac;
        case 0x38c3b0u: goto label_38c3b0;
        case 0x38c3b4u: goto label_38c3b4;
        case 0x38c3b8u: goto label_38c3b8;
        case 0x38c3bcu: goto label_38c3bc;
        case 0x38c3c0u: goto label_38c3c0;
        case 0x38c3c4u: goto label_38c3c4;
        case 0x38c3c8u: goto label_38c3c8;
        case 0x38c3ccu: goto label_38c3cc;
        case 0x38c3d0u: goto label_38c3d0;
        case 0x38c3d4u: goto label_38c3d4;
        case 0x38c3d8u: goto label_38c3d8;
        case 0x38c3dcu: goto label_38c3dc;
        case 0x38c3e0u: goto label_38c3e0;
        case 0x38c3e4u: goto label_38c3e4;
        case 0x38c3e8u: goto label_38c3e8;
        case 0x38c3ecu: goto label_38c3ec;
        case 0x38c3f0u: goto label_38c3f0;
        case 0x38c3f4u: goto label_38c3f4;
        case 0x38c3f8u: goto label_38c3f8;
        case 0x38c3fcu: goto label_38c3fc;
        case 0x38c400u: goto label_38c400;
        case 0x38c404u: goto label_38c404;
        case 0x38c408u: goto label_38c408;
        case 0x38c40cu: goto label_38c40c;
        case 0x38c410u: goto label_38c410;
        case 0x38c414u: goto label_38c414;
        case 0x38c418u: goto label_38c418;
        case 0x38c41cu: goto label_38c41c;
        case 0x38c420u: goto label_38c420;
        case 0x38c424u: goto label_38c424;
        case 0x38c428u: goto label_38c428;
        case 0x38c42cu: goto label_38c42c;
        case 0x38c430u: goto label_38c430;
        case 0x38c434u: goto label_38c434;
        case 0x38c438u: goto label_38c438;
        case 0x38c43cu: goto label_38c43c;
        case 0x38c440u: goto label_38c440;
        case 0x38c444u: goto label_38c444;
        case 0x38c448u: goto label_38c448;
        case 0x38c44cu: goto label_38c44c;
        case 0x38c450u: goto label_38c450;
        case 0x38c454u: goto label_38c454;
        case 0x38c458u: goto label_38c458;
        case 0x38c45cu: goto label_38c45c;
        case 0x38c460u: goto label_38c460;
        case 0x38c464u: goto label_38c464;
        case 0x38c468u: goto label_38c468;
        case 0x38c46cu: goto label_38c46c;
        case 0x38c470u: goto label_38c470;
        case 0x38c474u: goto label_38c474;
        case 0x38c478u: goto label_38c478;
        case 0x38c47cu: goto label_38c47c;
        case 0x38c480u: goto label_38c480;
        case 0x38c484u: goto label_38c484;
        case 0x38c488u: goto label_38c488;
        case 0x38c48cu: goto label_38c48c;
        case 0x38c490u: goto label_38c490;
        case 0x38c494u: goto label_38c494;
        case 0x38c498u: goto label_38c498;
        case 0x38c49cu: goto label_38c49c;
        case 0x38c4a0u: goto label_38c4a0;
        case 0x38c4a4u: goto label_38c4a4;
        case 0x38c4a8u: goto label_38c4a8;
        case 0x38c4acu: goto label_38c4ac;
        case 0x38c4b0u: goto label_38c4b0;
        case 0x38c4b4u: goto label_38c4b4;
        case 0x38c4b8u: goto label_38c4b8;
        case 0x38c4bcu: goto label_38c4bc;
        case 0x38c4c0u: goto label_38c4c0;
        case 0x38c4c4u: goto label_38c4c4;
        case 0x38c4c8u: goto label_38c4c8;
        case 0x38c4ccu: goto label_38c4cc;
        case 0x38c4d0u: goto label_38c4d0;
        case 0x38c4d4u: goto label_38c4d4;
        case 0x38c4d8u: goto label_38c4d8;
        case 0x38c4dcu: goto label_38c4dc;
        case 0x38c4e0u: goto label_38c4e0;
        case 0x38c4e4u: goto label_38c4e4;
        case 0x38c4e8u: goto label_38c4e8;
        case 0x38c4ecu: goto label_38c4ec;
        case 0x38c4f0u: goto label_38c4f0;
        case 0x38c4f4u: goto label_38c4f4;
        case 0x38c4f8u: goto label_38c4f8;
        case 0x38c4fcu: goto label_38c4fc;
        case 0x38c500u: goto label_38c500;
        case 0x38c504u: goto label_38c504;
        case 0x38c508u: goto label_38c508;
        case 0x38c50cu: goto label_38c50c;
        case 0x38c510u: goto label_38c510;
        case 0x38c514u: goto label_38c514;
        case 0x38c518u: goto label_38c518;
        case 0x38c51cu: goto label_38c51c;
        case 0x38c520u: goto label_38c520;
        case 0x38c524u: goto label_38c524;
        case 0x38c528u: goto label_38c528;
        case 0x38c52cu: goto label_38c52c;
        case 0x38c530u: goto label_38c530;
        case 0x38c534u: goto label_38c534;
        case 0x38c538u: goto label_38c538;
        case 0x38c53cu: goto label_38c53c;
        case 0x38c540u: goto label_38c540;
        case 0x38c544u: goto label_38c544;
        case 0x38c548u: goto label_38c548;
        case 0x38c54cu: goto label_38c54c;
        case 0x38c550u: goto label_38c550;
        case 0x38c554u: goto label_38c554;
        case 0x38c558u: goto label_38c558;
        case 0x38c55cu: goto label_38c55c;
        case 0x38c560u: goto label_38c560;
        case 0x38c564u: goto label_38c564;
        case 0x38c568u: goto label_38c568;
        case 0x38c56cu: goto label_38c56c;
        case 0x38c570u: goto label_38c570;
        case 0x38c574u: goto label_38c574;
        case 0x38c578u: goto label_38c578;
        case 0x38c57cu: goto label_38c57c;
        case 0x38c580u: goto label_38c580;
        case 0x38c584u: goto label_38c584;
        case 0x38c588u: goto label_38c588;
        case 0x38c58cu: goto label_38c58c;
        case 0x38c590u: goto label_38c590;
        case 0x38c594u: goto label_38c594;
        case 0x38c598u: goto label_38c598;
        case 0x38c59cu: goto label_38c59c;
        case 0x38c5a0u: goto label_38c5a0;
        case 0x38c5a4u: goto label_38c5a4;
        case 0x38c5a8u: goto label_38c5a8;
        case 0x38c5acu: goto label_38c5ac;
        case 0x38c5b0u: goto label_38c5b0;
        case 0x38c5b4u: goto label_38c5b4;
        case 0x38c5b8u: goto label_38c5b8;
        case 0x38c5bcu: goto label_38c5bc;
        case 0x38c5c0u: goto label_38c5c0;
        case 0x38c5c4u: goto label_38c5c4;
        default: break;
    }

    ctx->pc = 0x38c2c0u;

label_38c2c0:
    // 0x38c2c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38c2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38c2c4:
    // 0x38c2c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38c2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38c2c8:
    // 0x38c2c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38c2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38c2cc:
    // 0x38c2cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38c2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38c2d0:
    // 0x38c2d0: 0xc0e3458  jal         func_38D160
label_38c2d4:
    if (ctx->pc == 0x38C2D4u) {
        ctx->pc = 0x38C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C2D0u;
        // 0x38c2d4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C2D8u;
        goto label_38c2d8;
    }
    ctx->pc = 0x38C2D0u;
    SET_GPR_U32(ctx, 31, 0x38C2D8u);
    ctx->pc = 0x38C2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C2D0u;
    // 0x38c2d4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D160u, 0x38C2D0u, 0x38C2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C2D8u;
label_38c2d8:
    // 0x38c2d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38c2d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c2dc:
    // 0x38c2dc: 0x8e220068  lw          $v0, 0x68($s1)
    ctx->pc = 0x38c2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_38c2e0:
    // 0x38c2e0: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
label_38c2e4:
    if (ctx->pc == 0x38C2E4u) {
        ctx->pc = 0x38C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C2E0u;
        // 0x38c2e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C2E8u;
        goto label_38c2e8;
    }
    ctx->pc = 0x38C2E0u;
    {
        const bool branch_taken_0x38c2e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38c2e0) {
            ctx->pc = 0x38C2E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C2E0u;
            // 0x38c2e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C358u;
            goto label_38c358;
        }
    }
    ctx->pc = 0x38C2E8u;
label_38c2e8:
    // 0x38c2e8: 0xae20006c  sw          $zero, 0x6C($s1)
    ctx->pc = 0x38c2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 0));
label_38c2ec:
    // 0x38c2ec: 0x8e250078  lw          $a1, 0x78($s1)
    ctx->pc = 0x38c2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
label_38c2f0:
    // 0x38c2f0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38c2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38c2f4:
    // 0x38c2f4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38c2f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38c2f8:
    // 0x38c2f8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38c2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38c2fc:
    // 0x38c2fc: 0x40f809  jalr        $v0
label_38c300:
    if (ctx->pc == 0x38C300u) {
        ctx->pc = 0x38C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C2FCu;
        // 0x38c300: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C304u;
        goto label_38c304;
    }
    ctx->pc = 0x38C2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C304u);
        ctx->pc = 0x38C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C2FCu;
        // 0x38c300: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C2FCu, 0x38C304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C304u;
label_38c304:
    // 0x38c304: 0x8c4c0004  lw          $t4, 0x4($v0)
    ctx->pc = 0x38c304u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38c308:
    // 0x38c308: 0x26230024  addiu       $v1, $s1, 0x24
    ctx->pc = 0x38c308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_38c30c:
    // 0x38c30c: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x38c30cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38c310:
    // 0x38c310: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x38c310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c314:
    // 0x38c314: 0x85840068  lh          $a0, 0x68($t4)
    ctx->pc = 0x38c314u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 104)));
label_38c318:
    // 0x38c318: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x38c318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c31c:
    // 0x38c31c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x38c31cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_38c320:
    // 0x38c320: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x38c320u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c324:
    // 0x38c324: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x38c324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_38c328:
    // 0x38c328: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x38c328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_38c32c:
    // 0x38c32c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x38c32cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c330:
    // 0x38c330: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x38c330u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c334:
    // 0x38c334: 0x8d82006c  lw          $v0, 0x6C($t4)
    ctx->pc = 0x38c334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 108)));
label_38c338:
    // 0x38c338: 0x40f809  jalr        $v0
label_38c33c:
    if (ctx->pc == 0x38C33Cu) {
        ctx->pc = 0x38C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C338u;
        // 0x38c33c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C340u;
        goto label_38c340;
    }
    ctx->pc = 0x38C338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38C340u);
        ctx->pc = 0x38C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C338u;
        // 0x38c33c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C338u, 0x38C340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C340u;
label_38c340:
    // 0x38c340: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38c340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c344:
    // 0x38c344: 0x8e240068  lw          $a0, 0x68($s1)
    ctx->pc = 0x38c344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_38c348:
    // 0x38c348: 0xc115d5a  jal         func_457568
label_38c34c:
    if (ctx->pc == 0x38C34Cu) {
        ctx->pc = 0x38C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C348u;
        // 0x38c34c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C350u;
        goto label_38c350;
    }
    ctx->pc = 0x38C348u;
    SET_GPR_U32(ctx, 31, 0x38C350u);
    ctx->pc = 0x38C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C348u;
    // 0x38c34c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C348u, 0x38C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C350u;
label_38c350:
    // 0x38c350: 0xae300068  sw          $s0, 0x68($s1)
    ctx->pc = 0x38c350u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 16));
label_38c354:
    // 0x38c354: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38c354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38c358:
    // 0x38c358: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38c358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38c35c:
    // 0x38c35c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38c35cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38c360:
    // 0x38c360: 0x3e00008  jr          $ra
label_38c364:
    if (ctx->pc == 0x38C364u) {
        ctx->pc = 0x38C364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C360u;
        // 0x38c364: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C368u;
        goto label_38c368;
    }
    ctx->pc = 0x38C360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C360u;
        // 0x38c364: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C368u;
label_38c368:
    // 0x38c368: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x38c368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_38c36c:
    // 0x38c36c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38c36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_38c370:
    // 0x38c370: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x38c370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_38c374:
    // 0x38c374: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x38c374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_38c378:
    // 0x38c378: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38c378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38c37c:
    // 0x38c37c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x38c37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_38c380:
    // 0x38c380: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x38c380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38c384:
    // 0x38c384: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x38c384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_38c388:
    // 0x38c388: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x38c388u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38c38c:
    // 0x38c38c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x38c38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_38c390:
    // 0x38c390: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x38c390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_38c394:
    // 0x38c394: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x38c394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_38c398:
    // 0x38c398: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x38c398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_38c39c:
    // 0x38c39c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x38c39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_38c3a0:
    // 0x38c3a0: 0x16220043  bne         $s1, $v0, . + 4 + (0x43 << 2)
label_38c3a4:
    if (ctx->pc == 0x38C3A4u) {
        ctx->pc = 0x38C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3A0u;
        // 0x38c3a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C3A8u;
        goto label_38c3a8;
    }
    ctx->pc = 0x38C3A0u;
    {
        const bool branch_taken_0x38c3a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x38C3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3A0u;
        // 0x38c3a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c3a0) {
            ctx->pc = 0x38C4B0u;
            goto label_38c4b0;
        }
    }
    ctx->pc = 0x38C3A8u;
label_38c3a8:
    // 0x38c3a8: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x38c3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_38c3ac:
    // 0x38c3ac: 0x1080002f  beqz        $a0, . + 4 + (0x2F << 2)
label_38c3b0:
    if (ctx->pc == 0x38C3B0u) {
        ctx->pc = 0x38C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3ACu;
        // 0x38c3b0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C3B4u;
        goto label_38c3b4;
    }
    ctx->pc = 0x38C3ACu;
    {
        const bool branch_taken_0x38c3ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3ACu;
        // 0x38c3b0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c3ac) {
            ctx->pc = 0x38C46Cu;
            goto label_38c46c;
        }
    }
    ctx->pc = 0x38C3B4u;
label_38c3b4:
    // 0x38c3b4: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x38c3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_38c3b8:
    // 0x38c3b8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_38c3bc:
    if (ctx->pc == 0x38C3BCu) {
        ctx->pc = 0x38C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3B8u;
        // 0x38c3bc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C3C0u;
        goto label_38c3c0;
    }
    ctx->pc = 0x38C3B8u;
    {
        const bool branch_taken_0x38c3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3B8u;
        // 0x38c3bc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c3b8) {
            ctx->pc = 0x38C46Cu;
            goto label_38c46c;
        }
    }
    ctx->pc = 0x38C3C0u;
label_38c3c0:
    // 0x38c3c0: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x38c3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_38c3c4:
    // 0x38c3c4: 0xc116efa  jal         func_45BBE8
label_38c3c8:
    if (ctx->pc == 0x38C3C8u) {
        ctx->pc = 0x38C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3C4u;
        // 0x38c3c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C3CCu;
        goto label_38c3cc;
    }
    ctx->pc = 0x38C3C4u;
    SET_GPR_U32(ctx, 31, 0x38C3CCu);
    ctx->pc = 0x38C3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C3C4u;
    // 0x38c3c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38C3C4u, 0x38C3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C3CCu;
label_38c3cc:
    // 0x38c3cc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38c3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38c3d0:
    // 0x38c3d0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38c3d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38c3d4:
    // 0x38c3d4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38c3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38c3d8:
    // 0x38c3d8: 0xa0f809  jalr        $a1
label_38c3dc:
    if (ctx->pc == 0x38C3DCu) {
        ctx->pc = 0x38C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3D8u;
        // 0x38c3dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C3E0u;
        goto label_38c3e0;
    }
    ctx->pc = 0x38C3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38C3E0u);
        ctx->pc = 0x38C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C3D8u;
        // 0x38c3dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C3D8u, 0x38C3E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C3E0u;
label_38c3e0:
    // 0x38c3e0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x38c3e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c3e4:
    // 0x38c3e4: 0x26a20008  addiu       $v0, $s5, 0x8
    ctx->pc = 0x38c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_38c3e8:
    // 0x38c3e8: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x38c3e8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_38c3ec:
    // 0x38c3ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x38c3ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38c3f0:
    // 0x38c3f0: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x38c3f0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_38c3f4:
    // 0x38c3f4: 0x3c1e0018  lui         $fp, 0x18
    ctx->pc = 0x38c3f4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)24 << 16));
label_38c3f8:
    // 0x38c3f8: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x38c3f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_38c3fc:
    // 0x38c3fc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_38c400:
    if (ctx->pc == 0x38C400u) {
        ctx->pc = 0x38C404u;
        goto label_38c404;
    }
    ctx->pc = 0x38C3FCu;
    {
        const bool branch_taken_0x38c3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38c3fc) {
            ctx->pc = 0x38C434u;
            goto label_38c434;
        }
    }
    ctx->pc = 0x38C404u;
label_38c404:
    // 0x38c404: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38c404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38c408:
    // 0x38c408: 0xc116efa  jal         func_45BBE8
label_38c40c:
    if (ctx->pc == 0x38C40Cu) {
        ctx->pc = 0x38C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C408u;
        // 0x38c40c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C410u;
        goto label_38c410;
    }
    ctx->pc = 0x38C408u;
    SET_GPR_U32(ctx, 31, 0x38C410u);
    ctx->pc = 0x38C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C408u;
    // 0x38c40c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38C408u, 0x38C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C410u;
label_38c410:
    // 0x38c410: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38c410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38c414:
    // 0x38c414: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38c414u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38c418:
    // 0x38c418: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38c418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38c41c:
    // 0x38c41c: 0xa0f809  jalr        $a1
label_38c420:
    if (ctx->pc == 0x38C420u) {
        ctx->pc = 0x38C420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C41Cu;
        // 0x38c420: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C424u;
        goto label_38c424;
    }
    ctx->pc = 0x38C41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38C424u);
        ctx->pc = 0x38C420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C41Cu;
        // 0x38c420: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C41Cu, 0x38C424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C424u;
label_38c424:
    // 0x38c424: 0x5682fff4  bnel        $s4, $v0, . + 4 + (-0xC << 2)
label_38c428:
    if (ctx->pc == 0x38C428u) {
        ctx->pc = 0x38C428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C424u;
        // 0x38c428: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C42Cu;
        goto label_38c42c;
    }
    ctx->pc = 0x38C424u;
    {
        const bool branch_taken_0x38c424 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x38c424) {
            ctx->pc = 0x38C428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C424u;
            // 0x38c428: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C3F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38c3f8;
        }
    }
    ctx->pc = 0x38C42Cu;
label_38c42c:
    // 0x38c42c: 0xae110060  sw          $s1, 0x60($s0)
    ctx->pc = 0x38c42cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 17));
label_38c430:
    // 0x38c430: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x38c430u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38c434:
    // 0x38c434: 0x56c00011  bnel        $s6, $zero, . + 4 + (0x11 << 2)
label_38c438:
    if (ctx->pc == 0x38C438u) {
        ctx->pc = 0x38C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C434u;
        // 0x38c438: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C43Cu;
        goto label_38c43c;
    }
    ctx->pc = 0x38C434u;
    {
        const bool branch_taken_0x38c434 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x38c434) {
            ctx->pc = 0x38C438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C434u;
            // 0x38c438: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C47Cu;
            goto label_38c47c;
        }
    }
    ctx->pc = 0x38C43Cu;
label_38c43c:
    // 0x38c43c: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x38c43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_38c440:
    // 0x38c440: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x38c440u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_38c444:
    // 0x38c444: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_38c448:
    if (ctx->pc == 0x38C448u) {
        ctx->pc = 0x38C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C444u;
        // 0x38c448: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C44Cu;
        goto label_38c44c;
    }
    ctx->pc = 0x38C444u;
    {
        const bool branch_taken_0x38c444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38C448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C444u;
        // 0x38c448: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c444) {
            ctx->pc = 0x38C454u;
            goto label_38c454;
        }
    }
    ctx->pc = 0x38C44Cu;
label_38c44c:
    // 0x38c44c: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x38c44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_38c450:
    // 0x38c450: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x38c450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
label_38c454:
    // 0x38c454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38c454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38c458:
    // 0x38c458: 0x24a50c78  addiu       $a1, $a1, 0xC78
    ctx->pc = 0x38c458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3192));
label_38c45c:
    // 0x38c45c: 0xc0e3cea  jal         func_38F3A8
label_38c460:
    if (ctx->pc == 0x38C460u) {
        ctx->pc = 0x38C460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C45Cu;
        // 0x38c460: 0x26e60708  addiu       $a2, $s7, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C464u;
        goto label_38c464;
    }
    ctx->pc = 0x38C45Cu;
    SET_GPR_U32(ctx, 31, 0x38C464u);
    ctx->pc = 0x38C460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C45Cu;
    // 0x38c460: 0x26e60708  addiu       $a2, $s7, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C45Cu, 0x38C464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C464u;
label_38c464:
    // 0x38c464: 0x10000005  b           . + 4 + (0x5 << 2)
label_38c468:
    if (ctx->pc == 0x38C468u) {
        ctx->pc = 0x38C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C464u;
        // 0x38c468: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C46Cu;
        goto label_38c46c;
    }
    ctx->pc = 0x38C464u;
    {
        const bool branch_taken_0x38c464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C464u;
        // 0x38c468: 0x8e040064  lw          $a0, 0x64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c464) {
            ctx->pc = 0x38C47Cu;
            goto label_38c47c;
        }
    }
    ctx->pc = 0x38C46Cu;
label_38c46c:
    // 0x38c46c: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x38c46cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_38c470:
    // 0x38c470: 0x3c170091  lui         $s7, 0x91
    ctx->pc = 0x38c470u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
label_38c474:
    // 0x38c474: 0x3c1e0018  lui         $fp, 0x18
    ctx->pc = 0x38c474u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)24 << 16));
label_38c478:
    // 0x38c478: 0x8e040064  lw          $a0, 0x64($s0)
    ctx->pc = 0x38c478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_38c47c:
    // 0x38c47c: 0xc115d5a  jal         func_457568
label_38c480:
    if (ctx->pc == 0x38C480u) {
        ctx->pc = 0x38C480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C47Cu;
        // 0x38c480: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C484u;
        goto label_38c484;
    }
    ctx->pc = 0x38C47Cu;
    SET_GPR_U32(ctx, 31, 0x38C484u);
    ctx->pc = 0x38C480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C47Cu;
    // 0x38c480: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C47Cu, 0x38C484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C484u;
label_38c484:
    // 0x38c484: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x38c484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_38c488:
    // 0x38c488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38c488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c48c:
    // 0x38c48c: 0xc115d5a  jal         func_457568
label_38c490:
    if (ctx->pc == 0x38C490u) {
        ctx->pc = 0x38C490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C48Cu;
        // 0x38c490: 0xae150064  sw          $s5, 0x64($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C494u;
        goto label_38c494;
    }
    ctx->pc = 0x38C48Cu;
    SET_GPR_U32(ctx, 31, 0x38C494u);
    ctx->pc = 0x38C490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C48Cu;
    // 0x38c490: 0xae150064  sw          $s5, 0x64($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C48Cu, 0x38C494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C494u;
label_38c494:
    // 0x38c494: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x38c494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
label_38c498:
    // 0x38c498: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38c498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38c49c:
    // 0x38c49c: 0x27c50c90  addiu       $a1, $fp, 0xC90
    ctx->pc = 0x38c49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 3216));
label_38c4a0:
    // 0x38c4a0: 0xc0e3cea  jal         func_38F3A8
label_38c4a4:
    if (ctx->pc == 0x38C4A4u) {
        ctx->pc = 0x38C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4A0u;
        // 0x38c4a4: 0x26e60708  addiu       $a2, $s7, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C4A8u;
        goto label_38c4a8;
    }
    ctx->pc = 0x38C4A0u;
    SET_GPR_U32(ctx, 31, 0x38C4A8u);
    ctx->pc = 0x38C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C4A0u;
    // 0x38c4a4: 0x26e60708  addiu       $a2, $s7, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C4A0u, 0x38C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C4A8u;
label_38c4a8:
    // 0x38c4a8: 0x1000000a  b           . + 4 + (0xA << 2)
label_38c4ac:
    if (ctx->pc == 0x38C4ACu) {
        ctx->pc = 0x38C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4A8u;
        // 0x38c4ac: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C4B0u;
        goto label_38c4b0;
    }
    ctx->pc = 0x38C4A8u;
    {
        const bool branch_taken_0x38c4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4A8u;
        // 0x38c4ac: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c4a8) {
            ctx->pc = 0x38C4D4u;
            goto label_38c4d4;
        }
    }
    ctx->pc = 0x38C4B0u;
label_38c4b0:
    // 0x38c4b0: 0x8e040068  lw          $a0, 0x68($s0)
    ctx->pc = 0x38c4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_38c4b4:
    // 0x38c4b4: 0xc115d5a  jal         func_457568
label_38c4b8:
    if (ctx->pc == 0x38C4B8u) {
        ctx->pc = 0x38C4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4B4u;
        // 0x38c4b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C4BCu;
        goto label_38c4bc;
    }
    ctx->pc = 0x38C4B4u;
    SET_GPR_U32(ctx, 31, 0x38C4BCu);
    ctx->pc = 0x38C4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C4B4u;
    // 0x38c4b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C4B4u, 0x38C4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C4BCu;
label_38c4bc:
    // 0x38c4bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x38c4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_38c4c0:
    // 0x38c4c0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_38c4c4:
    if (ctx->pc == 0x38C4C4u) {
        ctx->pc = 0x38C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4C0u;
        // 0x38c4c4: 0xae000068  sw          $zero, 0x68($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C4C8u;
        goto label_38c4c8;
    }
    ctx->pc = 0x38C4C0u;
    {
        const bool branch_taken_0x38c4c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x38C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4C0u;
        // 0x38c4c4: 0xae000068  sw          $zero, 0x68($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c4c0) {
            ctx->pc = 0x38C4D0u;
            goto label_38c4d0;
        }
    }
    ctx->pc = 0x38C4C8u;
label_38c4c8:
    // 0x38c4c8: 0xc0e30b0  jal         func_38C2C0
label_38c4cc:
    if (ctx->pc == 0x38C4CCu) {
        ctx->pc = 0x38C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4C8u;
        // 0x38c4cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C4D0u;
        goto label_38c4d0;
    }
    ctx->pc = 0x38C4C8u;
    SET_GPR_U32(ctx, 31, 0x38C4D0u);
    ctx->pc = 0x38C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C4C8u;
    // 0x38c4cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38C2C0u;
    goto label_38c2c0;
    ctx->pc = 0x38C4D0u;
label_38c4d0:
    // 0x38c4d0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x38c4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_38c4d4:
    // 0x38c4d4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x38c4d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_38c4d8:
    // 0x38c4d8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x38c4d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_38c4dc:
    // 0x38c4dc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x38c4dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_38c4e0:
    // 0x38c4e0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x38c4e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38c4e4:
    // 0x38c4e4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x38c4e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38c4e8:
    // 0x38c4e8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x38c4e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38c4ec:
    // 0x38c4ec: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x38c4ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38c4f0:
    // 0x38c4f0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x38c4f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38c4f4:
    // 0x38c4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c4f8:
    // 0x38c4f8: 0x3e00008  jr          $ra
label_38c4fc:
    if (ctx->pc == 0x38C4FCu) {
        ctx->pc = 0x38C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4F8u;
        // 0x38c4fc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C500u;
        goto label_38c500;
    }
    ctx->pc = 0x38C4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C4F8u;
        // 0x38c4fc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C500u;
label_38c500:
    // 0x38c500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38c500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38c504:
    // 0x38c504: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38c504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38c508:
    // 0x38c508: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38c508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38c50c:
    // 0x38c50c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38c50cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38c510:
    // 0x38c510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38c514:
    // 0x38c514: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38c514u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38c518:
    // 0x38c518: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38c518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c51c:
    // 0x38c51c: 0xc115d5a  jal         func_457568
label_38c520:
    if (ctx->pc == 0x38C520u) {
        ctx->pc = 0x38C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C51Cu;
        // 0x38c520: 0x8e240070  lw          $a0, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C524u;
        goto label_38c524;
    }
    ctx->pc = 0x38C51Cu;
    SET_GPR_U32(ctx, 31, 0x38C524u);
    ctx->pc = 0x38C520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C51Cu;
    // 0x38c520: 0x8e240070  lw          $a0, 0x70($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C51Cu, 0x38C524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C524u;
label_38c524:
    // 0x38c524: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x38c524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_38c528:
    // 0x38c528: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
label_38c52c:
    if (ctx->pc == 0x38C52Cu) {
        ctx->pc = 0x38C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C528u;
        // 0x38c52c: 0xae200070  sw          $zero, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C530u;
        goto label_38c530;
    }
    ctx->pc = 0x38C528u;
    {
        const bool branch_taken_0x38c528 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C528u;
        // 0x38c52c: 0xae200070  sw          $zero, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c528) {
            ctx->pc = 0x38C57Cu;
            goto label_38c57c;
        }
    }
    ctx->pc = 0x38C530u;
label_38c530:
    // 0x38c530: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x38c530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
label_38c534:
    // 0x38c534: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_38c538:
    if (ctx->pc == 0x38C538u) {
        ctx->pc = 0x38C538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C534u;
        // 0x38c538: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C53Cu;
        goto label_38c53c;
    }
    ctx->pc = 0x38C534u;
    {
        const bool branch_taken_0x38c534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C534u;
        // 0x38c538: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c534) {
            ctx->pc = 0x38C54Cu;
            goto label_38c54c;
        }
    }
    ctx->pc = 0x38C53Cu;
label_38c53c:
    // 0x38c53c: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
label_38c540:
    if (ctx->pc == 0x38C540u) {
        ctx->pc = 0x38C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C53Cu;
        // 0x38c540: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C544u;
        goto label_38c544;
    }
    ctx->pc = 0x38C53Cu;
    {
        const bool branch_taken_0x38c53c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x38C540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C53Cu;
        // 0x38c540: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c53c) {
            ctx->pc = 0x38C56Cu;
            goto label_38c56c;
        }
    }
    ctx->pc = 0x38C544u;
label_38c544:
    // 0x38c544: 0x10000015  b           . + 4 + (0x15 << 2)
label_38c548:
    if (ctx->pc == 0x38C548u) {
        ctx->pc = 0x38C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C544u;
        // 0x38c548: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C54Cu;
        goto label_38c54c;
    }
    ctx->pc = 0x38C544u;
    {
        const bool branch_taken_0x38c544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C544u;
        // 0x38c548: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c544) {
            ctx->pc = 0x38C59Cu;
            goto label_38c59c;
        }
    }
    ctx->pc = 0x38C54Cu;
label_38c54c:
    // 0x38c54c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x38c54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_38c550:
    // 0x38c550: 0x56020012  bnel        $s0, $v0, . + 4 + (0x12 << 2)
label_38c554:
    if (ctx->pc == 0x38C554u) {
        ctx->pc = 0x38C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C550u;
        // 0x38c554: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C558u;
        goto label_38c558;
    }
    ctx->pc = 0x38C550u;
    {
        const bool branch_taken_0x38c550 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x38c550) {
            ctx->pc = 0x38C554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38C550u;
            // 0x38c554: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38C59Cu;
            goto label_38c59c;
        }
    }
    ctx->pc = 0x38C558u;
label_38c558:
    // 0x38c558: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c558u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38c55c:
    // 0x38c55c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c55cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c560:
    // 0x38c560: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c564:
    // 0x38c564: 0x10000009  b           . + 4 + (0x9 << 2)
label_38c568:
    if (ctx->pc == 0x38C568u) {
        ctx->pc = 0x38C568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C564u;
        // 0x38c568: 0x24a50ca0  addiu       $a1, $a1, 0xCA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C56Cu;
        goto label_38c56c;
    }
    ctx->pc = 0x38C564u;
    {
        const bool branch_taken_0x38c564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C564u;
        // 0x38c568: 0x24a50ca0  addiu       $a1, $a1, 0xCA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c564) {
            ctx->pc = 0x38C58Cu;
            goto label_38c58c;
        }
    }
    ctx->pc = 0x38C56Cu;
label_38c56c:
    // 0x38c56c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c56cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c570:
    // 0x38c570: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c574:
    // 0x38c574: 0x10000005  b           . + 4 + (0x5 << 2)
label_38c578:
    if (ctx->pc == 0x38C578u) {
        ctx->pc = 0x38C578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C574u;
        // 0x38c578: 0x24a50cb0  addiu       $a1, $a1, 0xCB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C57Cu;
        goto label_38c57c;
    }
    ctx->pc = 0x38C574u;
    {
        const bool branch_taken_0x38c574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C574u;
        // 0x38c578: 0x24a50cb0  addiu       $a1, $a1, 0xCB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c574) {
            ctx->pc = 0x38C58Cu;
            goto label_38c58c;
        }
    }
    ctx->pc = 0x38C57Cu;
label_38c57c:
    // 0x38c57c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c57cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38c580:
    // 0x38c580: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c580u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c584:
    // 0x38c584: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c588:
    // 0x38c588: 0x24a50cc8  addiu       $a1, $a1, 0xCC8
    ctx->pc = 0x38c588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3272));
label_38c58c:
    // 0x38c58c: 0xc0e3cea  jal         func_38F3A8
label_38c590:
    if (ctx->pc == 0x38C590u) {
        ctx->pc = 0x38C590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C58Cu;
        // 0x38c590: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C594u;
        goto label_38c594;
    }
    ctx->pc = 0x38C58Cu;
    SET_GPR_U32(ctx, 31, 0x38C594u);
    ctx->pc = 0x38C590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C58Cu;
    // 0x38c590: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C58Cu, 0x38C594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C594u;
label_38c594:
    // 0x38c594: 0x10000007  b           . + 4 + (0x7 << 2)
label_38c598:
    if (ctx->pc == 0x38C598u) {
        ctx->pc = 0x38C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C594u;
        // 0x38c598: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C59Cu;
        goto label_38c59c;
    }
    ctx->pc = 0x38C594u;
    {
        const bool branch_taken_0x38c594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C594u;
        // 0x38c598: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c594) {
            ctx->pc = 0x38C5B4u;
            goto label_38c5b4;
        }
    }
    ctx->pc = 0x38C59Cu;
label_38c59c:
    // 0x38c59c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c59cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c5a0:
    // 0x38c5a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c5a4:
    // 0x38c5a4: 0x24a50ce0  addiu       $a1, $a1, 0xCE0
    ctx->pc = 0x38c5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3296));
label_38c5a8:
    // 0x38c5a8: 0xc0e3cea  jal         func_38F3A8
label_38c5ac:
    if (ctx->pc == 0x38C5ACu) {
        ctx->pc = 0x38C5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C5A8u;
        // 0x38c5ac: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C5B0u;
        goto label_38c5b0;
    }
    ctx->pc = 0x38C5A8u;
    SET_GPR_U32(ctx, 31, 0x38C5B0u);
    ctx->pc = 0x38C5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C5A8u;
    // 0x38c5ac: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C5A8u, 0x38C5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C5B0u;
label_38c5b0:
    // 0x38c5b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38c5b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38c5b4:
    // 0x38c5b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38c5b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38c5b8:
    // 0x38c5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c5bc:
    // 0x38c5bc: 0x3e00008  jr          $ra
label_38c5c0:
    if (ctx->pc == 0x38C5C0u) {
        ctx->pc = 0x38C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C5BCu;
        // 0x38c5c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C5C4u;
        goto label_38c5c4;
    }
    ctx->pc = 0x38C5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C5BCu;
        // 0x38c5c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38C5C4u;
label_38c5c4:
    // 0x38c5c4: 0x0  nop
    ctx->pc = 0x38c5c4u;
    // NOP
}
