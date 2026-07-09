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

// Function: FUN_00771020
// Address: 0x771020 - 0x7712a8
void FUN_00771020_0x771020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00771020_0x771020");
#endif

    switch (ctx->pc) {
        case 0x7710a0u: goto label_7710a0;
        case 0x7710b4u: goto label_7710b4;
        case 0x7710dcu: goto label_7710dc;
        case 0x7710f0u: goto label_7710f0;
        case 0x771118u: goto label_771118;
        case 0x77112cu: goto label_77112c;
        case 0x771154u: goto label_771154;
        case 0x771168u: goto label_771168;
        case 0x771190u: goto label_771190;
        case 0x7711b0u: goto label_7711b0;
        case 0x7711c4u: goto label_7711c4;
        case 0x7711ecu: goto label_7711ec;
        case 0x771204u: goto label_771204;
        case 0x771224u: goto label_771224;
        case 0x771234u: goto label_771234;
        case 0x771248u: goto label_771248;
        case 0x77125cu: goto label_77125c;
        case 0x771278u: goto label_771278;
        case 0x771288u: goto label_771288;
        default: break;
    }

    ctx->pc = 0x771020u;

    // 0x771020: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x771020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x771024: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x771024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x771028: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x771028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x77102c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x77102cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x771030: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x771030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x771034: 0x24140013  addiu       $s4, $zero, 0x13
    ctx->pc = 0x771034u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x771038: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x771038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x77103c: 0x2413001b  addiu       $s3, $zero, 0x1B
    ctx->pc = 0x77103cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x771040: 0x45a00b  movn        $s4, $v0, $a1
    ctx->pc = 0x771040u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
    // 0x771044: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x771044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x771048: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x771048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x77104c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x77104cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x771050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x771054: 0x2cc20009  sltiu       $v0, $a2, 0x9
    ctx->pc = 0x771054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x771058: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x771058u;
    {
        const bool branch_taken_0x771058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771058u;
        // 0x77105c: 0x65980b  movn        $s3, $v1, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771058) {
            ctx->pc = 0x771288u;
            goto label_771288;
        }
    }
    ctx->pc = 0x771060u;
    // 0x771060: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x771060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x771064: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x771064u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x771068: 0x2442e210  addiu       $v0, $v0, -0x1DF0
    ctx->pc = 0x771068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959632));
    // 0x77106c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x77106cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x771070: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x771070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x771074: 0x800008  jr          $a0
    ctx->pc = 0x771074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x77107Cu: goto label_77107c;
            case 0x771094u: goto label_771094;
            case 0x7710D0u: goto label_7710d0;
            case 0x77110Cu: goto label_77110c;
            case 0x771148u: goto label_771148;
            case 0x771184u: goto label_771184;
            case 0x7711A4u: goto label_7711a4;
            case 0x7711E0u: goto label_7711e0;
            case 0x77123Cu: goto label_77123c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x771074u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x77107Cu;
label_77107c:
    // 0x77107c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77107cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771080: 0x26440c10  addiu       $a0, $s2, 0xC10
    ctx->pc = 0x771080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771084: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771088: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x771088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77108c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x77108Cu;
    {
        const bool branch_taken_0x77108c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77108Cu;
        // 0x771090: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77108c) {
            ctx->pc = 0x771218u;
            goto label_771218;
        }
    }
    ctx->pc = 0x771094u;
label_771094:
    // 0x771094: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771098: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771098u;
    SET_GPR_U32(ctx, 31, 0x7710A0u);
    ctx->pc = 0x77109Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771098u;
    // 0x77109c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771098u, 0x7710A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7710A0u;
label_7710a0:
    // 0x7710a0: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x7710a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x7710a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7710a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7710a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7710a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7710ac: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7710ACu;
    SET_GPR_U32(ctx, 31, 0x7710B4u);
    ctx->pc = 0x7710B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7710ACu;
    // 0x7710b0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7710ACu, 0x7710B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7710B4u;
