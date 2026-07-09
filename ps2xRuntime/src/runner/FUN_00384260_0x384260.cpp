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

// Function: FUN_00384260
// Address: 0x384260 - 0x38435c
void FUN_00384260_0x384260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00384260_0x384260");
#endif

    switch (ctx->pc) {
        case 0x384260u: goto label_384260;
        case 0x384264u: goto label_384264;
        case 0x384268u: goto label_384268;
        case 0x38426cu: goto label_38426c;
        case 0x384270u: goto label_384270;
        case 0x384274u: goto label_384274;
        case 0x384278u: goto label_384278;
        case 0x38427cu: goto label_38427c;
        case 0x384280u: goto label_384280;
        case 0x384284u: goto label_384284;
        case 0x384288u: goto label_384288;
        case 0x38428cu: goto label_38428c;
        case 0x384290u: goto label_384290;
        case 0x384294u: goto label_384294;
        case 0x384298u: goto label_384298;
        case 0x38429cu: goto label_38429c;
        case 0x3842a0u: goto label_3842a0;
        case 0x3842a4u: goto label_3842a4;
        case 0x3842a8u: goto label_3842a8;
        case 0x3842acu: goto label_3842ac;
        case 0x3842b0u: goto label_3842b0;
        case 0x3842b4u: goto label_3842b4;
        case 0x3842b8u: goto label_3842b8;
        case 0x3842bcu: goto label_3842bc;
        case 0x3842c0u: goto label_3842c0;
        case 0x3842c4u: goto label_3842c4;
        case 0x3842c8u: goto label_3842c8;
        case 0x3842ccu: goto label_3842cc;
        case 0x3842d0u: goto label_3842d0;
        case 0x3842d4u: goto label_3842d4;
        case 0x3842d8u: goto label_3842d8;
        case 0x3842dcu: goto label_3842dc;
        case 0x3842e0u: goto label_3842e0;
        case 0x3842e4u: goto label_3842e4;
        case 0x3842e8u: goto label_3842e8;
        case 0x3842ecu: goto label_3842ec;
        case 0x3842f0u: goto label_3842f0;
        case 0x3842f4u: goto label_3842f4;
        case 0x3842f8u: goto label_3842f8;
        case 0x3842fcu: goto label_3842fc;
        case 0x384300u: goto label_384300;
        case 0x384304u: goto label_384304;
        case 0x384308u: goto label_384308;
        case 0x38430cu: goto label_38430c;
        case 0x384310u: goto label_384310;
        case 0x384314u: goto label_384314;
        case 0x384318u: goto label_384318;
        case 0x38431cu: goto label_38431c;
        case 0x384320u: goto label_384320;
        case 0x384324u: goto label_384324;
        case 0x384328u: goto label_384328;
        case 0x38432cu: goto label_38432c;
        case 0x384330u: goto label_384330;
        case 0x384334u: goto label_384334;
        case 0x384338u: goto label_384338;
        case 0x38433cu: goto label_38433c;
        case 0x384340u: goto label_384340;
        case 0x384344u: goto label_384344;
        case 0x384348u: goto label_384348;
        case 0x38434cu: goto label_38434c;
        case 0x384350u: goto label_384350;
        case 0x384354u: goto label_384354;
        case 0x384358u: goto label_384358;
        default: break;
    }

    ctx->pc = 0x384260u;

label_384260:
    // 0x384260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x384260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_384264:
    // 0x384264: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x384264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_384268:
    // 0x384268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x384268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38426c:
    // 0x38426c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38426cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_384270:
    // 0x384270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x384270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_384274:
    // 0x384274: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x384274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_384278:
    // 0x384278: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x384278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38427c:
    // 0x38427c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x38427cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_384280:
    // 0x384280: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x384280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_384284:
    // 0x384284: 0x40f809  jalr        $v0
label_384288:
    if (ctx->pc == 0x384288u) {
        ctx->pc = 0x384288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384284u;
        // 0x384288: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38428Cu;
        goto label_38428c;
    }
    ctx->pc = 0x384284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38428Cu);
        ctx->pc = 0x384288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384284u;
        // 0x384288: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384284u, 0x38428Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38428Cu;
