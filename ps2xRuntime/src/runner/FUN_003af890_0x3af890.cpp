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

// Function: FUN_003af890
// Address: 0x3af890 - 0x3afa00
void FUN_003af890_0x3af890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003af890_0x3af890");
#endif

    switch (ctx->pc) {
        case 0x3af890u: goto label_3af890;
        case 0x3af894u: goto label_3af894;
        case 0x3af898u: goto label_3af898;
        case 0x3af89cu: goto label_3af89c;
        case 0x3af8a0u: goto label_3af8a0;
        case 0x3af8a4u: goto label_3af8a4;
        case 0x3af8a8u: goto label_3af8a8;
        case 0x3af8acu: goto label_3af8ac;
        case 0x3af8b0u: goto label_3af8b0;
        case 0x3af8b4u: goto label_3af8b4;
        case 0x3af8b8u: goto label_3af8b8;
        case 0x3af8bcu: goto label_3af8bc;
        case 0x3af8c0u: goto label_3af8c0;
        case 0x3af8c4u: goto label_3af8c4;
        case 0x3af8c8u: goto label_3af8c8;
        case 0x3af8ccu: goto label_3af8cc;
        case 0x3af8d0u: goto label_3af8d0;
        case 0x3af8d4u: goto label_3af8d4;
        case 0x3af8d8u: goto label_3af8d8;
        case 0x3af8dcu: goto label_3af8dc;
        case 0x3af8e0u: goto label_3af8e0;
        case 0x3af8e4u: goto label_3af8e4;
        case 0x3af8e8u: goto label_3af8e8;
        case 0x3af8ecu: goto label_3af8ec;
        case 0x3af8f0u: goto label_3af8f0;
        case 0x3af8f4u: goto label_3af8f4;
        case 0x3af8f8u: goto label_3af8f8;
        case 0x3af8fcu: goto label_3af8fc;
        case 0x3af900u: goto label_3af900;
        case 0x3af904u: goto label_3af904;
        case 0x3af908u: goto label_3af908;
        case 0x3af90cu: goto label_3af90c;
        case 0x3af910u: goto label_3af910;
        case 0x3af914u: goto label_3af914;
        case 0x3af918u: goto label_3af918;
        case 0x3af91cu: goto label_3af91c;
        case 0x3af920u: goto label_3af920;
        case 0x3af924u: goto label_3af924;
        case 0x3af928u: goto label_3af928;
        case 0x3af92cu: goto label_3af92c;
        case 0x3af930u: goto label_3af930;
        case 0x3af934u: goto label_3af934;
        case 0x3af938u: goto label_3af938;
        case 0x3af93cu: goto label_3af93c;
        case 0x3af940u: goto label_3af940;
        case 0x3af944u: goto label_3af944;
        case 0x3af948u: goto label_3af948;
        case 0x3af94cu: goto label_3af94c;
        case 0x3af950u: goto label_3af950;
        case 0x3af954u: goto label_3af954;
        case 0x3af958u: goto label_3af958;
        case 0x3af95cu: goto label_3af95c;
        case 0x3af960u: goto label_3af960;
        case 0x3af964u: goto label_3af964;
        case 0x3af968u: goto label_3af968;
        case 0x3af96cu: goto label_3af96c;
        case 0x3af970u: goto label_3af970;
        case 0x3af974u: goto label_3af974;
        case 0x3af978u: goto label_3af978;
        case 0x3af97cu: goto label_3af97c;
        case 0x3af980u: goto label_3af980;
        case 0x3af984u: goto label_3af984;
        case 0x3af988u: goto label_3af988;
        case 0x3af98cu: goto label_3af98c;
        case 0x3af990u: goto label_3af990;
        case 0x3af994u: goto label_3af994;
        case 0x3af998u: goto label_3af998;
        case 0x3af99cu: goto label_3af99c;
        case 0x3af9a0u: goto label_3af9a0;
        case 0x3af9a4u: goto label_3af9a4;
        case 0x3af9a8u: goto label_3af9a8;
        case 0x3af9acu: goto label_3af9ac;
        case 0x3af9b0u: goto label_3af9b0;
        case 0x3af9b4u: goto label_3af9b4;
        case 0x3af9b8u: goto label_3af9b8;
        case 0x3af9bcu: goto label_3af9bc;
        case 0x3af9c0u: goto label_3af9c0;
        case 0x3af9c4u: goto label_3af9c4;
        case 0x3af9c8u: goto label_3af9c8;
        case 0x3af9ccu: goto label_3af9cc;
        case 0x3af9d0u: goto label_3af9d0;
        case 0x3af9d4u: goto label_3af9d4;
        case 0x3af9d8u: goto label_3af9d8;
        case 0x3af9dcu: goto label_3af9dc;
        case 0x3af9e0u: goto label_3af9e0;
        case 0x3af9e4u: goto label_3af9e4;
        case 0x3af9e8u: goto label_3af9e8;
        case 0x3af9ecu: goto label_3af9ec;
        case 0x3af9f0u: goto label_3af9f0;
        case 0x3af9f4u: goto label_3af9f4;
        case 0x3af9f8u: goto label_3af9f8;
        case 0x3af9fcu: goto label_3af9fc;
        default: break;
    }

    ctx->pc = 0x3af890u;

