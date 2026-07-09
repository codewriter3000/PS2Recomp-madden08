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

// Function: FUN_0034c888
// Address: 0x34c888 - 0x34ca5c
void FUN_0034c888_0x34c888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034c888_0x34c888");
#endif

    switch (ctx->pc) {
        case 0x34c888u: goto label_34c888;
        case 0x34c88cu: goto label_34c88c;
        case 0x34c890u: goto label_34c890;
        case 0x34c894u: goto label_34c894;
        case 0x34c898u: goto label_34c898;
        case 0x34c89cu: goto label_34c89c;
        case 0x34c8a0u: goto label_34c8a0;
        case 0x34c8a4u: goto label_34c8a4;
        case 0x34c8a8u: goto label_34c8a8;
        case 0x34c8acu: goto label_34c8ac;
        case 0x34c8b0u: goto label_34c8b0;
        case 0x34c8b4u: goto label_34c8b4;
        case 0x34c8b8u: goto label_34c8b8;
        case 0x34c8bcu: goto label_34c8bc;
        case 0x34c8c0u: goto label_34c8c0;
        case 0x34c8c4u: goto label_34c8c4;
        case 0x34c8c8u: goto label_34c8c8;
        case 0x34c8ccu: goto label_34c8cc;
        case 0x34c8d0u: goto label_34c8d0;
        case 0x34c8d4u: goto label_34c8d4;
        case 0x34c8d8u: goto label_34c8d8;
        case 0x34c8dcu: goto label_34c8dc;
        case 0x34c8e0u: goto label_34c8e0;
        case 0x34c8e4u: goto label_34c8e4;
        case 0x34c8e8u: goto label_34c8e8;
        case 0x34c8ecu: goto label_34c8ec;
        case 0x34c8f0u: goto label_34c8f0;
        case 0x34c8f4u: goto label_34c8f4;
        case 0x34c8f8u: goto label_34c8f8;
        case 0x34c8fcu: goto label_34c8fc;
        case 0x34c900u: goto label_34c900;
        case 0x34c904u: goto label_34c904;
        case 0x34c908u: goto label_34c908;
        case 0x34c90cu: goto label_34c90c;
        case 0x34c910u: goto label_34c910;
        case 0x34c914u: goto label_34c914;
        case 0x34c918u: goto label_34c918;
        case 0x34c91cu: goto label_34c91c;
        case 0x34c920u: goto label_34c920;
        case 0x34c924u: goto label_34c924;
        case 0x34c928u: goto label_34c928;
        case 0x34c92cu: goto label_34c92c;
        case 0x34c930u: goto label_34c930;
        case 0x34c934u: goto label_34c934;
        case 0x34c938u: goto label_34c938;
        case 0x34c93cu: goto label_34c93c;
        case 0x34c940u: goto label_34c940;
        case 0x34c944u: goto label_34c944;
        case 0x34c948u: goto label_34c948;
        case 0x34c94cu: goto label_34c94c;
        case 0x34c950u: goto label_34c950;
        case 0x34c954u: goto label_34c954;
        case 0x34c958u: goto label_34c958;
        case 0x34c95cu: goto label_34c95c;
        case 0x34c960u: goto label_34c960;
        case 0x34c964u: goto label_34c964;
        case 0x34c968u: goto label_34c968;
        case 0x34c96cu: goto label_34c96c;
        case 0x34c970u: goto label_34c970;
        case 0x34c974u: goto label_34c974;
        case 0x34c978u: goto label_34c978;
        case 0x34c97cu: goto label_34c97c;
        case 0x34c980u: goto label_34c980;
        case 0x34c984u: goto label_34c984;
        case 0x34c988u: goto label_34c988;
        case 0x34c98cu: goto label_34c98c;
        case 0x34c990u: goto label_34c990;
        case 0x34c994u: goto label_34c994;
        case 0x34c998u: goto label_34c998;
        case 0x34c99cu: goto label_34c99c;
        case 0x34c9a0u: goto label_34c9a0;
        case 0x34c9a4u: goto label_34c9a4;
        case 0x34c9a8u: goto label_34c9a8;
        case 0x34c9acu: goto label_34c9ac;
        case 0x34c9b0u: goto label_34c9b0;
        case 0x34c9b4u: goto label_34c9b4;
        case 0x34c9b8u: goto label_34c9b8;
        case 0x34c9bcu: goto label_34c9bc;
        case 0x34c9c0u: goto label_34c9c0;
        case 0x34c9c4u: goto label_34c9c4;
        case 0x34c9c8u: goto label_34c9c8;
        case 0x34c9ccu: goto label_34c9cc;
        case 0x34c9d0u: goto label_34c9d0;
        case 0x34c9d4u: goto label_34c9d4;
        case 0x34c9d8u: goto label_34c9d8;
        case 0x34c9dcu: goto label_34c9dc;
        case 0x34c9e0u: goto label_34c9e0;
        case 0x34c9e4u: goto label_34c9e4;
        case 0x34c9e8u: goto label_34c9e8;
        case 0x34c9ecu: goto label_34c9ec;
        case 0x34c9f0u: goto label_34c9f0;
        case 0x34c9f4u: goto label_34c9f4;
        case 0x34c9f8u: goto label_34c9f8;
        case 0x34c9fcu: goto label_34c9fc;
        case 0x34ca00u: goto label_34ca00;
        case 0x34ca04u: goto label_34ca04;
        case 0x34ca08u: goto label_34ca08;
        case 0x34ca0cu: goto label_34ca0c;
        case 0x34ca10u: goto label_34ca10;
        case 0x34ca14u: goto label_34ca14;
        case 0x34ca18u: goto label_34ca18;
        case 0x34ca1cu: goto label_34ca1c;
        case 0x34ca20u: goto label_34ca20;
        case 0x34ca24u: goto label_34ca24;
        case 0x34ca28u: goto label_34ca28;
        case 0x34ca2cu: goto label_34ca2c;
        case 0x34ca30u: goto label_34ca30;
        case 0x34ca34u: goto label_34ca34;
        case 0x34ca38u: goto label_34ca38;
        case 0x34ca3cu: goto label_34ca3c;
        case 0x34ca40u: goto label_34ca40;
        case 0x34ca44u: goto label_34ca44;
        case 0x34ca48u: goto label_34ca48;
        case 0x34ca4cu: goto label_34ca4c;
        case 0x34ca50u: goto label_34ca50;
        case 0x34ca54u: goto label_34ca54;
        case 0x34ca58u: goto label_34ca58;
        default: break;
    }

    ctx->pc = 0x34c888u;