label_38428c:
    // 0x38428c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38428cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_384290:
    // 0x384290: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x384290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_384294:
    // 0x384294: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x384294u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_384298:
    // 0x384298: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x384298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_38429c:
    // 0x38429c: 0xc0f809  jalr        $a2
label_3842a0:
    if (ctx->pc == 0x3842A0u) {
        ctx->pc = 0x3842A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38429Cu;
        // 0x3842a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3842A4u;
        goto label_3842a4;
    }
    ctx->pc = 0x38429Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3842A4u);
        ctx->pc = 0x3842A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38429Cu;
        // 0x3842a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38429Cu, 0x3842A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3842A4u;
label_3842a4:
    // 0x3842a4: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_3842a8:
    if (ctx->pc == 0x3842A8u) {
        ctx->pc = 0x3842A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842A4u;
        // 0x3842a8: 0x2623ffff  addiu       $v1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3842ACu;
        goto label_3842ac;
    }
    ctx->pc = 0x3842A4u;
    {
        const bool branch_taken_0x3842a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3842A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842A4u;
        // 0x3842a8: 0x2623ffff  addiu       $v1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3842a4) {
            ctx->pc = 0x384348u;
            goto label_384348;
        }
    }
    ctx->pc = 0x3842ACu;
label_3842ac:
    // 0x3842ac: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x3842acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_3842b0:
    // 0x3842b0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_3842b4:
    if (ctx->pc == 0x3842B4u) {
        ctx->pc = 0x3842B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842B0u;
        // 0x3842b4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3842B8u;
        goto label_3842b8;
    }
    ctx->pc = 0x3842B0u;
    {
        const bool branch_taken_0x3842b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3842B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842B0u;
        // 0x3842b4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3842b0) {
            ctx->pc = 0x384348u;
            goto label_384348;
        }
    }
    ctx->pc = 0x3842B8u;
label_3842b8:
    // 0x3842b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3842b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3842bc:
    // 0x3842bc: 0x24420490  addiu       $v0, $v0, 0x490
    ctx->pc = 0x3842bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1168));
label_3842c0:
    // 0x3842c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3842c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3842c4:
    // 0x3842c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3842c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3842c8:
    // 0x3842c8: 0x800008  jr          $a0
label_3842cc:
    if (ctx->pc == 0x3842CCu) {
        ctx->pc = 0x3842D0u;
        goto label_3842d0;
    }
    ctx->pc = 0x3842C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3842D0u: goto label_3842d0;
            case 0x3842E4u: goto label_3842e4;
            case 0x3842F8u: goto label_3842f8;
            case 0x38430Cu: goto label_38430c;
            case 0x384330u: goto label_384330;
            case 0x384348u: goto label_384348;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3842C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3842D0u;
label_3842d0:
    // 0x3842d0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3842d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3842d4:
    // 0x3842d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3842d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3842d8:
    // 0x3842d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3842d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3842dc:
    // 0x3842dc: 0x10000010  b           . + 4 + (0x10 << 2)
label_3842e0:
    if (ctx->pc == 0x3842E0u) {
        ctx->pc = 0x3842E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842DCu;
        // 0x3842e0: 0x24a503e8  addiu       $a1, $a1, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3842E4u;
        goto label_3842e4;
    }
    ctx->pc = 0x3842DCu;
    {
        const bool branch_taken_0x3842dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3842E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842DCu;
        // 0x3842e0: 0x24a503e8  addiu       $a1, $a1, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3842dc) {
            ctx->pc = 0x384320u;
            goto label_384320;
        }
    }
    ctx->pc = 0x3842E4u;
label_3842e4:
    // 0x3842e4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3842e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3842e8:
    // 0x3842e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3842e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3842ec:
    // 0x3842ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3842ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3842f0:
    // 0x3842f0: 0x1000000b  b           . + 4 + (0xB << 2)