label_3af890:
    // 0x3af890: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3af890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3af894:
    // 0x3af894: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3af894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_3af898:
    // 0x3af898: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3af898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3af89c:
    // 0x3af89c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3af89cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3af8a0:
    // 0x3af8a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3af8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3af8a4:
    // 0x3af8a4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3af8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3af8a8:
    // 0x3af8a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3af8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3af8ac:
    // 0x3af8ac: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3af8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3af8b0:
    // 0x3af8b0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3af8b4:
    if (ctx->pc == 0x3AF8B4u) {
        ctx->pc = 0x3AF8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8B0u;
        // 0x3af8b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF8B8u;
        goto label_3af8b8;
    }
    ctx->pc = 0x3AF8B0u;
    {
        const bool branch_taken_0x3af8b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8B0u;
        // 0x3af8b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af8b0) {
            ctx->pc = 0x3AF8D0u;
            goto label_3af8d0;
        }
    }
    ctx->pc = 0x3AF8B8u;
label_3af8b8:
    // 0x3af8b8: 0x3c027469  lui         $v0, 0x7469
    ctx->pc = 0x3af8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
label_3af8bc:
    // 0x3af8bc: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3af8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3af8c0:
    // 0x3af8c0: 0x10c20038  beq         $a2, $v0, . + 4 + (0x38 << 2)
label_3af8c4:
    if (ctx->pc == 0x3AF8C4u) {
        ctx->pc = 0x3AF8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8C0u;
        // 0x3af8c4: 0x8e86000c  lw          $a2, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF8C8u;
        goto label_3af8c8;
    }
    ctx->pc = 0x3AF8C0u;
    {
        const bool branch_taken_0x3af8c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AF8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8C0u;
        // 0x3af8c4: 0x8e86000c  lw          $a2, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af8c0) {
            ctx->pc = 0x3AF9A4u;
            goto label_3af9a4;
        }
    }
    ctx->pc = 0x3AF8C8u;
label_3af8c8:
    // 0x3af8c8: 0x1000003e  b           . + 4 + (0x3E << 2)
label_3af8cc:
    if (ctx->pc == 0x3AF8CCu) {
        ctx->pc = 0x3AF8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8C8u;
        // 0x3af8cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF8D0u;
        goto label_3af8d0;
    }
    ctx->pc = 0x3AF8C8u;
    {
        const bool branch_taken_0x3af8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8C8u;
        // 0x3af8cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af8c8) {
            ctx->pc = 0x3AF9C4u;
            goto label_3af9c4;
        }
    }
    ctx->pc = 0x3AF8D0u;
label_3af8d0:
    // 0x3af8d0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3af8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3af8d4:
    // 0x3af8d4: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x3af8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_3af8d8:
    // 0x3af8d8: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3af8d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_3af8dc:
    // 0x3af8dc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3af8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3af8e0:
    // 0x3af8e0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3af8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3af8e4:
    // 0x3af8e4: 0xc0d48b2  jal         func_3522C8
label_3af8e8:
    if (ctx->pc == 0x3AF8E8u) {
        ctx->pc = 0x3AF8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8E4u;
        // 0x3af8e8: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF8ECu;
        goto label_3af8ec;
    }
    ctx->pc = 0x3AF8E4u;
    SET_GPR_U32(ctx, 31, 0x3AF8ECu);
    ctx->pc = 0x3AF8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF8E4u;
    // 0x3af8e8: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3522C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3522C8u, 0x3AF8E4u, 0x3AF8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF8ECu;
label_3af8ec:
    // 0x3af8ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3af8ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af8f0:
    // 0x3af8f0: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x3af8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_3af8f4:
    // 0x3af8f4: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x3af8f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3af8f8:
    // 0x3af8f8: 0x6200022  bltz        $s1, . + 4 + (0x22 << 2)
label_3af8fc:
    if (ctx->pc == 0x3AF8FCu) {
        ctx->pc = 0x3AF8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8F8u;
        // 0x3af8fc: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF900u;
        goto label_3af900;
    }
    ctx->pc = 0x3AF8F8u;
    {
        const bool branch_taken_0x3af8f8 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x3AF8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF8F8u;
        // 0x3af8fc: 0x3c150091  lui         $s5, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af8f8) {
            ctx->pc = 0x3AF984u;
            goto label_3af984;
        }
    }
    ctx->pc = 0x3AF900u;
