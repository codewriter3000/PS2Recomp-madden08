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

// Function: FUN_003c65f8
// Address: 0x3c65f8 - 0x3c66a4
void FUN_003c65f8_0x3c65f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c65f8_0x3c65f8");
#endif

    switch (ctx->pc) {
        case 0x3c65f8u: goto label_3c65f8;
        case 0x3c65fcu: goto label_3c65fc;
        case 0x3c6600u: goto label_3c6600;
        case 0x3c6604u: goto label_3c6604;
        case 0x3c6608u: goto label_3c6608;
        case 0x3c660cu: goto label_3c660c;
        case 0x3c6610u: goto label_3c6610;
        case 0x3c6614u: goto label_3c6614;
        case 0x3c6618u: goto label_3c6618;
        case 0x3c661cu: goto label_3c661c;
        case 0x3c6620u: goto label_3c6620;
        case 0x3c6624u: goto label_3c6624;
        case 0x3c6628u: goto label_3c6628;
        case 0x3c662cu: goto label_3c662c;
        case 0x3c6630u: goto label_3c6630;
        case 0x3c6634u: goto label_3c6634;
        case 0x3c6638u: goto label_3c6638;
        case 0x3c663cu: goto label_3c663c;
        case 0x3c6640u: goto label_3c6640;
        case 0x3c6644u: goto label_3c6644;
        case 0x3c6648u: goto label_3c6648;
        case 0x3c664cu: goto label_3c664c;
        case 0x3c6650u: goto label_3c6650;
        case 0x3c6654u: goto label_3c6654;
        case 0x3c6658u: goto label_3c6658;
        case 0x3c665cu: goto label_3c665c;
        case 0x3c6660u: goto label_3c6660;
        case 0x3c6664u: goto label_3c6664;
        case 0x3c6668u: goto label_3c6668;
        case 0x3c666cu: goto label_3c666c;
        case 0x3c6670u: goto label_3c6670;
        case 0x3c6674u: goto label_3c6674;
        case 0x3c6678u: goto label_3c6678;
        case 0x3c667cu: goto label_3c667c;
        case 0x3c6680u: goto label_3c6680;
        case 0x3c6684u: goto label_3c6684;
        case 0x3c6688u: goto label_3c6688;
        case 0x3c668cu: goto label_3c668c;
        case 0x3c6690u: goto label_3c6690;
        case 0x3c6694u: goto label_3c6694;
        case 0x3c6698u: goto label_3c6698;
        case 0x3c669cu: goto label_3c669c;
        case 0x3c66a0u: goto label_3c66a0;
        default: break;
    }

    ctx->pc = 0x3c65f8u;

label_3c65f8:
    // 0x3c65f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c65f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c65fc:
    // 0x3c65fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c65fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c6600:
    // 0x3c6600: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c6600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c6604:
    // 0x3c6604: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_3c6608:
    if (ctx->pc == 0x3C6608u) {
        ctx->pc = 0x3C6608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6604u;
        // 0x3c6608: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C660Cu;
        goto label_3c660c;
    }
    ctx->pc = 0x3C6604u;
    {
        const bool branch_taken_0x3c6604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6604u;
        // 0x3c6608: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6604) {
            ctx->pc = 0x3C668Cu;
            goto label_3c668c;
        }
    }
    ctx->pc = 0x3C660Cu;
label_3c660c:
    // 0x3c660c: 0xc0e94c8  jal         func_3A5320
label_3c6610:
    if (ctx->pc == 0x3C6610u) {
        ctx->pc = 0x3C6610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C660Cu;
        // 0x3c6610: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6614u;
        goto label_3c6614;
    }
    ctx->pc = 0x3C660Cu;
    SET_GPR_U32(ctx, 31, 0x3C6614u);
    ctx->pc = 0x3C6610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C660Cu;
    // 0x3c6610: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3C660Cu, 0x3C6614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6614u;
label_3c6614:
    // 0x3c6614: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3c6614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c6618:
    // 0x3c6618: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_3c661c:
    if (ctx->pc == 0x3C661Cu) {
        ctx->pc = 0x3C661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6618u;
        // 0x3c661c: 0x8f904bdc  lw          $s0, 0x4BDC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19420)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6620u;
        goto label_3c6620;
    }
    ctx->pc = 0x3C6618u;
    {
        const bool branch_taken_0x3c6618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3C661Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6618u;
        // 0x3c661c: 0x8f904bdc  lw          $s0, 0x4BDC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19420)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c6618) {
            ctx->pc = 0x3C665Cu;
            goto label_3c665c;
        }
    }
    ctx->pc = 0x3C6620u;
label_3c6620:
    // 0x3c6620: 0xc117170  jal         func_45C5C0
