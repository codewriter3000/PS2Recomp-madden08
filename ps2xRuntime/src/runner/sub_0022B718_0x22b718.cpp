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

// Function: sub_0022B718
// Address: 0x22b718 - 0x22b928
void sub_0022B718_0x22b718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B718_0x22b718");
#endif

    switch (ctx->pc) {
        case 0x22b7d4u: goto label_22b7d4;
        case 0x22b838u: goto label_22b838;
        case 0x22b874u: goto label_22b874;
        case 0x22b8a4u: goto label_22b8a4;
        case 0x22b8d0u: goto label_22b8d0;
        case 0x22b8e4u: goto label_22b8e4;
        case 0x22b904u: goto label_22b904;
        default: break;
    }

    ctx->pc = 0x22b718u;

    // 0x22b718: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x22b718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x22b71c: 0x8c632e80  lw          $v1, 0x2E80($v1)
    ctx->pc = 0x22b71cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E80u));
    // 0x22b720: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x22b720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x22b724: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x22b724u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x22b728: 0x8c842e7c  lw          $a0, 0x2E7C($a0)
    ctx->pc = 0x22b728u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E7Cu));
    // 0x22b72c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x22b72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x22b730: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x22b730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b734: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x22b734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x22b738: 0x2c6b0001  sltiu       $t3, $v1, 0x1
    ctx->pc = 0x22b738u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x22b73c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x22b73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x22b740: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x22b740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x22b744: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x22b744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x22b748: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x22b748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x22b74c: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x22B74Cu;
    {
        const bool branch_taken_0x22b74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B74Cu;
        // 0x22b750: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b74c) {
            ctx->pc = 0x22B8ACu;
            goto label_22b8ac;
        }
    }
    ctx->pc = 0x22B754u;
    // 0x22b754: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22b754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22b758: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22b758u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22b75c: 0x24427070  addiu       $v0, $v0, 0x7070
    ctx->pc = 0x22b75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28784));
    // 0x22b760: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22b760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22b764: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22b764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b768: 0x800008  jr          $a0
    ctx->pc = 0x22B768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22B770u: goto label_22b770;
            case 0x22B78Cu: goto label_22b78c;
            case 0x22B7A8u: goto label_22b7a8;
            case 0x22B7DCu: goto label_22b7dc;
            case 0x22B800u: goto label_22b800;
            case 0x22B840u: goto label_22b840;
            case 0x22B87Cu: goto label_22b87c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B768u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22B770u;
label_22b770:
    // 0x22b770: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x22b770u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22b774: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x22b774u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b778: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b778u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b77c: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x22b77cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x22b780: 0x8d292e80  lw          $t1, 0x2E80($t1)
    ctx->pc = 0x22b780u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x912E80u));
    // 0x22b784: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x22B784u;
    {
        const bool branch_taken_0x22b784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B784u;
        // 0x22b788: 0x24a56c60  addiu       $a1, $a1, 0x6C60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b784) {
            ctx->pc = 0x22B7C0u;
            goto label_22b7c0;
        }
    }
    ctx->pc = 0x22B78Cu;
label_22b78c:
    // 0x22b78c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x22b78cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22b790: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x22b790u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b794: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b798: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x22b798u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x22b79c: 0x8d292e80  lw          $t1, 0x2E80($t1)
    ctx->pc = 0x22b79cu;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x912E80u));
    // 0x22b7a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22B7A0u;
    {
        const bool branch_taken_0x22b7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7A0u;
        // 0x22b7a4: 0x24a56ce8  addiu       $a1, $a1, 0x6CE8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b7a0) {
            ctx->pc = 0x22B7C0u;
            goto label_22b7c0;
        }
    }
    ctx->pc = 0x22B7A8u;
label_22b7a8:
    // 0x22b7a8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x22b7a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22b7ac: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x22b7acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b7b0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b7b4: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x22b7b4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x22b7b8: 0x8d292e80  lw          $t1, 0x2E80($t1)
    ctx->pc = 0x22b7b8u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x912E80u));
    // 0x22b7bc: 0x24a56d70  addiu       $a1, $a1, 0x6D70
    ctx->pc = 0x22b7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28016));
label_22b7c0:
    // 0x22b7c0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x22b7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22b7c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x22b7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b7c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22b7c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b7cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B7CCu;
    SET_GPR_U32(ctx, 31, 0x22B7D4u);
    ctx->pc = 0x22B7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B7CCu;
    // 0x22b7d0: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B7CCu, 0x22B7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B7D4u;
label_22b7d4:
    // 0x22b7d4: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x22B7D4u;
    {
        const bool branch_taken_0x22b7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7D4u;
        // 0x22b7d8: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b7d4) {
            ctx->pc = 0x22B8B4u;
            goto label_22b8b4;
        }
    }
    ctx->pc = 0x22B7DCu;
label_22b7dc:
    // 0x22b7dc: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x22b7dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x22b7e0: 0x8d292e80  lw          $t1, 0x2E80($t1)
    ctx->pc = 0x22b7e0u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x912E80u));
    // 0x22b7e4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x22b7e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22b7e8: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x22b7e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b7ec: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x22b7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x22b7f0: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x22b7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x22b7f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b7f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22B7F8u;
    {
        const bool branch_taken_0x22b7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B7F8u;
        // 0x22b7fc: 0x24a56df8  addiu       $a1, $a1, 0x6DF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b7f8) {
            ctx->pc = 0x22B820u;
            goto label_22b820;
        }
    }
    ctx->pc = 0x22B800u;
