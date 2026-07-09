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

// Function: FUN_0035a2d8
// Address: 0x35a2d8 - 0x35a400
void FUN_0035a2d8_0x35a2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035a2d8_0x35a2d8");
#endif

    switch (ctx->pc) {
        case 0x35a2d8u: goto label_35a2d8;
        case 0x35a2dcu: goto label_35a2dc;
        case 0x35a2e0u: goto label_35a2e0;
        case 0x35a2e4u: goto label_35a2e4;
        case 0x35a2e8u: goto label_35a2e8;
        case 0x35a2ecu: goto label_35a2ec;
        case 0x35a2f0u: goto label_35a2f0;
        case 0x35a2f4u: goto label_35a2f4;
        case 0x35a2f8u: goto label_35a2f8;
        case 0x35a2fcu: goto label_35a2fc;
        case 0x35a300u: goto label_35a300;
        case 0x35a304u: goto label_35a304;
        case 0x35a308u: goto label_35a308;
        case 0x35a30cu: goto label_35a30c;
        case 0x35a310u: goto label_35a310;
        case 0x35a314u: goto label_35a314;
        case 0x35a318u: goto label_35a318;
        case 0x35a31cu: goto label_35a31c;
        case 0x35a320u: goto label_35a320;
        case 0x35a324u: goto label_35a324;
        case 0x35a328u: goto label_35a328;
        case 0x35a32cu: goto label_35a32c;
        case 0x35a330u: goto label_35a330;
        case 0x35a334u: goto label_35a334;
        case 0x35a338u: goto label_35a338;
        case 0x35a33cu: goto label_35a33c;
        case 0x35a340u: goto label_35a340;
        case 0x35a344u: goto label_35a344;
        case 0x35a348u: goto label_35a348;
        case 0x35a34cu: goto label_35a34c;
        case 0x35a350u: goto label_35a350;
        case 0x35a354u: goto label_35a354;
        case 0x35a358u: goto label_35a358;
        case 0x35a35cu: goto label_35a35c;
        case 0x35a360u: goto label_35a360;
        case 0x35a364u: goto label_35a364;
        case 0x35a368u: goto label_35a368;
        case 0x35a36cu: goto label_35a36c;
        case 0x35a370u: goto label_35a370;
        case 0x35a374u: goto label_35a374;
        case 0x35a378u: goto label_35a378;
        case 0x35a37cu: goto label_35a37c;
        case 0x35a380u: goto label_35a380;
        case 0x35a384u: goto label_35a384;
        case 0x35a388u: goto label_35a388;
        case 0x35a38cu: goto label_35a38c;
        case 0x35a390u: goto label_35a390;
        case 0x35a394u: goto label_35a394;
        case 0x35a398u: goto label_35a398;
        case 0x35a39cu: goto label_35a39c;
        case 0x35a3a0u: goto label_35a3a0;
        case 0x35a3a4u: goto label_35a3a4;
        case 0x35a3a8u: goto label_35a3a8;
        case 0x35a3acu: goto label_35a3ac;
        case 0x35a3b0u: goto label_35a3b0;
        case 0x35a3b4u: goto label_35a3b4;
        case 0x35a3b8u: goto label_35a3b8;
        case 0x35a3bcu: goto label_35a3bc;
        case 0x35a3c0u: goto label_35a3c0;
        case 0x35a3c4u: goto label_35a3c4;
        case 0x35a3c8u: goto label_35a3c8;
        case 0x35a3ccu: goto label_35a3cc;
        case 0x35a3d0u: goto label_35a3d0;
        case 0x35a3d4u: goto label_35a3d4;
        case 0x35a3d8u: goto label_35a3d8;
        case 0x35a3dcu: goto label_35a3dc;
        case 0x35a3e0u: goto label_35a3e0;
        case 0x35a3e4u: goto label_35a3e4;
        case 0x35a3e8u: goto label_35a3e8;
        case 0x35a3ecu: goto label_35a3ec;
        case 0x35a3f0u: goto label_35a3f0;
        case 0x35a3f4u: goto label_35a3f4;
        case 0x35a3f8u: goto label_35a3f8;
        case 0x35a3fcu: goto label_35a3fc;
        default: break;
    }

    ctx->pc = 0x35a2d8u;

label_35a2d8:
    // 0x35a2d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35a2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35a2dc:
    // 0x35a2dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35a2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35a2e0:
    // 0x35a2e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35a2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_35a2e4:
    // 0x35a2e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35a2e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a2e8:
    // 0x35a2e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35a2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35a2ec:
    // 0x35a2ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35a2ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35a2f0:
    // 0x35a2f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35a2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35a2f4:
    // 0x35a2f4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x35a2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_35a2f8:
    // 0x35a2f8: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x35a2f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_35a2fc:
    // 0x35a2fc: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
label_35a300:
    if (ctx->pc == 0x35A300u) {
        ctx->pc = 0x35A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A2FCu;
        // 0x35a300: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A304u;
        goto label_35a304;
    }
    ctx->pc = 0x35A2FCu;
    {
        const bool branch_taken_0x35a2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A2FCu;
        // 0x35a300: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a2fc) {
            ctx->pc = 0x35A3D0u;
            goto label_35a3d0;
        }
    }
    ctx->pc = 0x35A304u;