label_7710b4:
    // 0x7710b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7710b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7710b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7710b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7710bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7710bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7710c0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7710c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7710c4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7710c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7710c8: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x7710C8u;
    {
        const bool branch_taken_0x7710c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7710CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7710C8u;
        // 0x7710cc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7710c8) {
            ctx->pc = 0x77121Cu;
            goto label_77121c;
        }
    }
    ctx->pc = 0x7710D0u;
label_7710d0:
    // 0x7710d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7710d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7710d4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7710D4u;
    SET_GPR_U32(ctx, 31, 0x7710DCu);
    ctx->pc = 0x7710D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7710D4u;
    // 0x7710d8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7710D4u, 0x7710DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7710DCu;
label_7710dc:
    // 0x7710dc: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x7710dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x7710e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7710e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7710e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7710e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7710e8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7710E8u;
    SET_GPR_U32(ctx, 31, 0x7710F0u);
    ctx->pc = 0x7710ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7710E8u;
    // 0x7710ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7710E8u, 0x7710F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7710F0u;
label_7710f0:
    // 0x7710f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7710f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7710f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7710f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7710f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7710f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7710fc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7710fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771100: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771100u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771104: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x771104u;
    {
        const bool branch_taken_0x771104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771104u;
        // 0x771108: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771104) {
            ctx->pc = 0x77121Cu;
            goto label_77121c;
        }
    }
    ctx->pc = 0x77110Cu;
label_77110c:
    // 0x77110c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77110cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771110: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771110u;
    SET_GPR_U32(ctx, 31, 0x771118u);
    ctx->pc = 0x771114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771110u;
    // 0x771114: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771110u, 0x771118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771118u;
label_771118:
    // 0x771118: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x771118u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x77111c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x77111cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771120: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771124: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771124u;
    SET_GPR_U32(ctx, 31, 0x77112Cu);
    ctx->pc = 0x771128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771124u;
    // 0x771128: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771124u, 0x77112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77112Cu;
label_77112c:
    // 0x77112c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77112cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771130: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771134: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771138: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x771138u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77113c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x77113cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771140: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x771140u;
    {
        const bool branch_taken_0x771140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771140u;
        // 0x771144: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771140) {
            ctx->pc = 0x77121Cu;
            goto label_77121c;
        }
    }
    ctx->pc = 0x771148u;
label_771148:
    // 0x771148: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77114c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x77114Cu;
    SET_GPR_U32(ctx, 31, 0x771154u);
    ctx->pc = 0x771150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77114Cu;
    // 0x771150: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x77114Cu, 0x771154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771154u;
label_771154:
    // 0x771154: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x771154u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771158: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x771158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77115c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77115cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771160: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771160u;
    SET_GPR_U32(ctx, 31, 0x771168u);
    ctx->pc = 0x771164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771160u;
    // 0x771164: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771160u, 0x771168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771168u;
label_771168:
    // 0x771168: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x771168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77116c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x77116cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771170: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771170u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771174: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x771174u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771178: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771178u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77117c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x77117Cu;
    {
        const bool branch_taken_0x77117c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77117Cu;
        // 0x771180: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77117c) {
            ctx->pc = 0x77121Cu;
            goto label_77121c;
        }
    }
    ctx->pc = 0x771184u;
label_771184:
    // 0x771184: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771188: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771188u;
    SET_GPR_U32(ctx, 31, 0x771190u);
    ctx->pc = 0x77118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771188u;
    // 0x77118c: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771188u, 0x771190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771190u;
label_771190:
    // 0x771190: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x771190u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x771194: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x771194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771198: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77119c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x77119Cu;
    {
        const bool branch_taken_0x77119c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7711A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77119Cu;
        // 0x7711a0: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77119c) {
            ctx->pc = 0x7711FCu;
            goto label_7711fc;
        }
    }
    ctx->pc = 0x7711A4u;
label_7711a4:
    // 0x7711a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7711a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7711a8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7711A8u;
    SET_GPR_U32(ctx, 31, 0x7711B0u);
    ctx->pc = 0x7711ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7711A8u;
    // 0x7711ac: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7711A8u, 0x7711B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7711B0u;
