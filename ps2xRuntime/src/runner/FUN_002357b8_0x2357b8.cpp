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

// Function: FUN_002357b8
// Address: 0x2357b8 - 0x2359b8
void FUN_002357b8_0x2357b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002357b8_0x2357b8");
#endif

    switch (ctx->pc) {
        case 0x2357fcu: goto label_2357fc;
        case 0x23580cu: goto label_23580c;
        case 0x23581cu: goto label_23581c;
        case 0x235834u: goto label_235834;
        case 0x23584cu: goto label_23584c;
        case 0x235864u: goto label_235864;
        case 0x235894u: goto label_235894;
        case 0x2358d4u: goto label_2358d4;
        case 0x2358e4u: goto label_2358e4;
        case 0x2358f4u: goto label_2358f4;
        case 0x235904u: goto label_235904;
        case 0x235914u: goto label_235914;
        case 0x235924u: goto label_235924;
        case 0x235984u: goto label_235984;
        case 0x235994u: goto label_235994;
        default: break;
    }

    ctx->pc = 0x2357b8u;

    // 0x2357b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2357b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2357bc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2357bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2357c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2357c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2357c4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2357c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2357c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2357c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2357cc: 0x2c62000f  sltiu       $v0, $v1, 0xF
    ctx->pc = 0x2357ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2357d0: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x2357D0u;
    {
        const bool branch_taken_0x2357d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2357D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357D0u;
        // 0x2357d4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2357d0) {
            ctx->pc = 0x23599Cu;
            goto label_23599c;
        }
    }
    ctx->pc = 0x2357D8u;
    // 0x2357d8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2357d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2357dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2357dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2357e0: 0x24429760  addiu       $v0, $v0, -0x68A0
    ctx->pc = 0x2357e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940512));
    // 0x2357e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2357e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2357e8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2357e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2357ec: 0x800008  jr          $a0
    ctx->pc = 0x2357ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2357F4u: goto label_2357f4;
            case 0x235804u: goto label_235804;
            case 0x235814u: goto label_235814;
            case 0x235824u: goto label_235824;
            case 0x23583Cu: goto label_23583c;
            case 0x235854u: goto label_235854;
            case 0x23586Cu: goto label_23586c;
            case 0x23589Cu: goto label_23589c;
            case 0x2358DCu: goto label_2358dc;
            case 0x2358ECu: goto label_2358ec;
            case 0x2358FCu: goto label_2358fc;
            case 0x23590Cu: goto label_23590c;
            case 0x23591Cu: goto label_23591c;
            case 0x23592Cu: goto label_23592c;
            case 0x23598Cu: goto label_23598c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2357ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2357F4u;
label_2357f4:
    // 0x2357f4: 0xc08d47e  jal         func_2351F8
    ctx->pc = 0x2357F4u;
    SET_GPR_U32(ctx, 31, 0x2357FCu);
    ctx->pc = 0x2351F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2351F8u, 0x2357F4u, 0x2357FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2357FCu;
label_2357fc:
    // 0x2357fc: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x2357FCu;
    {
        const bool branch_taken_0x2357fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2357FCu;
        // 0x235800: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2357fc) {
            ctx->pc = 0x2359A8u;
            goto label_2359a8;
        }
    }
    ctx->pc = 0x235804u;
label_235804:
    // 0x235804: 0xc08d4fe  jal         func_2353F8
    ctx->pc = 0x235804u;
    SET_GPR_U32(ctx, 31, 0x23580Cu);
    ctx->pc = 0x2353F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2353F8u, 0x235804u, 0x23580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23580Cu;
label_23580c:
    // 0x23580c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x23580Cu;
    {
        const bool branch_taken_0x23580c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23580Cu;
        // 0x235810: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23580c) {
            ctx->pc = 0x2359A8u;
            goto label_2359a8;
        }
    }
    ctx->pc = 0x235814u;
label_235814:
    // 0x235814: 0xc08d508  jal         func_235420
    ctx->pc = 0x235814u;
    SET_GPR_U32(ctx, 31, 0x23581Cu);
    ctx->pc = 0x235420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235420u, 0x235814u, 0x23581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23581Cu;
label_23581c:
    // 0x23581c: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x23581Cu;
    {
        const bool branch_taken_0x23581c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23581Cu;
        // 0x235820: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23581c) {
            ctx->pc = 0x2359A4u;
            goto label_2359a4;
        }
    }
    ctx->pc = 0x235824u;
label_235824:
    // 0x235824: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x235824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x235828: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x235828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23582c: 0xc08d50a  jal         func_235428
    ctx->pc = 0x23582Cu;
    SET_GPR_U32(ctx, 31, 0x235834u);
    ctx->pc = 0x235830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23582Cu;
    // 0x235830: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235428u, 0x23582Cu, 0x235834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235834u;
