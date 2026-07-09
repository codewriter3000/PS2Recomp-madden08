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

// Function: FUN_0023a228
// Address: 0x23a228 - 0x23a448
void FUN_0023a228_0x23a228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023a228_0x23a228");
#endif

    switch (ctx->pc) {
        case 0x23a254u: goto label_23a254;
        case 0x23a26cu: goto label_23a26c;
        case 0x23a274u: goto label_23a274;
        case 0x23a284u: goto label_23a284;
        case 0x23a28cu: goto label_23a28c;
        case 0x23a294u: goto label_23a294;
        case 0x23a2a0u: goto label_23a2a0;
        case 0x23a2b8u: goto label_23a2b8;
        case 0x23a2c8u: goto label_23a2c8;
        case 0x23a2d8u: goto label_23a2d8;
        case 0x23a2e8u: goto label_23a2e8;
        case 0x23a2f8u: goto label_23a2f8;
        case 0x23a30cu: goto label_23a30c;
        case 0x23a314u: goto label_23a314;
        case 0x23a32cu: goto label_23a32c;
        case 0x23a340u: goto label_23a340;
        case 0x23a350u: goto label_23a350;
        case 0x23a35cu: goto label_23a35c;
        case 0x23a368u: goto label_23a368;
        case 0x23a374u: goto label_23a374;
        case 0x23a380u: goto label_23a380;
        case 0x23a38cu: goto label_23a38c;
        case 0x23a398u: goto label_23a398;
        case 0x23a3a4u: goto label_23a3a4;
        case 0x23a3b0u: goto label_23a3b0;
        case 0x23a3bcu: goto label_23a3bc;
        case 0x23a3c8u: goto label_23a3c8;
        case 0x23a3d0u: goto label_23a3d0;
        case 0x23a3d8u: goto label_23a3d8;
        case 0x23a3e0u: goto label_23a3e0;
        case 0x23a400u: goto label_23a400;
        case 0x23a408u: goto label_23a408;
        case 0x23a410u: goto label_23a410;
        case 0x23a418u: goto label_23a418;
        case 0x23a420u: goto label_23a420;
        case 0x23a428u: goto label_23a428;
        case 0x23a438u: goto label_23a438;
        default: break;
    }

    ctx->pc = 0x23a228u;

    // 0x23a228: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23a228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23a22c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23a22cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23a230: 0x9043a5b8  lbu         $v1, -0x5A48($v0)
    ctx->pc = 0x23a230u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x14A5B8u));
    // 0x23a234: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x23a234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x23a238: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23a238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23a23c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23a23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a240: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23a240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23a244: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x23a244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x23a248: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x23a248u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x23a24c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23A24Cu;
    SET_GPR_U32(ctx, 31, 0x23A254u);
    ctx->pc = 0x23A250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A24Cu;
    // 0x23a250: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23A24Cu, 0x23A254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A254u;
label_23a254:
    // 0x23a254: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x23a254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x23a258: 0x8c42a500  lw          $v0, -0x5B00($v0)
    ctx->pc = 0x23a258u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A500u));
    // 0x23a25c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23A25Cu;
    {
        const bool branch_taken_0x23a25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A25Cu;
        // 0x23a260: 0xaf80de3c  sw          $zero, -0x21C4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958652), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a25c) {
            ctx->pc = 0x23A27Cu;
            goto label_23a27c;
        }
    }
    ctx->pc = 0x23A264u;
    // 0x23a264: 0xc1c425e  jal         func_710978
    ctx->pc = 0x23A264u;
    SET_GPR_U32(ctx, 31, 0x23A26Cu);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x23A264u, 0x23A26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A26Cu;
label_23a26c:
    // 0x23a26c: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x23A26Cu;
    SET_GPR_U32(ctx, 31, 0x23A274u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x23A26Cu, 0x23A274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A274u;
label_23a274:
    // 0x23a274: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23A274u;
    {
        const bool branch_taken_0x23a274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a274) {
            ctx->pc = 0x23A284u;
            goto label_23a284;
        }
    }
    ctx->pc = 0x23A27Cu;
label_23a27c:
    // 0x23a27c: 0xc1c42b6  jal         func_710AD8
    ctx->pc = 0x23A27Cu;
    SET_GPR_U32(ctx, 31, 0x23A284u);
    ctx->pc = 0x710AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710AD8u, 0x23A27Cu, 0x23A284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A284u;