label_7711b0:
    // 0x7711b0: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x7711b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x7711b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7711b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7711b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7711b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7711bc: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7711BCu;
    SET_GPR_U32(ctx, 31, 0x7711C4u);
    ctx->pc = 0x7711C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7711BCu;
    // 0x7711c0: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7711BCu, 0x7711C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7711C4u;
label_7711c4:
    // 0x7711c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7711c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7711c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7711c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7711cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7711ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7711d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7711d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7711d4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7711d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7711d8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7711D8u;
    {
        const bool branch_taken_0x7711d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7711DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7711D8u;
        // 0x7711dc: 0x2409000f  addiu       $t1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7711d8) {
            ctx->pc = 0x77121Cu;
            goto label_77121c;
        }
    }
    ctx->pc = 0x7711E0u;
label_7711e0:
    // 0x7711e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7711e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7711e4: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7711E4u;
    SET_GPR_U32(ctx, 31, 0x7711ECu);
    ctx->pc = 0x7711E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7711E4u;
    // 0x7711e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7711E4u, 0x7711ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7711ECu;
label_7711ec:
    // 0x7711ec: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x7711ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x7711f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7711f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7711f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7711f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7711f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7711f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7711fc:
    // 0x7711fc: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7711FCu;
    SET_GPR_U32(ctx, 31, 0x771204u);
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7711FCu, 0x771204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771204u;
label_771204:
    // 0x771204: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x771204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771208: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77120c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77120cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771210: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x771210u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771214: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771214u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_771218:
    // 0x771218: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x771218u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_77121c:
    // 0x77121c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x77121Cu;
    SET_GPR_U32(ctx, 31, 0x771224u);
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x77121Cu, 0x771224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771224u;
label_771224:
    // 0x771224: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x771224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x771228: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x771228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77122c: 0xc204702  jal         func_811C08
    ctx->pc = 0x77122Cu;
    SET_GPR_U32(ctx, 31, 0x771234u);
    ctx->pc = 0x771230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77122Cu;
    // 0x771230: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x77122Cu, 0x771234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771234u;
label_771234:
    // 0x771234: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x771234u;
    {
        const bool branch_taken_0x771234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771234u;
        // 0x771238: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771234) {
            ctx->pc = 0x77128Cu;
            goto label_77128c;
        }
    }
    ctx->pc = 0x77123Cu;
label_77123c:
    // 0x77123c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77123cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771240: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771240u;
    SET_GPR_U32(ctx, 31, 0x771248u);
    ctx->pc = 0x771244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771240u;
    // 0x771244: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771240u, 0x771248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771248u;
label_771248:
    // 0x771248: 0x26500c10  addiu       $s0, $s2, 0xC10
    ctx->pc = 0x771248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x77124c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x77124cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771250: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771254: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x771254u;
    SET_GPR_U32(ctx, 31, 0x77125Cu);
    ctx->pc = 0x771258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771254u;
    // 0x771258: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x771254u, 0x77125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77125Cu;
label_77125c:
    // 0x77125c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77125cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771260: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x771260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771264: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x771264u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x771268: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x771268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77126c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x77126cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771270: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x771270u;
    SET_GPR_U32(ctx, 31, 0x771278u);
    ctx->pc = 0x771274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771270u;
    // 0x771274: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x771270u, 0x771278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771278u;
label_771278:
    // 0x771278: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x771278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x77127c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x77127cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771280: 0xc204702  jal         func_811C08
    ctx->pc = 0x771280u;
    SET_GPR_U32(ctx, 31, 0x771288u);
    ctx->pc = 0x771284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771280u;
    // 0x771284: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x771280u, 0x771288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771288u;
label_771288:
    // 0x771288: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x771288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_77128c:
    // 0x77128c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x77128cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x771290: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x771290u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x771294: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x771294u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x771298: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x771298u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77129c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77129cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7712a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7712A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7712A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7712A0u;
        // 0x7712a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7712A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7712A8u;
}