label_235834:
    // 0x235834: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x235834u;
    {
        const bool branch_taken_0x235834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235834u;
        // 0x235838: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235834) {
            ctx->pc = 0x2359A8u;
            goto label_2359a8;
        }
    }
    ctx->pc = 0x23583Cu;
label_23583c:
    // 0x23583c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x23583cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x235840: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x235840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x235844: 0xc08d516  jal         func_235458
    ctx->pc = 0x235844u;
    SET_GPR_U32(ctx, 31, 0x23584Cu);
    ctx->pc = 0x235848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235844u;
    // 0x235848: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x235844u, 0x23584Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23584Cu;
label_23584c:
    // 0x23584c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x23584Cu;
    {
        const bool branch_taken_0x23584c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23584Cu;
        // 0x235850: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23584c) {
            ctx->pc = 0x2359A8u;
            goto label_2359a8;
        }
    }
    ctx->pc = 0x235854u;
label_235854:
    // 0x235854: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x235854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x235858: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x235858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23585c: 0xc08d530  jal         func_2354C0
    ctx->pc = 0x23585Cu;
    SET_GPR_U32(ctx, 31, 0x235864u);
    ctx->pc = 0x235860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23585Cu;
    // 0x235860: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354C0u, 0x23585Cu, 0x235864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235864u;
label_235864:
    // 0x235864: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x235864u;
    {
        const bool branch_taken_0x235864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235864u;
        // 0x235868: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235864) {
            ctx->pc = 0x2359A8u;
            goto label_2359a8;
        }
    }
    ctx->pc = 0x23586Cu;
label_23586c:
    // 0x23586c: 0x8ca8000c  lw          $t0, 0xC($a1)
    ctx->pc = 0x23586cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x235870: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x235870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x235874: 0x8ca90010  lw          $t1, 0x10($a1)
    ctx->pc = 0x235874u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x235878: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x235878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23587c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x23587cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x235880: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x235880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x235884: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x235884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x235888: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x235888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x23588c: 0xc08d53e  jal         func_2354F8
    ctx->pc = 0x23588Cu;
    SET_GPR_U32(ctx, 31, 0x235894u);
    ctx->pc = 0x235890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23588Cu;
    // 0x235890: 0x8d280008  lw          $t0, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354F8u, 0x23588Cu, 0x235894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235894u;
label_235894:
    // 0x235894: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x235894u;
    {
        const bool branch_taken_0x235894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235894u;
        // 0x235898: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235894) {
            ctx->pc = 0x2359A8u;
            goto label_2359a8;
        }
    }
    ctx->pc = 0x23589Cu;
label_23589c:
    // 0x23589c: 0x8ca8000c  lw          $t0, 0xC($a1)
    ctx->pc = 0x23589cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2358a0: 0x8ca90010  lw          $t1, 0x10($a1)
    ctx->pc = 0x2358a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x2358a4: 0x8caa0014  lw          $t2, 0x14($a1)
    ctx->pc = 0x2358a4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x2358a8: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x2358a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2358ac: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2358acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2358b0: 0x8cab0018  lw          $t3, 0x18($a1)
    ctx->pc = 0x2358b0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x2358b4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2358b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2358b8: 0x8d280008  lw          $t0, 0x8($t1)
    ctx->pc = 0x2358b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2358bc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2358bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2358c0: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x2358c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x2358c4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2358c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2358c8: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x2358c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2358cc: 0xc08d550  jal         func_235540
    ctx->pc = 0x2358CCu;
    SET_GPR_U32(ctx, 31, 0x2358D4u);
    ctx->pc = 0x2358D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358CCu;
    // 0x2358d0: 0x8d6a0008  lw          $t2, 0x8($t3) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235540u, 0x2358CCu, 0x2358D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358D4u;
label_2358d4:
    // 0x2358d4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2358D4u;
    {
        const bool branch_taken_0x2358d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2358D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2358D4u;
        // 0x2358d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2358d4) {
            ctx->pc = 0x2359A8u;
            goto label_2359a8;
        }
    }
    ctx->pc = 0x2358DCu;
label_2358dc:
    // 0x2358dc: 0xc08d578  jal         func_2355E0
    ctx->pc = 0x2358DCu;
    SET_GPR_U32(ctx, 31, 0x2358E4u);
    ctx->pc = 0x2358E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358DCu;
    // 0x2358e0: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2355E0u, 0x2358DCu, 0x2358E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358E4u;
label_2358e4:
    // 0x2358e4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2358E4u;
    {
        const bool branch_taken_0x2358e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2358E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2358E4u;
        // 0x2358e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2358e4) {
            ctx->pc = 0x2359A4u;
            goto label_2359a4;
        }
    }
    ctx->pc = 0x2358ECu;
label_2358ec:
    // 0x2358ec: 0xc08d57e  jal         func_2355F8
    ctx->pc = 0x2358ECu;
    SET_GPR_U32(ctx, 31, 0x2358F4u);
    ctx->pc = 0x2358F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358ECu;
    // 0x2358f0: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2355F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2355F8u, 0x2358ECu, 0x2358F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2358F4u;
