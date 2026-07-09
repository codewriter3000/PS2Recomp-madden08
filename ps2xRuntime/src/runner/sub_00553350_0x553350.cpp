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

// Function: sub_00553350
// Address: 0x553350 - 0x5534a8
void sub_00553350_0x553350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00553350_0x553350");
#endif

    switch (ctx->pc) {
        case 0x553394u: goto label_553394;
        case 0x5533acu: goto label_5533ac;
        case 0x5533c0u: goto label_5533c0;
        case 0x5533ccu: goto label_5533cc;
        case 0x5533d0u: goto label_5533d0;
        case 0x5533d8u: goto label_5533d8;
        case 0x5533f4u: goto label_5533f4;
        case 0x5533fcu: goto label_5533fc;
        case 0x553408u: goto label_553408;
        case 0x553410u: goto label_553410;
        case 0x55341cu: goto label_55341c;
        case 0x553424u: goto label_553424;
        case 0x553430u: goto label_553430;
        case 0x553438u: goto label_553438;
        case 0x553440u: goto label_553440;
        case 0x553448u: goto label_553448;
        case 0x553458u: goto label_553458;
        case 0x553474u: goto label_553474;
        case 0x553484u: goto label_553484;
        default: break;
    }

    ctx->pc = 0x553350u;

    // 0x553350: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x553350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x553354: 0x2ca203e1  sltiu       $v0, $a1, 0x3E1
    ctx->pc = 0x553354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x553358: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x553358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x55335c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x55335cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x553360: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x553360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553364: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x553364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x553368: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x553368u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55336c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x55336cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x553370: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x553370u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553374: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x553374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x553378: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x553378u;
    {
        const bool branch_taken_0x553378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553378u;
        // 0x55337c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553378) {
            ctx->pc = 0x553388u;
            goto label_553388;
        }
    }
    ctx->pc = 0x553380u;
    // 0x553380: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x553380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553384: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x553384u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_553388:
    // 0x553388: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x553388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55338c: 0xc154cce  jal         func_553338
    ctx->pc = 0x55338Cu;
    SET_GPR_U32(ctx, 31, 0x553394u);
    ctx->pc = 0x553390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55338Cu;
    // 0x553390: 0xa3828f68  sb          $v0, -0x7098($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938472), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553338u, 0x55338Cu, 0x553394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553394u;
label_553394:
    // 0x553394: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x553394u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x553398: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x553398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x55339c: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x55339cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x5533a0: 0x24a54b90  addiu       $a1, $a1, 0x4B90
    ctx->pc = 0x5533a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19344));
    // 0x5533a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5533A4u;
    SET_GPR_U32(ctx, 31, 0x5533ACu);
    ctx->pc = 0x5533A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5533A4u;
    // 0x5533a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5533A4u, 0x5533ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5533ACu;
label_5533ac:
    // 0x5533ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5533acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5533b0: 0x16400035  bnez        $s2, . + 4 + (0x35 << 2)
    ctx->pc = 0x5533B0u;
    {
        const bool branch_taken_0x5533b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5533B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5533B0u;
        // 0x5533b4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5533b0) {
            ctx->pc = 0x553488u;
            goto label_553488;
        }
    }
    ctx->pc = 0x5533B8u;
    // 0x5533b8: 0xc103cf8  jal         func_40F3E0
    ctx->pc = 0x5533B8u;
    SET_GPR_U32(ctx, 31, 0x5533C0u);
    ctx->pc = 0x5533BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5533B8u;
    // 0x5533bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F3E0u, 0x5533B8u, 0x5533C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5533C0u;
label_5533c0:
    // 0x5533c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5533c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5533c4: 0xc103d2a  jal         func_40F4A8
    ctx->pc = 0x5533C4u;
    SET_GPR_U32(ctx, 31, 0x5533CCu);
    ctx->pc = 0x5533C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5533C4u;
    // 0x5533c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F4A8u, 0x5533C4u, 0x5533CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5533CCu;
label_5533cc:
    // 0x5533cc: 0x0  nop
    ctx->pc = 0x5533ccu;
    // NOP
label_5533d0:
    // 0x5533d0: 0xc18ddc8  jal         func_637720
    ctx->pc = 0x5533D0u;
    SET_GPR_U32(ctx, 31, 0x5533D8u);
    ctx->pc = 0x5533D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5533D0u;
    // 0x5533d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637720u, 0x5533D0u, 0x5533D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5533D8u;
