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

// Function: FUN_005ad748
// Address: 0x5ad748 - 0x5ad8d0
void FUN_005ad748_0x5ad748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ad748_0x5ad748");
#endif

    switch (ctx->pc) {
        case 0x5ad784u: goto label_5ad784;
        case 0x5ad794u: goto label_5ad794;
        case 0x5ad79cu: goto label_5ad79c;
        case 0x5ad7a4u: goto label_5ad7a4;
        case 0x5ad7acu: goto label_5ad7ac;
        case 0x5ad7b4u: goto label_5ad7b4;
        case 0x5ad7c8u: goto label_5ad7c8;
        case 0x5ad7dcu: goto label_5ad7dc;
        case 0x5ad7e4u: goto label_5ad7e4;
        case 0x5ad7f4u: goto label_5ad7f4;
        case 0x5ad804u: goto label_5ad804;
        case 0x5ad80cu: goto label_5ad80c;
        case 0x5ad818u: goto label_5ad818;
        case 0x5ad828u: goto label_5ad828;
        case 0x5ad830u: goto label_5ad830;
        case 0x5ad838u: goto label_5ad838;
        case 0x5ad854u: goto label_5ad854;
        case 0x5ad86cu: goto label_5ad86c;
        case 0x5ad87cu: goto label_5ad87c;
        case 0x5ad8a0u: goto label_5ad8a0;
        case 0x5ad8a8u: goto label_5ad8a8;
        default: break;
    }

    ctx->pc = 0x5ad748u;

    // 0x5ad748: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5ad748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5ad74c: 0x30a58000  andi        $a1, $a1, 0x8000
    ctx->pc = 0x5ad74cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
    // 0x5ad750: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5ad750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5ad754: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5ad754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5ad758: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5ad758u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ad75c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5ad75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5ad760: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5ad760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5ad764: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5ad764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5ad768: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5ad768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5ad76c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5ad76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5ad770: 0x10a0004d  beqz        $a1, . + 4 + (0x4D << 2)
    ctx->pc = 0x5AD770u;
    {
        const bool branch_taken_0x5ad770 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AD774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD770u;
        // 0x5ad774: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad770) {
            ctx->pc = 0x5AD8A8u;
            goto label_5ad8a8;
        }
    }
    ctx->pc = 0x5AD778u;
    // 0x5ad778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ad778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad77c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5AD77Cu;
    SET_GPR_U32(ctx, 31, 0x5AD784u);
    ctx->pc = 0x5AD780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD77Cu;
    // 0x5ad780: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5AD77Cu, 0x5AD784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD784u;
label_5ad784:
    // 0x5ad784: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ad784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad788: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5ad788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ad78c: 0xc140c56  jal         func_503158
    ctx->pc = 0x5AD78Cu;
    SET_GPR_U32(ctx, 31, 0x5AD794u);
    ctx->pc = 0x5AD790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD78Cu;
    // 0x5ad790: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x5AD78Cu, 0x5AD794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD794u;
label_5ad794:
    // 0x5ad794: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x5AD794u;
    SET_GPR_U32(ctx, 31, 0x5AD79Cu);
    ctx->pc = 0x5AD798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD794u;
    // 0x5ad798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x5AD794u, 0x5AD79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD79Cu;
label_5ad79c:
    // 0x5ad79c: 0xc189820  jal         func_626080
    ctx->pc = 0x5AD79Cu;
    SET_GPR_U32(ctx, 31, 0x5AD7A4u);
    ctx->pc = 0x626080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626080u, 0x5AD79Cu, 0x5AD7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD7A4u;
label_5ad7a4:
    // 0x5ad7a4: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5AD7A4u;
    SET_GPR_U32(ctx, 31, 0x5AD7ACu);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5AD7A4u, 0x5AD7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD7ACu;
label_5ad7ac:
    // 0x5ad7ac: 0xc173778  jal         func_5CDDE0
    ctx->pc = 0x5AD7ACu;
    SET_GPR_U32(ctx, 31, 0x5AD7B4u);
    ctx->pc = 0x5CDDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CDDE0u, 0x5AD7ACu, 0x5AD7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD7B4u;