label_2358f4:
    // 0x2358f4: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2358F4u;
    {
        const bool branch_taken_0x2358f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2358F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2358F4u;
        // 0x2358f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2358f4) {
            ctx->pc = 0x2359A4u;
            goto label_2359a4;
        }
    }
    ctx->pc = 0x2358FCu;
label_2358fc:
    // 0x2358fc: 0xc08d58c  jal         func_235630
    ctx->pc = 0x2358FCu;
    SET_GPR_U32(ctx, 31, 0x235904u);
    ctx->pc = 0x235900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2358FCu;
    // 0x235900: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235630u, 0x2358FCu, 0x235904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235904u;
label_235904:
    // 0x235904: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x235904u;
    {
        const bool branch_taken_0x235904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235904u;
        // 0x235908: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235904) {
            ctx->pc = 0x2359A4u;
            goto label_2359a4;
        }
    }
    ctx->pc = 0x23590Cu;
label_23590c:
    // 0x23590c: 0xc08d598  jal         func_235660
    ctx->pc = 0x23590Cu;
    SET_GPR_U32(ctx, 31, 0x235914u);
    ctx->pc = 0x235910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23590Cu;
    // 0x235910: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235660u, 0x23590Cu, 0x235914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235914u;
label_235914:
    // 0x235914: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x235914u;
    {
        const bool branch_taken_0x235914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235914u;
        // 0x235918: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235914) {
            ctx->pc = 0x2359A4u;
            goto label_2359a4;
        }
    }
    ctx->pc = 0x23591Cu;
label_23591c:
    // 0x23591c: 0xc08d5a2  jal         func_235688
    ctx->pc = 0x23591Cu;
    SET_GPR_U32(ctx, 31, 0x235924u);
    ctx->pc = 0x235920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23591Cu;
    // 0x235920: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235688u, 0x23591Cu, 0x235924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235924u;
label_235924:
    // 0x235924: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x235924u;
    {
        const bool branch_taken_0x235924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235924u;
        // 0x235928: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235924) {
            ctx->pc = 0x2359A4u;
            goto label_2359a4;
        }
    }
    ctx->pc = 0x23592Cu;
label_23592c:
    // 0x23592c: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x23592cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x235930: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x235930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x235934: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x235934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x235938: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x235938u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23593c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x23593cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x235940: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x235940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x235944: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x235944u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x235948: 0x8ca8000c  lw          $t0, 0xC($a1)
    ctx->pc = 0x235948u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x23594c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x23594cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x235950: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x235950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x235954: 0x8cab0018  lw          $t3, 0x18($a1)
    ctx->pc = 0x235954u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x235958: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x235958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x23595c: 0x8cac001c  lw          $t4, 0x1C($a1)
    ctx->pc = 0x23595cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x235960: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x235960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x235964: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x235964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x235968: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x235968u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x23596c: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x23596cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x235970: 0x8d6a0008  lw          $t2, 0x8($t3)
    ctx->pc = 0x235970u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x235974: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x235974u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x235978: 0x8c490008  lw          $t1, 0x8($v0)
    ctx->pc = 0x235978u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23597c: 0xc08d5b6  jal         func_2356D8
    ctx->pc = 0x23597Cu;
    SET_GPR_U32(ctx, 31, 0x235984u);
    ctx->pc = 0x235980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23597Cu;
    // 0x235980: 0x8d8b0008  lw          $t3, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2356D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2356D8u, 0x23597Cu, 0x235984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235984u;
label_235984:
    // 0x235984: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x235984u;
    {
        const bool branch_taken_0x235984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235984u;
        // 0x235988: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235984) {
            ctx->pc = 0x2359A4u;
            goto label_2359a4;
        }
    }
    ctx->pc = 0x23598Cu;
label_23598c:
    // 0x23598c: 0xc08d5da  jal         func_235768
    ctx->pc = 0x23598Cu;
    SET_GPR_U32(ctx, 31, 0x235994u);
    ctx->pc = 0x235990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23598Cu;
    // 0x235990: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235768u, 0x23598Cu, 0x235994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235994u;
label_235994:
    // 0x235994: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x235994u;
    {
        const bool branch_taken_0x235994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235994u;
        // 0x235998: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235994) {
            ctx->pc = 0x2359A4u;
            goto label_2359a4;
        }
    }
    ctx->pc = 0x23599Cu;
label_23599c:
    // 0x23599c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23599Cu;
    {
        const bool branch_taken_0x23599c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2359A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23599Cu;
        // 0x2359a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23599c) {
            ctx->pc = 0x2359A8u;
            goto label_2359a8;
        }
    }
    ctx->pc = 0x2359A4u;
label_2359a4:
    // 0x2359a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2359a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2359a8:
    // 0x2359a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2359a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2359ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2359acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2359b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2359B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2359B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2359B0u;
        // 0x2359b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2359B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2359B8u;
}