label_34c888:
    // 0x34c888: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34c888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34c88c:
    // 0x34c88c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34c88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34c890:
    // 0x34c890: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x34c890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_34c894:
    // 0x34c894: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34c894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34c898:
    // 0x34c898: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34c898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34c89c:
    // 0x34c89c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34c89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34c8a0:
    // 0x34c8a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34c8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34c8a4:
    // 0x34c8a4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x34c8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_34c8a8:
    // 0x34c8a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34c8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34c8ac:
    // 0x34c8ac: 0xc1171ac  jal         func_45C6B0
label_34c8b0:
    if (ctx->pc == 0x34C8B0u) {
        ctx->pc = 0x34C8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8ACu;
        // 0x34c8b0: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C8B4u;
        goto label_34c8b4;
    }
    ctx->pc = 0x34C8ACu;
    SET_GPR_U32(ctx, 31, 0x34C8B4u);
    ctx->pc = 0x34C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8ACu;
    // 0x34c8b0: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34C8ACu, 0x34C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C8B4u;
label_34c8b4:
    // 0x34c8b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34c8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c8b8:
    // 0x34c8b8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34c8b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34c8bc:
    // 0x34c8bc: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x34c8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34c8c0:
    // 0x34c8c0: 0xa0f809  jalr        $a1
label_34c8c4:
    if (ctx->pc == 0x34C8C4u) {
        ctx->pc = 0x34C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8C0u;
        // 0x34c8c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C8C8u;
        goto label_34c8c8;
    }
    ctx->pc = 0x34C8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34C8C8u);
        ctx->pc = 0x34C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8C0u;
        // 0x34c8c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C8C0u, 0x34C8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C8C8u;
