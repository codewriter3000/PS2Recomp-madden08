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

// Function: FUN_005ba610
// Address: 0x5ba610 - 0x5ba738
void FUN_005ba610_0x5ba610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ba610_0x5ba610");
#endif

    switch (ctx->pc) {
        case 0x5ba66cu: goto label_5ba66c;
        case 0x5ba670u: goto label_5ba670;
        case 0x5ba688u: goto label_5ba688;
        case 0x5ba6a8u: goto label_5ba6a8;
        case 0x5ba6c0u: goto label_5ba6c0;
        case 0x5ba6c8u: goto label_5ba6c8;
        case 0x5ba6d0u: goto label_5ba6d0;
        case 0x5ba6d8u: goto label_5ba6d8;
        case 0x5ba6f4u: goto label_5ba6f4;
        case 0x5ba700u: goto label_5ba700;
        case 0x5ba708u: goto label_5ba708;
        default: break;
    }

    ctx->pc = 0x5ba610u;

    // 0x5ba610: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5ba610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5ba614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ba614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba618: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5ba618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5ba61c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x5ba61cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5ba620: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5ba620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5ba624: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x5ba624u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x5ba628: 0x2610e390  addiu       $s0, $s0, -0x1C70
    ctx->pc = 0x5ba628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
    // 0x5ba62c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x5ba62cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba630: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5ba630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5ba634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ba634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba638: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5ba638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5ba63c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5ba63cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba640: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5ba640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5ba644: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x5ba644u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba648: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5ba648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5ba64c: 0x3c13005c  lui         $s3, 0x5C
    ctx->pc = 0x5ba64cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)92 << 16));
    // 0x5ba650: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5ba650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5ba654: 0x3c14005c  lui         $s4, 0x5C
    ctx->pc = 0x5ba654u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)92 << 16));
    // 0x5ba658: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5ba658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5ba65c: 0x3c15005c  lui         $s5, 0x5C
    ctx->pc = 0x5ba65cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)92 << 16));
    // 0x5ba660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ba660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ba664: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5BA664u;
    SET_GPR_U32(ctx, 31, 0x5BA66Cu);
    ctx->pc = 0x5BA668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA664u;
    // 0x5ba668: 0x3c16005c  lui         $s6, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)92 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5BA664u, 0x5BA66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA66Cu;
label_5ba66c:
    // 0x5ba66c: 0x3c086365  lui         $t0, 0x6365
    ctx->pc = 0x5ba66cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25445 << 16));
label_5ba670:
    // 0x5ba670: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ba670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ba674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba678: 0x24060120  addiu       $a2, $zero, 0x120
    ctx->pc = 0x5ba678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x5ba67c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ba67cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba680: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5BA680u;
    SET_GPR_U32(ctx, 31, 0x5BA688u);
    ctx->pc = 0x5BA684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA680u;
    // 0x5ba684: 0x35086c62  ori         $t0, $t0, 0x6C62 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27746);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5BA680u, 0x5BA688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA688u;
label_5ba688:
    // 0x5ba688: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5ba688u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5ba68c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ba68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba690: 0x26c8a2b0  addiu       $t0, $s6, -0x5D50
    ctx->pc = 0x5ba690u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 22), 4294943408));
    // 0x5ba694: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ba694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba698: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ba698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba69c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ba69cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba6a0: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x5BA6A0u;
    SET_GPR_U32(ctx, 31, 0x5BA6A8u);
    ctx->pc = 0x5BA6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA6A0u;
    // 0x5ba6a4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x5BA6A0u, 0x5BA6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA6A8u;
label_5ba6a8:
    // 0x5ba6a8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x5ba6a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5ba6ac: 0x26a5a2e8  addiu       $a1, $s5, -0x5D18
    ctx->pc = 0x5ba6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294943464));
    // 0x5ba6b0: 0x2686a448  addiu       $a2, $s4, -0x5BB8
    ctx->pc = 0x5ba6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294943816));
    // 0x5ba6b4: 0x2667a388  addiu       $a3, $s3, -0x5C78
    ctx->pc = 0x5ba6b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4294943624));
    // 0x5ba6b8: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x5BA6B8u;
    SET_GPR_U32(ctx, 31, 0x5BA6C0u);
    ctx->pc = 0x5BA6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA6B8u;
    // 0x5ba6bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x5BA6B8u, 0x5BA6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA6C0u;
label_5ba6c0:
    // 0x5ba6c0: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x5BA6C0u;
    SET_GPR_U32(ctx, 31, 0x5BA6C8u);
    ctx->pc = 0x5BA6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA6C0u;
    // 0x5ba6c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x5BA6C0u, 0x5BA6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA6C8u;
label_5ba6c8:
    // 0x5ba6c8: 0xc16e6e2  jal         func_5B9B88
    ctx->pc = 0x5BA6C8u;
    SET_GPR_U32(ctx, 31, 0x5BA6D0u);
    ctx->pc = 0x5BA6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA6C8u;
    // 0x5ba6cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9B88u, 0x5BA6C8u, 0x5BA6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA6D0u;
label_5ba6d0:
    // 0x5ba6d0: 0xc206862  jal         func_81A188
    ctx->pc = 0x5BA6D0u;
    SET_GPR_U32(ctx, 31, 0x5BA6D8u);
    ctx->pc = 0x5BA6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA6D0u;
    // 0x5ba6d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5BA6D0u, 0x5BA6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA6D8u;
label_5ba6d8:
    // 0x5ba6d8: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x5ba6d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ba6dc: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x5BA6DCu;
    {
        const bool branch_taken_0x5ba6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA6DCu;
        // 0x5ba6e0: 0x3c086365  lui         $t0, 0x6365 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25445 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba6dc) {
            ctx->pc = 0x5BA670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ba670;
        }
    }
    ctx->pc = 0x5BA6E4u;
    // 0x5ba6e4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x5ba6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x5ba6e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ba6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba6ec: 0xc16ea18  jal         func_5BA860
    ctx->pc = 0x5BA6ECu;
    SET_GPR_U32(ctx, 31, 0x5BA6F4u);
    ctx->pc = 0x5BA6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA6ECu;
    // 0x5ba6f0: 0x24a55798  addiu       $a1, $a1, 0x5798 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA860u, 0x5BA6ECu, 0x5BA6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA6F4u;
label_5ba6f4:
    // 0x5ba6f4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5ba6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba6f8: 0xc1296e6  jal         func_4A5B98
    ctx->pc = 0x5BA6F8u;
    SET_GPR_U32(ctx, 31, 0x5BA700u);
    ctx->pc = 0x5BA6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA6F8u;
    // 0x5ba6fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5B98u, 0x5BA6F8u, 0x5BA700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA700u;
label_5ba700:
    // 0x5ba700: 0xc12ad88  jal         func_4AB620
    ctx->pc = 0x5BA700u;
    SET_GPR_U32(ctx, 31, 0x5BA708u);
    ctx->pc = 0x4AB620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB620u, 0x5BA700u, 0x5BA708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA708u;
label_5ba708:
    // 0x5ba708: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5ba708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ba70c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5ba70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ba710: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5ba710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ba714: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5ba714u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ba718: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5ba718u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ba71c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5ba71cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ba720: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5ba720u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ba724: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5ba724u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ba728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ba728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ba72c: 0xa38098c1  sb          $zero, -0x673F($gp)
    ctx->pc = 0x5ba72cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940865), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ba730: 0x3e00008  jr          $ra
    ctx->pc = 0x5BA730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA730u;
        // 0x5ba734: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA738u;
}