label_3af900:
    // 0x3af900: 0x26640008  addiu       $a0, $s3, 0x8
    ctx->pc = 0x3af900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3af904:
    // 0x3af904: 0x0  nop
    ctx->pc = 0x3af904u;
    // NOP
label_3af908:
    // 0x3af908: 0xc116efa  jal         func_45BBE8
label_3af90c:
    if (ctx->pc == 0x3AF90Cu) {
        ctx->pc = 0x3AF90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF908u;
        // 0x3af90c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF910u;
        goto label_3af910;
    }
    ctx->pc = 0x3AF908u;
    SET_GPR_U32(ctx, 31, 0x3AF910u);
    ctx->pc = 0x3AF90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF908u;
    // 0x3af90c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3AF908u, 0x3AF910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF910u;
label_3af910:
    // 0x3af910: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3af910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af914:
    // 0x3af914: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3af914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3af918:
    // 0x3af918: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x3af918u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3af91c:
    // 0x3af91c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3af91cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3af920:
    // 0x3af920: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3af920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3af924:
    // 0x3af924: 0x40f809  jalr        $v0
label_3af928:
    if (ctx->pc == 0x3AF928u) {
        ctx->pc = 0x3AF928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF924u;
        // 0x3af928: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF92Cu;
        goto label_3af92c;
    }
    ctx->pc = 0x3AF924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AF92Cu);
        ctx->pc = 0x3AF928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF924u;
        // 0x3af928: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF924u, 0x3AF92Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF92Cu;
label_3af92c:
    // 0x3af92c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3af92cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3af930:
    // 0x3af930: 0x10e00011  beqz        $a3, . + 4 + (0x11 << 2)
label_3af934:
    if (ctx->pc == 0x3AF934u) {
        ctx->pc = 0x3AF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF930u;
        // 0x3af934: 0x26a51b98  addiu       $a1, $s5, 0x1B98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 7064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF938u;
        goto label_3af938;
    }
    ctx->pc = 0x3AF930u;
    {
        const bool branch_taken_0x3af930 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF930u;
        // 0x3af934: 0x26a51b98  addiu       $a1, $s5, 0x1B98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 7064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af930) {
            ctx->pc = 0x3AF978u;
            goto label_3af978;
        }
    }
    ctx->pc = 0x3AF938u;
label_3af938:
    // 0x3af938: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x3af938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3af93c:
    // 0x3af93c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3af93cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3af940:
    // 0x3af940: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3af940u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3af944:
    // 0x3af944: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3af944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3af948:
    // 0x3af948: 0x40f809  jalr        $v0
label_3af94c:
    if (ctx->pc == 0x3AF94Cu) {
        ctx->pc = 0x3AF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF948u;
        // 0x3af94c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF950u;
        goto label_3af950;
    }
    ctx->pc = 0x3AF948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AF950u);
        ctx->pc = 0x3AF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF948u;
        // 0x3af94c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF948u, 0x3AF950u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF950u;
label_3af950:
    // 0x3af950: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x3af950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3af954:
    // 0x3af954: 0x54430009  bnel        $v0, $v1, . + 4 + (0x9 << 2)
label_3af958:
    if (ctx->pc == 0x3AF958u) {
        ctx->pc = 0x3AF958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF954u;
        // 0x3af958: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF95Cu;
        goto label_3af95c;
    }
    ctx->pc = 0x3AF954u;
    {
        const bool branch_taken_0x3af954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3af954) {
            ctx->pc = 0x3AF958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AF954u;
            // 0x3af958: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AF97Cu;
            goto label_3af97c;
        }
    }
    ctx->pc = 0x3AF95Cu;
label_3af95c:
    // 0x3af95c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3af95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3af960:
    // 0x3af960: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3af960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af964:
    // 0x3af964: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3af964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3af968:
    // 0x3af968: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3af968u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3af96c:
    // 0x3af96c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3af96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3af970:
    // 0x3af970: 0x40f809  jalr        $v0
label_3af974:
    if (ctx->pc == 0x3AF974u) {
        ctx->pc = 0x3AF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF970u;
        // 0x3af974: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF978u;
        goto label_3af978;
    }
    ctx->pc = 0x3AF970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AF978u);
        ctx->pc = 0x3AF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF970u;
        // 0x3af974: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF970u, 0x3AF978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF978u;
label_3af978:
    // 0x3af978: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3af978u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3af97c:
    // 0x3af97c: 0x623ffe2  bgezl       $s1, . + 4 + (-0x1E << 2)