label_5533d8:
    // 0x5533d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5533d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5533dc: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x5533dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5533e0: 0x0  nop
    ctx->pc = 0x5533e0u;
    // NOP
    // 0x5533e4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5533E4u;
    {
        const bool branch_taken_0x5533e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5533e4) {
            ctx->pc = 0x5533D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5533d0;
        }
    }
    ctx->pc = 0x5533ECu;
    // 0x5533ec: 0xc19d238  jal         func_6748E0
    ctx->pc = 0x5533ECu;
    SET_GPR_U32(ctx, 31, 0x5533F4u);
    ctx->pc = 0x6748E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6748E0u, 0x5533ECu, 0x5533F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5533F4u;
label_5533f4:
    // 0x5533f4: 0xc1a2032  jal         func_6880C8
    ctx->pc = 0x5533F4u;
    SET_GPR_U32(ctx, 31, 0x5533FCu);
    ctx->pc = 0x6880C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6880C8u, 0x5533F4u, 0x5533FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5533FCu;
label_5533fc:
    // 0x5533fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5533fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553400: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x553400u;
    SET_GPR_U32(ctx, 31, 0x553408u);
    ctx->pc = 0x553404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553400u;
    // 0x553404: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x553400u, 0x553408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553408u;
label_553408:
    // 0x553408: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x553408u;
    SET_GPR_U32(ctx, 31, 0x553410u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x553408u, 0x553410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553410u;
label_553410:
    // 0x553410: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x553410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553414: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x553414u;
    SET_GPR_U32(ctx, 31, 0x55341Cu);
    ctx->pc = 0x553418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553414u;
    // 0x553418: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x553414u, 0x55341Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55341Cu;
label_55341c:
    // 0x55341c: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x55341Cu;
    SET_GPR_U32(ctx, 31, 0x553424u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x55341Cu, 0x553424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553424u;
label_553424:
    // 0x553424: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x553424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553428: 0xc1a2794  jal         func_689E50
    ctx->pc = 0x553428u;
    SET_GPR_U32(ctx, 31, 0x553430u);
    ctx->pc = 0x55342Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553428u;
    // 0x55342c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x689E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x689E50u, 0x553428u, 0x553430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553430u;
label_553430:
    // 0x553430: 0xc1a210c  jal         func_688430
    ctx->pc = 0x553430u;
    SET_GPR_U32(ctx, 31, 0x553438u);
    ctx->pc = 0x553434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553430u;
    // 0x553434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x688430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688430u, 0x553430u, 0x553438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553438u;
label_553438:
    // 0x553438: 0xc1a210c  jal         func_688430
    ctx->pc = 0x553438u;
    SET_GPR_U32(ctx, 31, 0x553440u);
    ctx->pc = 0x55343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553438u;
    // 0x55343c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x688430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688430u, 0x553438u, 0x553440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553440u;
label_553440:
    // 0x553440: 0xc1a2092  jal         func_688248
    ctx->pc = 0x553440u;
    SET_GPR_U32(ctx, 31, 0x553448u);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x553440u, 0x553448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553448u;
label_553448:
    // 0x553448: 0x1640000f  bnez        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x553448u;
    {
        const bool branch_taken_0x553448 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x55344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553448u;
        // 0x55344c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553448) {
            ctx->pc = 0x553488u;
            goto label_553488;
        }
    }
    ctx->pc = 0x553450u;
    // 0x553450: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x553450u;
    SET_GPR_U32(ctx, 31, 0x553458u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x553450u, 0x553458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553458u;
label_553458:
    // 0x553458: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x553458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55345c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x55345cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x553460: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x553460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553464: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x553464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553468: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x553468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55346c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x55346Cu;
    SET_GPR_U32(ctx, 31, 0x553474u);
    ctx->pc = 0x553470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55346Cu;
    // 0x553470: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x55346Cu, 0x553474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553474u;
label_553474:
    // 0x553474: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x553474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553478: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x553478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x55347c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x55347Cu;
    SET_GPR_U32(ctx, 31, 0x553484u);
    ctx->pc = 0x553480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55347Cu;
    // 0x553480: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x55347Cu, 0x553484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553484u;
label_553484:
    // 0x553484: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x553484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_553488:
    // 0x553488: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x553488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55348c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x55348cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x553490: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x553490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x553494: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x553494u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x553498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x553498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55349c: 0x3e00008  jr          $ra
    ctx->pc = 0x55349Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5534A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55349Cu;
        // 0x5534a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55349Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5534A4u;
    // 0x5534a4: 0x0  nop
    ctx->pc = 0x5534a4u;
    // NOP
}