label_34c8c8:
    // 0x34c8c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_34c8cc:
    if (ctx->pc == 0x34C8CCu) {
        ctx->pc = 0x34C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8C8u;
        // 0x34c8cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C8D0u;
        goto label_34c8d0;
    }
    ctx->pc = 0x34C8C8u;
    {
        const bool branch_taken_0x34c8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8C8u;
        // 0x34c8cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c8c8) {
            ctx->pc = 0x34C8D8u;
            goto label_34c8d8;
        }
    }
    ctx->pc = 0x34C8D0u;
label_34c8d0:
    // 0x34c8d0: 0x5602005a  bnel        $s0, $v0, . + 4 + (0x5A << 2)
label_34c8d4:
    if (ctx->pc == 0x34C8D4u) {
        ctx->pc = 0x34C8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8D0u;
        // 0x34c8d4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C8D8u;
        goto label_34c8d8;
    }
    ctx->pc = 0x34C8D0u;
    {
        const bool branch_taken_0x34c8d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x34c8d0) {
            ctx->pc = 0x34C8D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34C8D0u;
            // 0x34c8d4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34CA3Cu;
            goto label_34ca3c;
        }
    }
    ctx->pc = 0x34C8D8u;
label_34c8d8:
    // 0x34c8d8: 0xc117a02  jal         func_45E808
label_34c8dc:
    if (ctx->pc == 0x34C8DCu) {
        ctx->pc = 0x34C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8D8u;
        // 0x34c8dc: 0x26b40008  addiu       $s4, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C8E0u;
        goto label_34c8e0;
    }
    ctx->pc = 0x34C8D8u;
    SET_GPR_U32(ctx, 31, 0x34C8E0u);
    ctx->pc = 0x34C8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8D8u;
    // 0x34c8dc: 0x26b40008  addiu       $s4, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34C8D8u, 0x34C8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C8E0u;
label_34c8e0:
    // 0x34c8e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34c8e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c8e4:
    // 0x34c8e4: 0xc117170  jal         func_45C5C0
label_34c8e8:
    if (ctx->pc == 0x34C8E8u) {
        ctx->pc = 0x34C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8E4u;
        // 0x34c8e8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C8ECu;
        goto label_34c8ec;
    }
    ctx->pc = 0x34C8E4u;
    SET_GPR_U32(ctx, 31, 0x34C8ECu);
    ctx->pc = 0x34C8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8E4u;
    // 0x34c8e8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34C8E4u, 0x34C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C8ECu;
label_34c8ec:
    // 0x34c8ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34c8ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c8f0:
    // 0x34c8f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34c8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c8f4:
    // 0x34c8f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34c8f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c8f8:
    // 0x34c8f8: 0xc115ce6  jal         func_457398
label_34c8fc:
    if (ctx->pc == 0x34C8FCu) {
        ctx->pc = 0x34C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C8F8u;
        // 0x34c8fc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C900u;
        goto label_34c900;
    }
    ctx->pc = 0x34C8F8u;
    SET_GPR_U32(ctx, 31, 0x34C900u);
    ctx->pc = 0x34C8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C8F8u;
    // 0x34c8fc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34C8F8u, 0x34C900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C900u;
label_34c900:
    // 0x34c900: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34c900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c904:
    // 0x34c904: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34c904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c908:
    // 0x34c908: 0xc115cd0  jal         func_457340
label_34c90c:
    if (ctx->pc == 0x34C90Cu) {
        ctx->pc = 0x34C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C908u;
        // 0x34c90c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C910u;
        goto label_34c910;
    }
    ctx->pc = 0x34C908u;
    SET_GPR_U32(ctx, 31, 0x34C910u);
    ctx->pc = 0x34C90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C908u;
    // 0x34c90c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x34C908u, 0x34C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C910u;
label_34c910:
    // 0x34c910: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x34c910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_34c914:
    // 0x34c914: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x34c914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
label_34c918:
    // 0x34c918: 0xc117170  jal         func_45C5C0
label_34c91c:
    if (ctx->pc == 0x34C91Cu) {
        ctx->pc = 0x34C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C918u;
        // 0x34c91c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C920u;
        goto label_34c920;
    }
    ctx->pc = 0x34C918u;
    SET_GPR_U32(ctx, 31, 0x34C920u);
    ctx->pc = 0x34C91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C918u;
    // 0x34c91c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34C918u, 0x34C920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C920u;
