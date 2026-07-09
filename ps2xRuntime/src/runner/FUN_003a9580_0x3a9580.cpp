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

// Function: FUN_003a9580
// Address: 0x3a9580 - 0x3a9620
void FUN_003a9580_0x3a9580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a9580_0x3a9580");
#endif

    switch (ctx->pc) {
        case 0x3a9580u: goto label_3a9580;
        case 0x3a9584u: goto label_3a9584;
        case 0x3a9588u: goto label_3a9588;
        case 0x3a958cu: goto label_3a958c;
        case 0x3a9590u: goto label_3a9590;
        case 0x3a9594u: goto label_3a9594;
        case 0x3a9598u: goto label_3a9598;
        case 0x3a959cu: goto label_3a959c;
        case 0x3a95a0u: goto label_3a95a0;
        case 0x3a95a4u: goto label_3a95a4;
        case 0x3a95a8u: goto label_3a95a8;
        case 0x3a95acu: goto label_3a95ac;
        case 0x3a95b0u: goto label_3a95b0;
        case 0x3a95b4u: goto label_3a95b4;
        case 0x3a95b8u: goto label_3a95b8;
        case 0x3a95bcu: goto label_3a95bc;
        case 0x3a95c0u: goto label_3a95c0;
        case 0x3a95c4u: goto label_3a95c4;
        case 0x3a95c8u: goto label_3a95c8;
        case 0x3a95ccu: goto label_3a95cc;
        case 0x3a95d0u: goto label_3a95d0;
        case 0x3a95d4u: goto label_3a95d4;
        case 0x3a95d8u: goto label_3a95d8;
        case 0x3a95dcu: goto label_3a95dc;
        case 0x3a95e0u: goto label_3a95e0;
        case 0x3a95e4u: goto label_3a95e4;
        case 0x3a95e8u: goto label_3a95e8;
        case 0x3a95ecu: goto label_3a95ec;
        case 0x3a95f0u: goto label_3a95f0;
        case 0x3a95f4u: goto label_3a95f4;
        case 0x3a95f8u: goto label_3a95f8;
        case 0x3a95fcu: goto label_3a95fc;
        case 0x3a9600u: goto label_3a9600;
        case 0x3a9604u: goto label_3a9604;
        case 0x3a9608u: goto label_3a9608;
        case 0x3a960cu: goto label_3a960c;
        case 0x3a9610u: goto label_3a9610;
        case 0x3a9614u: goto label_3a9614;
        case 0x3a9618u: goto label_3a9618;
        case 0x3a961cu: goto label_3a961c;
        default: break;
    }

    ctx->pc = 0x3a9580u;

label_3a9580:
    // 0x3a9580: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3a9580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_3a9584:
    // 0x3a9584: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3a9584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_3a9588:
    // 0x3a9588: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3a9588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_3a958c:
    // 0x3a958c: 0xc115ad6  jal         func_456B58
label_3a9590:
    if (ctx->pc == 0x3A9590u) {
        ctx->pc = 0x3A9590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A958Cu;
        // 0x3a9590: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9594u;
        goto label_3a9594;
    }
    ctx->pc = 0x3A958Cu;
    SET_GPR_U32(ctx, 31, 0x3A9594u);
    ctx->pc = 0x3A9590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A958Cu;
    // 0x3a9590: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A958Cu, 0x3A9594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9594u;
label_3a9594:
    // 0x3a9594: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a9594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a9598:
    // 0x3a9598: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3a9598u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3a959c:
    // 0x3a959c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3a959cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3a95a0:
    // 0x3a95a0: 0xa0f809  jalr        $a1
label_3a95a4:
    if (ctx->pc == 0x3A95A4u) {
        ctx->pc = 0x3A95A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A95A0u;
        // 0x3a95a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A95A8u;
        goto label_3a95a8;
    }
    ctx->pc = 0x3A95A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A95A8u);
        ctx->pc = 0x3A95A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A95A0u;
        // 0x3a95a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A95A0u, 0x3A95A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A95A8u;