label_23a284:
    // 0x23a284: 0xc1a3530  jal         func_68D4C0
    ctx->pc = 0x23A284u;
    SET_GPR_U32(ctx, 31, 0x23A28Cu);
    ctx->pc = 0x23A288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A284u;
    // 0x23a288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D4C0u, 0x23A284u, 0x23A28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A28Cu;
label_23a28c:
    // 0x23a28c: 0xc1b5610  jal         func_6D5840
    ctx->pc = 0x23A28Cu;
    SET_GPR_U32(ctx, 31, 0x23A294u);
    ctx->pc = 0x23A290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A28Cu;
    // 0x23a290: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5840u, 0x23A28Cu, 0x23A294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A294u;
label_23a294:
    // 0x23a294: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x23a294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x23a298: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x23A298u;
    SET_GPR_U32(ctx, 31, 0x23A2A0u);
    ctx->pc = 0x23A29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A298u;
    // 0x23a29c: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x23A298u, 0x23A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A2A0u;
label_23a2a0:
    // 0x23a2a0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x23a2a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x23a2a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23a2a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a2a8: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x23A2A8u;
    {
        const bool branch_taken_0x23a2a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A2A8u;
        // 0x23a2ac: 0xa382de9b  sb          $v0, -0x2165($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958747), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a2a8) {
            ctx->pc = 0x23A2F0u;
            goto label_23a2f0;
        }
    }
    ctx->pc = 0x23A2B0u;
    // 0x23a2b0: 0xc19be78  jal         func_66F9E0
    ctx->pc = 0x23A2B0u;
    SET_GPR_U32(ctx, 31, 0x23A2B8u);
    ctx->pc = 0x66F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F9E0u, 0x23A2B0u, 0x23A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A2B8u;
label_23a2b8:
    // 0x23a2b8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23a2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23a2bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23a2bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a2c0: 0xc1c2194  jal         func_708650
    ctx->pc = 0x23A2C0u;
    SET_GPR_U32(ctx, 31, 0x23A2C8u);
    ctx->pc = 0x23A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A2C0u;
    // 0x23a2c4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x23A2C0u, 0x23A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A2C8u;
label_23a2c8:
    // 0x23a2c8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23a2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23a2cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23a2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a2d0: 0xc1c2542  jal         func_709508
    ctx->pc = 0x23A2D0u;
    SET_GPR_U32(ctx, 31, 0x23A2D8u);
    ctx->pc = 0x23A2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A2D0u;
    // 0x23a2d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x23A2D0u, 0x23A2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A2D8u;
label_23a2d8:
    // 0x23a2d8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23a2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23a2dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23a2dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a2e0: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x23A2E0u;
    SET_GPR_U32(ctx, 31, 0x23A2E8u);
    ctx->pc = 0x23A2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A2E0u;
    // 0x23a2e4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x23A2E0u, 0x23A2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A2E8u;
label_23a2e8:
    // 0x23a2e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23A2E8u;
    {
        const bool branch_taken_0x23a2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23a2e8) {
            ctx->pc = 0x23A30Cu;
            goto label_23a30c;
        }
    }
    ctx->pc = 0x23A2F0u;
label_23a2f0:
    // 0x23a2f0: 0xc19bf36  jal         func_66FCD8
    ctx->pc = 0x23A2F0u;
    SET_GPR_U32(ctx, 31, 0x23A2F8u);
    ctx->pc = 0x66FCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FCD8u, 0x23A2F0u, 0x23A2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A2F8u;
label_23a2f8:
    // 0x23a2f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23a2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a2fc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23A2FCu;
    {
        const bool branch_taken_0x23a2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x23A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A2FCu;
        // 0x23a300: 0x3c0407ff  lui         $a0, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2047 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a2fc) {
            ctx->pc = 0x23A30Cu;
            goto label_23a30c;
        }
    }
    ctx->pc = 0x23A304u;
    // 0x23a304: 0xc19bf38  jal         func_66FCE0
    ctx->pc = 0x23A304u;
    SET_GPR_U32(ctx, 31, 0x23A30Cu);
    ctx->pc = 0x23A308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A304u;
    // 0x23a308: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FCE0u, 0x23A304u, 0x23A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A30Cu;