label_35a304:
    // 0x35a304: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x35a304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_35a308:
    // 0x35a308: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x35a308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_35a30c:
    // 0x35a30c: 0x2442e8d0  addiu       $v0, $v0, -0x1730
    ctx->pc = 0x35a30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961360));
label_35a310:
    // 0x35a310: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x35a310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_35a314:
    // 0x35a314: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x35a314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_35a318:
    // 0x35a318: 0x800008  jr          $a0
label_35a31c:
    if (ctx->pc == 0x35A31Cu) {
        ctx->pc = 0x35A320u;
        goto label_35a320;
    }
    ctx->pc = 0x35A318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x35A320u: goto label_35a320;
            case 0x35A328u: goto label_35a328;
            case 0x35A360u: goto label_35a360;
            case 0x35A388u: goto label_35a388;
            case 0x35A3D0u: goto label_35a3d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A318u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x35A320u;
label_35a320:
    // 0x35a320: 0x1000002b  b           . + 4 + (0x2B << 2)
label_35a324:
    if (ctx->pc == 0x35A324u) {
        ctx->pc = 0x35A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A320u;
        // 0x35a324: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A328u;
        goto label_35a328;
    }
    ctx->pc = 0x35A320u;
    {
        const bool branch_taken_0x35a320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A320u;
        // 0x35a324: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a320) {
            ctx->pc = 0x35A3D0u;
            goto label_35a3d0;
        }
    }
    ctx->pc = 0x35A328u;
label_35a328:
    // 0x35a328: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x35a328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_35a32c:
    // 0x35a32c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_35a330:
    if (ctx->pc == 0x35A330u) {
        ctx->pc = 0x35A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A32Cu;
        // 0x35a330: 0x8e070018  lw          $a3, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A334u;
        goto label_35a334;
    }
    ctx->pc = 0x35A32Cu;
    {
        const bool branch_taken_0x35a32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35a32c) {
            ctx->pc = 0x35A330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35A32Cu;
            // 0x35a330: 0x8e070018  lw          $a3, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35A350u;
            goto label_35a350;
        }
    }
    ctx->pc = 0x35A334u;
label_35a334:
    // 0x35a334: 0xc0d684c  jal         func_35A130
label_35a338:
    if (ctx->pc == 0x35A338u) {
        ctx->pc = 0x35A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A334u;
        // 0x35a338: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A33Cu;
        goto label_35a33c;
    }
    ctx->pc = 0x35A334u;
    SET_GPR_U32(ctx, 31, 0x35A33Cu);
    ctx->pc = 0x35A338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A334u;
    // 0x35a338: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35A130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35A130u, 0x35A334u, 0x35A33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A33Cu;
label_35a33c:
    // 0x35a33c: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x35a33cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_35a340:
    // 0x35a340: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35a340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35a344:
    // 0x35a344: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35a344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35a348:
    // 0x35a348: 0x10000014  b           . + 4 + (0x14 << 2)
label_35a34c:
    if (ctx->pc == 0x35A34Cu) {
        ctx->pc = 0x35A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A348u;
        // 0x35a34c: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A350u;
        goto label_35a350;
    }
    ctx->pc = 0x35A348u;
    {
        const bool branch_taken_0x35a348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A348u;
        // 0x35a34c: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a348) {
            ctx->pc = 0x35A39Cu;
            goto label_35a39c;
        }
    }
    ctx->pc = 0x35A350u;
label_35a350:
    // 0x35a350: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35a350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35a354:
    // 0x35a354: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35a354u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35a358:
    // 0x35a358: 0x10000010  b           . + 4 + (0x10 << 2)
label_35a35c:
    if (ctx->pc == 0x35A35Cu) {
        ctx->pc = 0x35A35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A358u;
        // 0x35a35c: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A360u;
        goto label_35a360;
    }
    ctx->pc = 0x35A358u;
    {
        const bool branch_taken_0x35a358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A358u;
        // 0x35a35c: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a358) {
            ctx->pc = 0x35A39Cu;
            goto label_35a39c;
        }
    }
    ctx->pc = 0x35A360u;
label_35a360:
    // 0x35a360: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x35a360u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_35a364:
    // 0x35a364: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
label_35a368:
    if (ctx->pc == 0x35A368u) {
        ctx->pc = 0x35A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A364u;
        // 0x35a368: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A36Cu;
        goto label_35a36c;
    }
    ctx->pc = 0x35A364u;
    {
        const bool branch_taken_0x35a364 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A364u;
        // 0x35a368: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a364) {
            ctx->pc = 0x35A378u;
            goto label_35a378;
        }
    }
    ctx->pc = 0x35A36Cu;
label_35a36c:
    // 0x35a36c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35a36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35a370:
    // 0x35a370: 0x1000000a  b           . + 4 + (0xA << 2)