label_34c920:
    // 0x34c920: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34c920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c924:
    // 0x34c924: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34c924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c928:
    // 0x34c928: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34c92c:
    // 0x34c92c: 0xc116ece  jal         func_45BB38
label_34c930:
    if (ctx->pc == 0x34C930u) {
        ctx->pc = 0x34C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C92Cu;
        // 0x34c930: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C934u;
        goto label_34c934;
    }
    ctx->pc = 0x34C92Cu;
    SET_GPR_U32(ctx, 31, 0x34C934u);
    ctx->pc = 0x34C930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C92Cu;
    // 0x34c930: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x34C92Cu, 0x34C934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C934u;
label_34c934:
    // 0x34c934: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34c938:
    // 0x34c938: 0xc117a4c  jal         func_45E930
label_34c93c:
    if (ctx->pc == 0x34C93Cu) {
        ctx->pc = 0x34C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C938u;
        // 0x34c93c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C940u;
        goto label_34c940;
    }
    ctx->pc = 0x34C938u;
    SET_GPR_U32(ctx, 31, 0x34C940u);
    ctx->pc = 0x34C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C938u;
    // 0x34c93c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34C938u, 0x34C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C940u;
label_34c940:
    // 0x34c940: 0xc117a02  jal         func_45E808
label_34c944:
    if (ctx->pc == 0x34C944u) {
        ctx->pc = 0x34C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C940u;
        // 0x34c944: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C948u;
        goto label_34c948;
    }
    ctx->pc = 0x34C940u;
    SET_GPR_U32(ctx, 31, 0x34C948u);
    ctx->pc = 0x34C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C940u;
    // 0x34c944: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34C940u, 0x34C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C948u;
label_34c948:
    // 0x34c948: 0xc117170  jal         func_45C5C0
label_34c94c:
    if (ctx->pc == 0x34C94Cu) {
        ctx->pc = 0x34C94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C948u;
        // 0x34c94c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C950u;
        goto label_34c950;
    }
    ctx->pc = 0x34C948u;
    SET_GPR_U32(ctx, 31, 0x34C950u);
    ctx->pc = 0x34C94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C948u;
    // 0x34c94c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34C948u, 0x34C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C950u;
label_34c950:
    // 0x34c950: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34c950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c954:
    // 0x34c954: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34c954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c958:
    // 0x34c958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34c958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c95c:
    // 0x34c95c: 0xc115ce6  jal         func_457398
label_34c960:
    if (ctx->pc == 0x34C960u) {
        ctx->pc = 0x34C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C95Cu;
        // 0x34c960: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C964u;
        goto label_34c964;
    }
    ctx->pc = 0x34C95Cu;
    SET_GPR_U32(ctx, 31, 0x34C964u);
    ctx->pc = 0x34C960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C95Cu;
    // 0x34c960: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34C95Cu, 0x34C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C964u;
label_34c964:
    // 0x34c964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34c964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c968:
    // 0x34c968: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34c968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34c96c:
    // 0x34c96c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34c96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c970:
    // 0x34c970: 0xc0d24e2  jal         func_349388
label_34c974:
    if (ctx->pc == 0x34C974u) {
        ctx->pc = 0x34C974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C970u;
        // 0x34c974: 0x24a5fc68  addiu       $a1, $a1, -0x398 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C978u;
        goto label_34c978;
    }
    ctx->pc = 0x34C970u;
    SET_GPR_U32(ctx, 31, 0x34C978u);
    ctx->pc = 0x34C974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C970u;
    // 0x34c974: 0x24a5fc68  addiu       $a1, $a1, -0x398 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x34C970u, 0x34C978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C978u;
label_34c978:
    // 0x34c978: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34c978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34c97c:
    // 0x34c97c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34c97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34c980:
    // 0x34c980: 0x24638aa8  addiu       $v1, $v1, -0x7558
    ctx->pc = 0x34c980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937256));