label_23a30c:
    // 0x23a30c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x23A30Cu;
    SET_GPR_U32(ctx, 31, 0x23A314u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x23A30Cu, 0x23A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A314u;
label_23a314:
    // 0x23a314: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23a314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a318: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x23A318u;
    {
        const bool branch_taken_0x23a318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x23A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A318u;
        // 0x23a31c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a318) {
            ctx->pc = 0x23A354u;
            goto label_23a354;
        }
    }
    ctx->pc = 0x23A320u;
    // 0x23a320: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23a320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23a324: 0xc1c23ce  jal         func_708F38
    ctx->pc = 0x23A324u;
    SET_GPR_U32(ctx, 31, 0x23A32Cu);
    ctx->pc = 0x23A328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A324u;
    // 0x23a328: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x23A324u, 0x23A32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A32Cu;
label_23a32c:
    // 0x23a32c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23A32Cu;
    {
        const bool branch_taken_0x23a32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A32Cu;
        // 0x23a330: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a32c) {
            ctx->pc = 0x23A344u;
            goto label_23a344;
        }
    }
    ctx->pc = 0x23A334u;
    // 0x23a334: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23a334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a338: 0xc1c2194  jal         func_708650
    ctx->pc = 0x23A338u;
    SET_GPR_U32(ctx, 31, 0x23A340u);
    ctx->pc = 0x23A33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A338u;
    // 0x23a33c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x23A338u, 0x23A340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A340u;
label_23a340:
    // 0x23a340: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x23a340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_23a344:
    // 0x23a344: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23a344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a348: 0xc1c22ae  jal         func_708AB8
    ctx->pc = 0x23A348u;
    SET_GPR_U32(ctx, 31, 0x23A350u);
    ctx->pc = 0x23A34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A348u;
    // 0x23a34c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708AB8u, 0x23A348u, 0x23A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A350u;
label_23a350:
    // 0x23a350: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x23a350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_23a354:
    // 0x23a354: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A354u;
    SET_GPR_U32(ctx, 31, 0x23A35Cu);
    ctx->pc = 0x23A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A354u;
    // 0x23a358: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A354u, 0x23A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A35Cu;
label_23a35c:
    // 0x23a35c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23a35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23a360: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A360u;
    SET_GPR_U32(ctx, 31, 0x23A368u);
    ctx->pc = 0x23A364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A360u;
    // 0x23a364: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A360u, 0x23A368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A368u;
label_23a368:
    // 0x23a368: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23a368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a36c: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A36Cu;
    SET_GPR_U32(ctx, 31, 0x23A374u);
    ctx->pc = 0x23A370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A36Cu;
    // 0x23a370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A36Cu, 0x23A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A374u;
label_23a374:
    // 0x23a374: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23a374u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23a378: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A378u;
    SET_GPR_U32(ctx, 31, 0x23A380u);
    ctx->pc = 0x23A37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A378u;
    // 0x23a37c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A378u, 0x23A380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A380u;
label_23a380:
    // 0x23a380: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x23a380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23a384: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A384u;
    SET_GPR_U32(ctx, 31, 0x23A38Cu);
    ctx->pc = 0x23A388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A384u;
    // 0x23a388: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A384u, 0x23A38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A38Cu;
label_23a38c:
    // 0x23a38c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x23a38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23a390: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A390u;
    SET_GPR_U32(ctx, 31, 0x23A398u);
    ctx->pc = 0x23A394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A390u;
    // 0x23a394: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A390u, 0x23A398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A398u;
label_23a398:
    // 0x23a398: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x23a398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23a39c: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A39Cu;
    SET_GPR_U32(ctx, 31, 0x23A3A4u);
    ctx->pc = 0x23A3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A39Cu;
    // 0x23a3a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A39Cu, 0x23A3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A3A4u;
label_23a3a4:
    // 0x23a3a4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x23a3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x23a3a8: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A3A8u;
    SET_GPR_U32(ctx, 31, 0x23A3B0u);
    ctx->pc = 0x23A3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A3A8u;
    // 0x23a3ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A3A8u, 0x23A3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A3B0u;