label_22b800:
    // 0x22b800: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x22b800u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x22b804: 0x8d292e80  lw          $t1, 0x2E80($t1)
    ctx->pc = 0x22b804u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x912E80u));
    // 0x22b808: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x22b808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22b80c: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x22b80cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b810: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x22b810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x22b814: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x22b814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x22b818: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b818u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b81c: 0x24a56ea0  addiu       $a1, $a1, 0x6EA0
    ctx->pc = 0x22b81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28320));
label_22b820:
    // 0x22b820: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x22b820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22b824: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x22b824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b828: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22b828u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b82c: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x22b82cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x22b830: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B830u;
    SET_GPR_U32(ctx, 31, 0x22B838u);
    ctx->pc = 0x22B834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B830u;
    // 0x22b834: 0x120582d  daddu       $t3, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B830u, 0x22B838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B838u;
label_22b838:
    // 0x22b838: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x22B838u;
    {
        const bool branch_taken_0x22b838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B838u;
        // 0x22b83c: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b838) {
            ctx->pc = 0x22B8B4u;
            goto label_22b8b4;
        }
    }
    ctx->pc = 0x22B840u;
label_22b840:
    // 0x22b840: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x22b840u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b844: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x22b844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22b848: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x22b848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x22b84c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b84cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b850: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x22b850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x22b854: 0x24a56f48  addiu       $a1, $a1, 0x6F48
    ctx->pc = 0x22b854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28488));
    // 0x22b858: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x22b858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22b85c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x22b85cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b860: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22b860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b864: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x22b864u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x22b868: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x22b868u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b86c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B86Cu;
    SET_GPR_U32(ctx, 31, 0x22B874u);
    ctx->pc = 0x22B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B86Cu;
    // 0x22b870: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B86Cu, 0x22B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B874u;
label_22b874:
    // 0x22b874: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x22B874u;
    {
        const bool branch_taken_0x22b874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B874u;
        // 0x22b878: 0x97b20010  lhu         $s2, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b874) {
            ctx->pc = 0x22B8B8u;
            goto label_22b8b8;
        }
    }
    ctx->pc = 0x22B87Cu;
label_22b87c:
    // 0x22b87c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x22b87cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22b880: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b884: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x22b884u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x22b888: 0x8d292e80  lw          $t1, 0x2E80($t1)
    ctx->pc = 0x22b888u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x912E80u));
    // 0x22b88c: 0x24a56ff0  addiu       $a1, $a1, 0x6FF0
    ctx->pc = 0x22b88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28656));
    // 0x22b890: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x22b890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22b894: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x22b894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b898: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22b898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b89c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B89Cu;
    SET_GPR_U32(ctx, 31, 0x22B8A4u);
    ctx->pc = 0x22B8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B89Cu;
    // 0x22b8a0: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B89Cu, 0x22B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B8A4u;
label_22b8a4:
    // 0x22b8a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22B8A4u;
    {
        const bool branch_taken_0x22b8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B8A4u;
        // 0x22b8a8: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b8a4) {
            ctx->pc = 0x22B8B4u;
            goto label_22b8b4;
        }
    }
    ctx->pc = 0x22B8ACu;
label_22b8ac:
    // 0x22b8ac: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x22b8acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b8b0: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x22b8b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22b8b4:
    // 0x22b8b4: 0x97b20010  lhu         $s2, 0x10($sp)
    ctx->pc = 0x22b8b4u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_22b8b8:
    // 0x22b8b8: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x22B8B8u;
    {
        const bool branch_taken_0x22b8b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B8B8u;
        // 0x22b8bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b8b8) {
            ctx->pc = 0x22B8FCu;
            goto label_22b8fc;
        }
    }
    ctx->pc = 0x22B8C0u;
    // 0x22b8c0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x22b8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x22b8c4: 0x3c130014  lui         $s3, 0x14
    ctx->pc = 0x22b8c4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
    // 0x22b8c8: 0x24510538  addiu       $s1, $v0, 0x538
    ctx->pc = 0x22b8c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1336));
    // 0x22b8cc: 0x0  nop
    ctx->pc = 0x22b8ccu;
    // NOP
label_22b8d0:
    // 0x22b8d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b8d4: 0x26657050  addiu       $a1, $s3, 0x7050
    ctx->pc = 0x22b8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 28752));
    // 0x22b8d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x22b8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b8dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B8DCu;
    SET_GPR_U32(ctx, 31, 0x22B8E4u);
    ctx->pc = 0x22B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B8DCu;
    // 0x22b8e0: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B8DCu, 0x22B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B8E4u;
label_22b8e4:
    // 0x22b8e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x22b8e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22b8e8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x22b8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22b8ec: 0x212182b  sltu        $v1, $s0, $s2
    ctx->pc = 0x22b8ecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x22b8f0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x22b8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x22b8f4: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x22B8F4u;
    {
        const bool branch_taken_0x22b8f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B8F4u;
        // 0x22b8f8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b8f4) {
            ctx->pc = 0x22B8D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22b8d0;
        }
    }
    ctx->pc = 0x22B8FCu;
label_22b8fc:
    // 0x22b8fc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x22B8FCu;
    SET_GPR_U32(ctx, 31, 0x22B904u);
    ctx->pc = 0x22B900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B8FCu;
    // 0x22b900: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x22B8FCu, 0x22B904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B904u;
label_22b904:
    // 0x22b904: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x22b904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x22b908: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x22b908u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22b90c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x22b90cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22b910: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x22b910u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22b914: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x22b914u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22b918: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x22b918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22b91c: 0x3e00008  jr          $ra
    ctx->pc = 0x22B91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B91Cu;
        // 0x22b920: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B924u;
    // 0x22b924: 0x0  nop
    ctx->pc = 0x22b924u;
    // NOP
}