label_34c984:
    // 0x34c984: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34c984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c988:
    // 0x34c988: 0xc117a4c  jal         func_45E930
label_34c98c:
    if (ctx->pc == 0x34C98Cu) {
        ctx->pc = 0x34C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C988u;
        // 0x34c98c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C990u;
        goto label_34c990;
    }
    ctx->pc = 0x34C988u;
    SET_GPR_U32(ctx, 31, 0x34C990u);
    ctx->pc = 0x34C98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C988u;
    // 0x34c98c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34C988u, 0x34C990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C990u;
label_34c990:
    // 0x34c990: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x34c990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c994:
    // 0x34c994: 0xc116f22  jal         func_45BC88
label_34c998:
    if (ctx->pc == 0x34C998u) {
        ctx->pc = 0x34C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C994u;
        // 0x34c998: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C99Cu;
        goto label_34c99c;
    }
    ctx->pc = 0x34C994u;
    SET_GPR_U32(ctx, 31, 0x34C99Cu);
    ctx->pc = 0x34C998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C994u;
    // 0x34c998: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34C994u, 0x34C99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C99Cu;
label_34c99c:
    // 0x34c99c: 0xc117a02  jal         func_45E808
label_34c9a0:
    if (ctx->pc == 0x34C9A0u) {
        ctx->pc = 0x34C9A4u;
        goto label_34c9a4;
    }
    ctx->pc = 0x34C99Cu;
    SET_GPR_U32(ctx, 31, 0x34C9A4u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34C99Cu, 0x34C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9A4u;
label_34c9a4:
    // 0x34c9a4: 0xc117170  jal         func_45C5C0
label_34c9a8:
    if (ctx->pc == 0x34C9A8u) {
        ctx->pc = 0x34C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C9A4u;
        // 0x34c9a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C9ACu;
        goto label_34c9ac;
    }
    ctx->pc = 0x34C9A4u;
    SET_GPR_U32(ctx, 31, 0x34C9ACu);
    ctx->pc = 0x34C9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9A4u;
    // 0x34c9a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34C9A4u, 0x34C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9ACu;
label_34c9ac:
    // 0x34c9ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34c9acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34c9b0:
    // 0x34c9b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34c9b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c9b4:
    // 0x34c9b4: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x34c9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_34c9b8:
    // 0x34c9b8: 0xc115ce6  jal         func_457398
label_34c9bc:
    if (ctx->pc == 0x34C9BCu) {
        ctx->pc = 0x34C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C9B8u;
        // 0x34c9bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C9C0u;
        goto label_34c9c0;
    }
    ctx->pc = 0x34C9B8u;
    SET_GPR_U32(ctx, 31, 0x34C9C0u);
    ctx->pc = 0x34C9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9B8u;
    // 0x34c9bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34C9B8u, 0x34C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9C0u;
label_34c9c0:
    // 0x34c9c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34c9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34c9c4:
    // 0x34c9c4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x34c9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_34c9c8:
    // 0x34c9c8: 0x24a5fc80  addiu       $a1, $a1, -0x380
    ctx->pc = 0x34c9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966400));
label_34c9cc:
    // 0x34c9cc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x34c9ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34c9d0:
    // 0x34c9d0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x34c9d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34c9d4:
    // 0x34c9d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34c9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c9d8:
    // 0x34c9d8: 0xc0d250c  jal         func_349430
label_34c9dc:
    if (ctx->pc == 0x34C9DCu) {
        ctx->pc = 0x34C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C9D8u;
        // 0x34c9dc: 0x24c6e780  addiu       $a2, $a2, -0x1880 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C9E0u;
        goto label_34c9e0;
    }
    ctx->pc = 0x34C9D8u;
    SET_GPR_U32(ctx, 31, 0x34C9E0u);
    ctx->pc = 0x34C9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9D8u;
    // 0x34c9dc: 0x24c6e780  addiu       $a2, $a2, -0x1880 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349430u, 0x34C9D8u, 0x34C9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9E0u;
label_34c9e0:
    // 0x34c9e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34c9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c9e4:
    // 0x34c9e4: 0xc117a4c  jal         func_45E930