label_3842f4:
    if (ctx->pc == 0x3842F4u) {
        ctx->pc = 0x3842F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842F0u;
        // 0x3842f4: 0x24a50428  addiu       $a1, $a1, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3842F8u;
        goto label_3842f8;
    }
    ctx->pc = 0x3842F0u;
    {
        const bool branch_taken_0x3842f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3842F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3842F0u;
        // 0x3842f4: 0x24a50428  addiu       $a1, $a1, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3842f0) {
            ctx->pc = 0x384320u;
            goto label_384320;
        }
    }
    ctx->pc = 0x3842F8u;
label_3842f8:
    // 0x3842f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3842f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3842fc:
    // 0x3842fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3842fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_384300:
    // 0x384300: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x384300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_384304:
    // 0x384304: 0x10000006  b           . + 4 + (0x6 << 2)
label_384308:
    if (ctx->pc == 0x384308u) {
        ctx->pc = 0x384308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384304u;
        // 0x384308: 0x24a50440  addiu       $a1, $a1, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38430Cu;
        goto label_38430c;
    }
    ctx->pc = 0x384304u;
    {
        const bool branch_taken_0x384304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384304u;
        // 0x384308: 0x24a50440  addiu       $a1, $a1, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384304) {
            ctx->pc = 0x384320u;
            goto label_384320;
        }
    }
    ctx->pc = 0x38430Cu;
label_38430c:
    // 0x38430c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38430cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_384310:
    // 0x384310: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x384310u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_384314:
    // 0x384314: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x384314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_384318:
    // 0x384318: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x384318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38431c:
    // 0x38431c: 0x24a50458  addiu       $a1, $a1, 0x458
    ctx->pc = 0x38431cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1112));
label_384320:
    // 0x384320: 0xc0e3cea  jal         func_38F3A8
label_384324:
    if (ctx->pc == 0x384324u) {
        ctx->pc = 0x384324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384320u;
        // 0x384324: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384328u;
        goto label_384328;
    }
    ctx->pc = 0x384320u;
    SET_GPR_U32(ctx, 31, 0x384328u);
    ctx->pc = 0x384324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384320u;
    // 0x384324: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x384320u, 0x384328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384328u;
label_384328:
    // 0x384328: 0x10000008  b           . + 4 + (0x8 << 2)
label_38432c:
    if (ctx->pc == 0x38432Cu) {
        ctx->pc = 0x38432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384328u;
        // 0x38432c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384330u;
        goto label_384330;
    }
    ctx->pc = 0x384328u;
    {
        const bool branch_taken_0x384328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384328u;
        // 0x38432c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384328) {
            ctx->pc = 0x38434Cu;
            goto label_38434c;
        }
    }
    ctx->pc = 0x384330u;
label_384330:
    // 0x384330: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_384334:
    // 0x384334: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x384334u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_384338:
    // 0x384338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x384338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38433c:
    // 0x38433c: 0x24a50470  addiu       $a1, $a1, 0x470
    ctx->pc = 0x38433cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1136));
label_384340:
    // 0x384340: 0xc0e3cea  jal         func_38F3A8
label_384344:
    if (ctx->pc == 0x384344u) {
        ctx->pc = 0x384344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384340u;
        // 0x384344: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384348u;
        goto label_384348;
    }
    ctx->pc = 0x384340u;
    SET_GPR_U32(ctx, 31, 0x384348u);
    ctx->pc = 0x384344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384340u;
    // 0x384344: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x384340u, 0x384348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384348u;
label_384348:
    // 0x384348: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x384348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38434c:
    // 0x38434c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38434cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_384350:
    // 0x384350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_384354:
    // 0x384354: 0x3e00008  jr          $ra
label_384358:
    if (ctx->pc == 0x384358u) {
        ctx->pc = 0x384358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384354u;
        // 0x384358: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38435Cu;
        goto label_fallthrough_0x384354;
    }
    ctx->pc = 0x384354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384354u;
        // 0x384358: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x384354:
    ctx->pc = 0x38435Cu;
}