label_3a95a8:
    // 0x3a95a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a95a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a95ac:
    // 0x3a95ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a95acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a95b0:
    // 0x3a95b0: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x3a95b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_3a95b4:
    // 0x3a95b4: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3a95b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3a95b8:
    // 0x3a95b8: 0x8c6700a4  lw          $a3, 0xA4($v1)
    ctx->pc = 0x3a95b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3a95bc:
    // 0x3a95bc: 0xe0f809  jalr        $a3
label_3a95c0:
    if (ctx->pc == 0x3A95C0u) {
        ctx->pc = 0x3A95C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A95BCu;
        // 0x3a95c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A95C4u;
        goto label_3a95c4;
    }
    ctx->pc = 0x3A95BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3A95C4u);
        ctx->pc = 0x3A95C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A95BCu;
        // 0x3a95c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A95BCu, 0x3A95C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A95C4u;
label_3a95c4:
    // 0x3a95c4: 0xc0df54c  jal         func_37D530
label_3a95c8:
    if (ctx->pc == 0x3A95C8u) {
        ctx->pc = 0x3A95CCu;
        goto label_3a95cc;
    }
    ctx->pc = 0x3A95C4u;
    SET_GPR_U32(ctx, 31, 0x3A95CCu);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3A95C4u, 0x3A95CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A95CCu;
label_3a95cc:
    // 0x3a95cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a95ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a95d0:
    // 0x3a95d0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3a95d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3a95d4:
    // 0x3a95d4: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3a95d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3a95d8:
    // 0x3a95d8: 0xa0f809  jalr        $a1
label_3a95dc:
    if (ctx->pc == 0x3A95DCu) {
        ctx->pc = 0x3A95DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A95D8u;
        // 0x3a95dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A95E0u;
        goto label_3a95e0;
    }
    ctx->pc = 0x3A95D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A95E0u);
        ctx->pc = 0x3A95DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A95D8u;
        // 0x3a95dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A95D8u, 0x3A95E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A95E0u;
label_3a95e0:
    // 0x3a95e0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a95e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a95e4:
    // 0x3a95e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a95e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3a95e8:
    // 0x3a95e8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a95e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a95ec:
    // 0x3a95ec: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3a95ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a95f0:
    // 0x3a95f0: 0xc0f809  jalr        $a2
label_3a95f4:
    if (ctx->pc == 0x3A95F4u) {
        ctx->pc = 0x3A95F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A95F0u;
        // 0x3a95f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A95F8u;
        goto label_3a95f8;
    }
    ctx->pc = 0x3A95F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A95F8u);
        ctx->pc = 0x3A95F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A95F0u;
        // 0x3a95f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A95F0u, 0x3A95F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A95F8u;
label_3a95f8:
    // 0x3a95f8: 0xc0e9520  jal         func_3A5480
label_3a95fc:
    if (ctx->pc == 0x3A95FCu) {
        ctx->pc = 0x3A95FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A95F8u;
        // 0x3a95fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9600u;
        goto label_3a9600;
    }
    ctx->pc = 0x3A95F8u;
    SET_GPR_U32(ctx, 31, 0x3A9600u);
    ctx->pc = 0x3A95FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A95F8u;
    // 0x3a95fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A95F8u, 0x3A9600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9600u;
label_3a9600:
    // 0x3a9600: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a9600u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a9604:
    // 0x3a9604: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3a9604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_3a9608:
    // 0x3a9608: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3a9608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3a960c:
    // 0x3a960c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3a960cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a9610:
    // 0x3a9610: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3a9610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3a9614:
    // 0x3a9614: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x3a9614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_3a9618:
    // 0x3a9618: 0x3e00008  jr          $ra
label_3a961c:
    if (ctx->pc == 0x3A961Cu) {
        ctx->pc = 0x3A961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9618u;
        // 0x3a961c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A9620u;
        goto label_fallthrough_0x3a9618;
    }
    ctx->pc = 0x3A9618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9618u;
        // 0x3a961c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a9618:
    ctx->pc = 0x3A9620u;
}