label_23a3b0:
    // 0x23a3b0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x23a3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x23a3b4: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A3B4u;
    SET_GPR_U32(ctx, 31, 0x23A3BCu);
    ctx->pc = 0x23A3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A3B4u;
    // 0x23a3b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A3B4u, 0x23A3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A3BCu;
label_23a3bc:
    // 0x23a3bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23a3bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a3c0: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x23A3C0u;
    SET_GPR_U32(ctx, 31, 0x23A3C8u);
    ctx->pc = 0x23A3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A3C0u;
    // 0x23a3c4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x23A3C0u, 0x23A3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A3C8u;
label_23a3c8:
    // 0x23a3c8: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x23A3C8u;
    SET_GPR_U32(ctx, 31, 0x23A3D0u);
    ctx->pc = 0x23A3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A3C8u;
    // 0x23a3cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x23A3C8u, 0x23A3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A3D0u;
label_23a3d0:
    // 0x23a3d0: 0xc08e9f0  jal         func_23A7C0
    ctx->pc = 0x23A3D0u;
    SET_GPR_U32(ctx, 31, 0x23A3D8u);
    ctx->pc = 0x23A3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A3D0u;
    // 0x23a3d4: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7C0u, 0x23A3D0u, 0x23A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A3D8u;
label_23a3d8:
    // 0x23a3d8: 0xc19b536  jal         func_66D4D8
    ctx->pc = 0x23A3D8u;
    SET_GPR_U32(ctx, 31, 0x23A3E0u);
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x23A3D8u, 0x23A3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A3E0u;
label_23a3e0:
    // 0x23a3e0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23A3E0u;
    {
        const bool branch_taken_0x23a3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A3E0u;
        // 0x23a3e4: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a3e0) {
            ctx->pc = 0x23A418u;
            goto label_23a418;
        }
    }
    ctx->pc = 0x23A3E8u;
    // 0x23a3e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23a3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a3ec: 0x24a5a5c0  addiu       $a1, $a1, -0x5A40
    ctx->pc = 0x23a3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944192));
    // 0x23a3f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23a3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a3f4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23a3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23a3f8: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23A3F8u;
    SET_GPR_U32(ctx, 31, 0x23A400u);
    ctx->pc = 0x23A3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A3F8u;
    // 0x23a3fc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23A3F8u, 0x23A400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A400u;
label_23a400:
    // 0x23a400: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x23A400u;
    SET_GPR_U32(ctx, 31, 0x23A408u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x23A400u, 0x23A408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A408u;
label_23a408:
    // 0x23a408: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x23A408u;
    SET_GPR_U32(ctx, 31, 0x23A410u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x23A408u, 0x23A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A410u;
label_23a410:
    // 0x23a410: 0xc19b54c  jal         func_66D530
    ctx->pc = 0x23A410u;
    SET_GPR_U32(ctx, 31, 0x23A418u);
    ctx->pc = 0x66D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D530u, 0x23A410u, 0x23A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A418u;
label_23a418:
    // 0x23a418: 0xc1c075c  jal         func_701D70
    ctx->pc = 0x23A418u;
    SET_GPR_U32(ctx, 31, 0x23A420u);
    ctx->pc = 0x701D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D70u, 0x23A418u, 0x23A420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A420u;
label_23a420:
    // 0x23a420: 0xc08ee10  jal         func_23B840
    ctx->pc = 0x23A420u;
    SET_GPR_U32(ctx, 31, 0x23A428u);
    ctx->pc = 0x23A424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A420u;
    // 0x23a424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B840u, 0x23A420u, 0x23A428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A428u;
label_23a428:
    // 0x23a428: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23A428u;
    {
        const bool branch_taken_0x23a428 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A428u;
        // 0x23a42c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a428) {
            ctx->pc = 0x23A43Cu;
            goto label_23a43c;
        }
    }
    ctx->pc = 0x23A430u;
    // 0x23a430: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23A430u;
    SET_GPR_U32(ctx, 31, 0x23A438u);
    ctx->pc = 0x23A434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A430u;
    // 0x23a434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23A430u, 0x23A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A438u;
label_23a438:
    // 0x23a438: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23a438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23a43c:
    // 0x23a43c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23a43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a440: 0x3e00008  jr          $ra
    ctx->pc = 0x23A440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A440u;
        // 0x23a444: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A448u;
}