label_5ad7b4:
    // 0x5ad7b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5AD7B4u;
    {
        const bool branch_taken_0x5ad7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AD7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD7B4u;
        // 0x5ad7b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad7b4) {
            ctx->pc = 0x5AD7D0u;
            goto label_5ad7d0;
        }
    }
    ctx->pc = 0x5AD7BCu;
    // 0x5ad7bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ad7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad7c0: 0xc16845a  jal         func_5A1168
    ctx->pc = 0x5AD7C0u;
    SET_GPR_U32(ctx, 31, 0x5AD7C8u);
    ctx->pc = 0x5AD7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD7C0u;
    // 0x5ad7c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1168u, 0x5AD7C0u, 0x5AD7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD7C8u;
label_5ad7c8:
    // 0x5ad7c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5AD7C8u;
    {
        const bool branch_taken_0x5ad7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ad7c8) {
            ctx->pc = 0x5AD7DCu;
            goto label_5ad7dc;
        }
    }
    ctx->pc = 0x5AD7D0u;
label_5ad7d0:
    // 0x5ad7d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5ad7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ad7d4: 0xc16845a  jal         func_5A1168
    ctx->pc = 0x5AD7D4u;
    SET_GPR_U32(ctx, 31, 0x5AD7DCu);
    ctx->pc = 0x5AD7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD7D4u;
    // 0x5ad7d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1168u, 0x5AD7D4u, 0x5AD7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD7DCu;
label_5ad7dc:
    // 0x5ad7dc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AD7DCu;
    SET_GPR_U32(ctx, 31, 0x5AD7E4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AD7DCu, 0x5AD7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD7E4u;
label_5ad7e4:
    // 0x5ad7e4: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AD7E4u;
    {
        const bool branch_taken_0x5ad7e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ad7e4) {
            ctx->pc = 0x5AD7FCu;
            goto label_5ad7fc;
        }
    }
    ctx->pc = 0x5AD7ECu;
    // 0x5ad7ec: 0xc172d4e  jal         func_5CB538
    ctx->pc = 0x5AD7ECu;
    SET_GPR_U32(ctx, 31, 0x5AD7F4u);
    ctx->pc = 0x5CB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB538u, 0x5AD7ECu, 0x5AD7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD7F4u;
label_5ad7f4:
    // 0x5ad7f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5AD7F4u;
    {
        const bool branch_taken_0x5ad7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ad7f4) {
            ctx->pc = 0x5AD804u;
            goto label_5ad804;
        }
    }
    ctx->pc = 0x5AD7FCu;
label_5ad7fc:
    // 0x5ad7fc: 0xc189d52  jal         func_627548
    ctx->pc = 0x5AD7FCu;
    SET_GPR_U32(ctx, 31, 0x5AD804u);
    ctx->pc = 0x627548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627548u, 0x5AD7FCu, 0x5AD804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD804u;
label_5ad804:
    // 0x5ad804: 0xc154dee  jal         func_5537B8
    ctx->pc = 0x5AD804u;
    SET_GPR_U32(ctx, 31, 0x5AD80Cu);
    ctx->pc = 0x5AD808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD804u;
    // 0x5ad808: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5537B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5537B8u, 0x5AD804u, 0x5AD80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD80Cu;
label_5ad80c:
    // 0x5ad80c: 0x27b60001  addiu       $s6, $sp, 0x1
    ctx->pc = 0x5ad80cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x5ad810: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x5ad810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5ad814: 0x0  nop
    ctx->pc = 0x5ad814u;
    // NOP
label_5ad818:
    // 0x5ad818: 0x26150001  addiu       $s5, $s0, 0x1
    ctx->pc = 0x5ad818u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5ad81c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5ad81cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad820: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5AD820u;
    SET_GPR_U32(ctx, 31, 0x5AD828u);
    ctx->pc = 0x5AD824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD820u;
    // 0x5ad824: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5AD820u, 0x5AD828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD828u;