label_3af980:
    if (ctx->pc == 0x3AF980u) {
        ctx->pc = 0x3AF980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF97Cu;
        // 0x3af980: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF984u;
        goto label_3af984;
    }
    ctx->pc = 0x3AF97Cu;
    {
        const bool branch_taken_0x3af97c = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x3af97c) {
            ctx->pc = 0x3AF980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AF97Cu;
            // 0x3af980: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AF908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3af908;
        }
    }
    ctx->pc = 0x3AF984u;
label_3af984:
    // 0x3af984: 0x8e85000c  lw          $a1, 0xC($s4)
    ctx->pc = 0x3af984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3af988:
    // 0x3af988: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3af988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3af98c:
    // 0x3af98c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3af98cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3af990:
    // 0x3af990: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3af990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3af994:
    // 0x3af994: 0x60f809  jalr        $v1
label_3af998:
    if (ctx->pc == 0x3AF998u) {
        ctx->pc = 0x3AF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF994u;
        // 0x3af998: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF99Cu;
        goto label_3af99c;
    }
    ctx->pc = 0x3AF994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF99Cu);
        ctx->pc = 0x3AF998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF994u;
        // 0x3af998: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF994u, 0x3AF99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF99Cu;
label_3af99c:
    // 0x3af99c: 0x1000000f  b           . + 4 + (0xF << 2)
label_3af9a0:
    if (ctx->pc == 0x3AF9A0u) {
        ctx->pc = 0x3AF9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF99Cu;
        // 0x3af9a0: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF9A4u;
        goto label_3af9a4;
    }
    ctx->pc = 0x3AF99Cu;
    {
        const bool branch_taken_0x3af99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF99Cu;
        // 0x3af9a0: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af99c) {
            ctx->pc = 0x3AF9DCu;
            goto label_3af9dc;
        }
    }
    ctx->pc = 0x3AF9A4u;
label_3af9a4:
    // 0x3af9a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3af9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3af9a8:
    // 0x3af9a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af9ac:
    // 0x3af9ac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af9acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af9b0:
    // 0x3af9b0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af9b4:
    // 0x3af9b4: 0x60f809  jalr        $v1
label_3af9b8:
    if (ctx->pc == 0x3AF9B8u) {
        ctx->pc = 0x3AF9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9B4u;
        // 0x3af9b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF9BCu;
        goto label_3af9bc;
    }
    ctx->pc = 0x3AF9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF9BCu);
        ctx->pc = 0x3AF9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9B4u;
        // 0x3af9b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF9B4u, 0x3AF9BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF9BCu;
label_3af9bc:
    // 0x3af9bc: 0x10000007  b           . + 4 + (0x7 << 2)
label_3af9c0:
    if (ctx->pc == 0x3AF9C0u) {
        ctx->pc = 0x3AF9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9BCu;
        // 0x3af9c0: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF9C4u;
        goto label_3af9c4;
    }
    ctx->pc = 0x3AF9BCu;
    {
        const bool branch_taken_0x3af9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9BCu;
        // 0x3af9c0: 0xae800010  sw          $zero, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af9bc) {
            ctx->pc = 0x3AF9DCu;
            goto label_3af9dc;
        }
    }
    ctx->pc = 0x3AF9C4u;
label_3af9c4:
    // 0x3af9c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af9c8:
    // 0x3af9c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af9c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af9cc:
    // 0x3af9cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af9d0:
    // 0x3af9d0: 0x60f809  jalr        $v1
label_3af9d4:
    if (ctx->pc == 0x3AF9D4u) {
        ctx->pc = 0x3AF9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9D0u;
        // 0x3af9d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF9D8u;
        goto label_3af9d8;
    }
    ctx->pc = 0x3AF9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF9D8u);
        ctx->pc = 0x3AF9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9D0u;
        // 0x3af9d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF9D0u, 0x3AF9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF9D8u;
label_3af9d8:
    // 0x3af9d8: 0xae800010  sw          $zero, 0x10($s4)
    ctx->pc = 0x3af9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
label_3af9dc:
    // 0x3af9dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3af9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3af9e0:
    // 0x3af9e0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3af9e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3af9e4:
    // 0x3af9e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3af9e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3af9e8:
    // 0x3af9e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3af9e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3af9ec:
    // 0x3af9ec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3af9ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3af9f0:
    // 0x3af9f0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3af9f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af9f4:
    // 0x3af9f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af9f8:
    // 0x3af9f8: 0x3e00008  jr          $ra
label_3af9fc:
    if (ctx->pc == 0x3AF9FCu) {
        ctx->pc = 0x3AF9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9F8u;
        // 0x3af9fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA00u;
        goto label_fallthrough_0x3af9f8;
    }
    ctx->pc = 0x3AF9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF9F8u;
        // 0x3af9fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3af9f8:
    ctx->pc = 0x3AFA00u;
}