label_34c9e8:
    if (ctx->pc == 0x34C9E8u) {
        ctx->pc = 0x34C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C9E4u;
        // 0x34c9e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C9ECu;
        goto label_34c9ec;
    }
    ctx->pc = 0x34C9E4u;
    SET_GPR_U32(ctx, 31, 0x34C9ECu);
    ctx->pc = 0x34C9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C9E4u;
    // 0x34c9e8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34C9E4u, 0x34C9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C9ECu;
label_34c9ec:
    // 0x34c9ec: 0x8e90000c  lw          $s0, 0xC($s4)
    ctx->pc = 0x34c9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_34c9f0:
    // 0x34c9f0: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
label_34c9f4:
    if (ctx->pc == 0x34C9F4u) {
        ctx->pc = 0x34C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C9F0u;
        // 0x34c9f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C9F8u;
        goto label_34c9f8;
    }
    ctx->pc = 0x34C9F0u;
    {
        const bool branch_taken_0x34c9f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C9F0u;
        // 0x34c9f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c9f0) {
            ctx->pc = 0x34CA38u;
            goto label_34ca38;
        }
    }
    ctx->pc = 0x34C9F8u;
label_34c9f8:
    // 0x34c9f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34c9f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34c9fc:
    // 0x34c9fc: 0x0  nop
    ctx->pc = 0x34c9fcu;
    // NOP
label_34ca00:
    // 0x34ca00: 0xc117016  jal         func_45C058
label_34ca04:
    if (ctx->pc == 0x34CA04u) {
        ctx->pc = 0x34CA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA00u;
        // 0x34ca04: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CA08u;
        goto label_34ca08;
    }
    ctx->pc = 0x34CA00u;
    SET_GPR_U32(ctx, 31, 0x34CA08u);
    ctx->pc = 0x34CA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CA00u;
    // 0x34ca04: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34CA00u, 0x34CA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CA08u;
label_34ca08:
    // 0x34ca08: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x34ca08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_34ca0c:
    // 0x34ca0c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34ca0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ca10:
    // 0x34ca10: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x34ca10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34ca14:
    // 0x34ca14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34ca14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34ca18:
    // 0x34ca18: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34ca1c:
    // 0x34ca1c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x34ca1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_34ca20:
    // 0x34ca20: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34ca20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34ca24:
    // 0x34ca24: 0x60f809  jalr        $v1
label_34ca28:
    if (ctx->pc == 0x34CA28u) {
        ctx->pc = 0x34CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA24u;
        // 0x34ca28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CA2Cu;
        goto label_34ca2c;
    }
    ctx->pc = 0x34CA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34CA2Cu);
        ctx->pc = 0x34CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA24u;
        // 0x34ca28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CA24u, 0x34CA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CA2Cu;
label_34ca2c:
    // 0x34ca2c: 0x270102b  sltu        $v0, $s3, $s0
    ctx->pc = 0x34ca2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_34ca30:
    // 0x34ca30: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34ca34:
    if (ctx->pc == 0x34CA34u) {
        ctx->pc = 0x34CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA30u;
        // 0x34ca34: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CA38u;
        goto label_34ca38;
    }
    ctx->pc = 0x34CA30u;
    {
        const bool branch_taken_0x34ca30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA30u;
        // 0x34ca34: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34ca30) {
            ctx->pc = 0x34CA00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34ca00;
        }
    }
    ctx->pc = 0x34CA38u;
label_34ca38:
    // 0x34ca38: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34ca38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34ca3c:
    // 0x34ca3c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34ca3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34ca40:
    // 0x34ca40: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34ca40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34ca44:
    // 0x34ca44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34ca44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34ca48:
    // 0x34ca48: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x34ca48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ca4c:
    // 0x34ca4c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x34ca4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ca50:
    // 0x34ca50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ca50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ca54:
    // 0x34ca54: 0x3e00008  jr          $ra
label_34ca58:
    if (ctx->pc == 0x34CA58u) {
        ctx->pc = 0x34CA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA54u;
        // 0x34ca58: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CA5Cu;
        goto label_fallthrough_0x34ca54;
    }
    ctx->pc = 0x34CA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34CA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CA54u;
        // 0x34ca58: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34ca54:
    ctx->pc = 0x34CA5Cu;
}