label_5ad828:
    // 0x5ad828: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5ad828u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad82c: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x5ad82cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_5ad830:
    // 0x5ad830: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5AD830u;
    SET_GPR_U32(ctx, 31, 0x5AD838u);
    ctx->pc = 0x5AD834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD830u;
    // 0x5ad834: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5AD830u, 0x5AD838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD838u;
label_5ad838:
    // 0x5ad838: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ad838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad83c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ad83cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad840: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x5ad840u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad844: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x5ad844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5ad848: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5ad848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad84c: 0xc168190  jal         func_5A0640
    ctx->pc = 0x5AD84Cu;
    SET_GPR_U32(ctx, 31, 0x5AD854u);
    ctx->pc = 0x5AD850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD84Cu;
    // 0x5ad850: 0x26110b98  addiu       $s1, $s0, 0xB98 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 2968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0640u, 0x5AD84Cu, 0x5AD854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD854u;
label_5ad854:
    // 0x5ad854: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5ad854u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5ad858: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5ad858u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ad85c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ad85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad860: 0x26050bc6  addiu       $a1, $s0, 0xBC6
    ctx->pc = 0x5ad860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3014));
    // 0x5ad864: 0xc15064e  jal         func_541938
    ctx->pc = 0x5AD864u;
    SET_GPR_U32(ctx, 31, 0x5AD86Cu);
    ctx->pc = 0x5AD868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD864u;
    // 0x5ad868: 0xa2020b30  sb          $v0, 0xB30($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2864), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541938u, 0x5AD864u, 0x5AD86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD86Cu;
label_5ad86c:
    // 0x5ad86c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ad86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad870: 0x26060b14  addiu       $a2, $s0, 0xB14
    ctx->pc = 0x5ad870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2836));
    // 0x5ad874: 0xc15055e  jal         func_541578
    ctx->pc = 0x5AD874u;
    SET_GPR_U32(ctx, 31, 0x5AD87Cu);
    ctx->pc = 0x5AD878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD874u;
    // 0x5ad878: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541578u, 0x5AD874u, 0x5AD87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD87Cu;
label_5ad87c:
    // 0x5ad87c: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x5ad87cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ad880: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x5AD880u;
    {
        const bool branch_taken_0x5ad880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ad880) {
            ctx->pc = 0x5AD884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AD880u;
            // 0x5ad884: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AD830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ad830;
        }
    }
    ctx->pc = 0x5AD888u;
    // 0x5ad888: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x5ad888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad88c: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x5ad88cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ad890: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x5AD890u;
    {
        const bool branch_taken_0x5ad890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AD894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD890u;
        // 0x5ad894: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad890) {
            ctx->pc = 0x5AD818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ad818;
        }
    }
    ctx->pc = 0x5AD898u;
    // 0x5ad898: 0xc1865b0  jal         func_6196C0
    ctx->pc = 0x5AD898u;
    SET_GPR_U32(ctx, 31, 0x5AD8A0u);
    ctx->pc = 0x6196C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6196C0u, 0x5AD898u, 0x5AD8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD8A0u;
label_5ad8a0:
    // 0x5ad8a0: 0xc1701e8  jal         func_5C07A0
    ctx->pc = 0x5AD8A0u;
    SET_GPR_U32(ctx, 31, 0x5AD8A8u);
    ctx->pc = 0x5C07A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C07A0u, 0x5AD8A0u, 0x5AD8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD8A8u;
label_5ad8a8:
    // 0x5ad8a8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5ad8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ad8ac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5ad8acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ad8b0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5ad8b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ad8b4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5ad8b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ad8b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5ad8b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ad8bc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5ad8bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ad8c0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5ad8c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ad8c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ad8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ad8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5AD8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AD8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD8C8u;
        // 0x5ad8cc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AD8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AD8D0u;
}