label_3c6624:
    if (ctx->pc == 0x3C6624u) {
        ctx->pc = 0x3C6628u;
        goto label_3c6628;
    }
    ctx->pc = 0x3C6620u;
    SET_GPR_U32(ctx, 31, 0x3C6628u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C6620u, 0x3C6628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6628u;
label_3c6628:
    // 0x3c6628: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c6628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c662c:
    // 0x3c662c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c662cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6630:
    // 0x3c6630: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c6630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c6634:
    // 0x3c6634: 0xc115ce6  jal         func_457398
label_3c6638:
    if (ctx->pc == 0x3C6638u) {
        ctx->pc = 0x3C6638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6634u;
        // 0x3c6638: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C663Cu;
        goto label_3c663c;
    }
    ctx->pc = 0x3C6634u;
    SET_GPR_U32(ctx, 31, 0x3C663Cu);
    ctx->pc = 0x3C6638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6634u;
    // 0x3c6638: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C6634u, 0x3C663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C663Cu;
label_3c663c:
    // 0x3c663c: 0xc0f1d3c  jal         func_3C74F0
label_3c6640:
    if (ctx->pc == 0x3C6640u) {
        ctx->pc = 0x3C6640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C663Cu;
        // 0x3c6640: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6644u;
        goto label_3c6644;
    }
    ctx->pc = 0x3C663Cu;
    SET_GPR_U32(ctx, 31, 0x3C6644u);
    ctx->pc = 0x3C6640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C663Cu;
    // 0x3c6640: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C74F0u, 0x3C663Cu, 0x3C6644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6644u;
label_3c6644:
    // 0x3c6644: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c6644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c6648:
    // 0x3c6648: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c6648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c664c:
    // 0x3c664c: 0xc0e3d10  jal         func_38F440
label_3c6650:
    if (ctx->pc == 0x3C6650u) {
        ctx->pc = 0x3C6650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C664Cu;
        // 0x3c6650: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6654u;
        goto label_3c6654;
    }
    ctx->pc = 0x3C664Cu;
    SET_GPR_U32(ctx, 31, 0x3C6654u);
    ctx->pc = 0x3C6650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C664Cu;
    // 0x3c6650: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C664Cu, 0x3C6654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6654u;
label_3c6654:
    // 0x3c6654: 0x1000000d  b           . + 4 + (0xD << 2)
label_3c6658:
    if (ctx->pc == 0x3C6658u) {
        ctx->pc = 0x3C665Cu;
        goto label_3c665c;
    }
    ctx->pc = 0x3C6654u;
    {
        const bool branch_taken_0x3c6654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c6654) {
            ctx->pc = 0x3C668Cu;
            goto label_3c668c;
        }
    }
    ctx->pc = 0x3C665Cu;
label_3c665c:
    // 0x3c665c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c665cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6660:
    // 0x3c6660: 0xc0e3d18  jal         func_38F460
label_3c6664:
    if (ctx->pc == 0x3C6664u) {
        ctx->pc = 0x3C6664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6660u;
        // 0x3c6664: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6668u;
        goto label_3c6668;
    }
    ctx->pc = 0x3C6660u;
    SET_GPR_U32(ctx, 31, 0x3C6668u);
    ctx->pc = 0x3C6664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6660u;
    // 0x3c6664: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C6660u, 0x3C6668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6668u;
label_3c6668:
    // 0x3c6668: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c6668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c666c:
    // 0x3c666c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c6670:
    if (ctx->pc == 0x3C6670u) {
        ctx->pc = 0x3C6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C666Cu;
        // 0x3c6670: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6674u;
        goto label_3c6674;
    }
    ctx->pc = 0x3C666Cu;
    {
        const bool branch_taken_0x3c666c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C666Cu;
        // 0x3c6670: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c666c) {
            ctx->pc = 0x3C6688u;
            goto label_3c6688;
        }
    }
    ctx->pc = 0x3C6674u;
label_3c6674:
    // 0x3c6674: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c6674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c6678:
    // 0x3c6678: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c6678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c667c:
    // 0x3c667c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c667cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c6680:
    // 0x3c6680: 0x60f809  jalr        $v1
label_3c6684:
    if (ctx->pc == 0x3C6684u) {
        ctx->pc = 0x3C6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6680u;
        // 0x3c6684: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6688u;
        goto label_3c6688;
    }
    ctx->pc = 0x3C6680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C6688u);
        ctx->pc = 0x3C6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6680u;
        // 0x3c6684: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6680u, 0x3C6688u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6688u;
label_3c6688:
    // 0x3c6688: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c6688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c668c:
    // 0x3c668c: 0xc0e94f0  jal         func_3A53C0
label_3c6690:
    if (ctx->pc == 0x3C6690u) {
        ctx->pc = 0x3C6694u;
        goto label_3c6694;
    }
    ctx->pc = 0x3C668Cu;
    SET_GPR_U32(ctx, 31, 0x3C6694u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C668Cu, 0x3C6694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6694u;
label_3c6694:
    // 0x3c6694: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6698:
    // 0x3c6698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c669c:
    // 0x3c669c: 0x3e00008  jr          $ra
label_3c66a0:
    if (ctx->pc == 0x3C66A0u) {
        ctx->pc = 0x3C66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C669Cu;
        // 0x3c66a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C66A4u;
        goto label_fallthrough_0x3c669c;
    }
    ctx->pc = 0x3C669Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C669Cu;
        // 0x3c66a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C669Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c669c:
    ctx->pc = 0x3C66A4u;
}