label_35a374:
    if (ctx->pc == 0x35A374u) {
        ctx->pc = 0x35A374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A370u;
        // 0x35a374: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A378u;
        goto label_35a378;
    }
    ctx->pc = 0x35A370u;
    {
        const bool branch_taken_0x35a370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A370u;
        // 0x35a374: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a370) {
            ctx->pc = 0x35A39Cu;
            goto label_35a39c;
        }
    }
    ctx->pc = 0x35A378u;
label_35a378:
    // 0x35a378: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x35a378u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_35a37c:
    // 0x35a37c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x35a37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a380:
    // 0x35a380: 0x10000006  b           . + 4 + (0x6 << 2)
label_35a384:
    if (ctx->pc == 0x35A384u) {
        ctx->pc = 0x35A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A380u;
        // 0x35a384: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A388u;
        goto label_35a388;
    }
    ctx->pc = 0x35A380u;
    {
        const bool branch_taken_0x35a380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A380u;
        // 0x35a384: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a380) {
            ctx->pc = 0x35A39Cu;
            goto label_35a39c;
        }
    }
    ctx->pc = 0x35A388u;
label_35a388:
    // 0x35a388: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x35a388u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_35a38c:
    // 0x35a38c: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
label_35a390:
    if (ctx->pc == 0x35A390u) {
        ctx->pc = 0x35A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A38Cu;
        // 0x35a390: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A394u;
        goto label_35a394;
    }
    ctx->pc = 0x35A38Cu;
    {
        const bool branch_taken_0x35a38c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A38Cu;
        // 0x35a390: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a38c) {
            ctx->pc = 0x35A3B4u;
            goto label_35a3b4;
        }
    }
    ctx->pc = 0x35A394u;
label_35a394:
    // 0x35a394: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35a394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35a398:
    // 0x35a398: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x35a398u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35a39c:
    // 0x35a39c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35a39cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35a3a0:
    // 0x35a3a0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35a3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35a3a4:
    // 0x35a3a4: 0x60f809  jalr        $v1
label_35a3a8:
    if (ctx->pc == 0x35A3A8u) {
        ctx->pc = 0x35A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A3A4u;
        // 0x35a3a8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A3ACu;
        goto label_35a3ac;
    }
    ctx->pc = 0x35A3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A3ACu);
        ctx->pc = 0x35A3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A3A4u;
        // 0x35a3a8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A3A4u, 0x35A3ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A3ACu;
label_35a3ac:
    // 0x35a3ac: 0x10000008  b           . + 4 + (0x8 << 2)
label_35a3b0:
    if (ctx->pc == 0x35A3B0u) {
        ctx->pc = 0x35A3B4u;
        goto label_35a3b4;
    }
    ctx->pc = 0x35A3ACu;
    {
        const bool branch_taken_0x35a3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x35a3ac) {
            ctx->pc = 0x35A3D0u;
            goto label_35a3d0;
        }
    }
    ctx->pc = 0x35A3B4u;
label_35a3b4:
    // 0x35a3b4: 0x8e070018  lw          $a3, 0x18($s0)
    ctx->pc = 0x35a3b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_35a3b8:
    // 0x35a3b8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x35a3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35a3bc:
    // 0x35a3bc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35a3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35a3c0:
    // 0x35a3c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35a3c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35a3c4:
    // 0x35a3c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35a3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35a3c8:
    // 0x35a3c8: 0x60f809  jalr        $v1
label_35a3cc:
    if (ctx->pc == 0x35A3CCu) {
        ctx->pc = 0x35A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A3C8u;
        // 0x35a3cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A3D0u;
        goto label_35a3d0;
    }
    ctx->pc = 0x35A3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A3D0u);
        ctx->pc = 0x35A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A3C8u;
        // 0x35a3cc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A3C8u, 0x35A3D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A3D0u;
label_35a3d0:
    // 0x35a3d0: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
label_35a3d4:
    if (ctx->pc == 0x35A3D4u) {
        ctx->pc = 0x35A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A3D0u;
        // 0x35a3d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A3D8u;
        goto label_35a3d8;
    }
    ctx->pc = 0x35A3D0u;
    {
        const bool branch_taken_0x35a3d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x35A3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A3D0u;
        // 0x35a3d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a3d0) {
            ctx->pc = 0x35A3E8u;
            goto label_35a3e8;
        }
    }
    ctx->pc = 0x35A3D8u;
label_35a3d8:
    // 0x35a3d8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x35a3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_35a3dc:
    // 0x35a3dc: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x35a3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_35a3e0:
    // 0x35a3e0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x35a3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_35a3e4:
    // 0x35a3e4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x35a3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_35a3e8:
    // 0x35a3e8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35a3e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35a3ec:
    // 0x35a3ec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35a3ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35a3f0:
    // 0x35a3f0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35a3f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35a3f4:
    // 0x35a3f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35a3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35a3f8:
    // 0x35a3f8: 0x3e00008  jr          $ra
label_35a3fc:
    if (ctx->pc == 0x35A3FCu) {
        ctx->pc = 0x35A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A3F8u;
        // 0x35a3fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A400u;
        goto label_fallthrough_0x35a3f8;
    }
    ctx->pc = 0x35A3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A3F8u;
        // 0x35a3fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35a3f8:
    ctx->pc = 0x35A400u;
}
