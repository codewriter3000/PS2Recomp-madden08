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

// Function: FUN_006c8600
// Address: 0x6c8600 - 0x6c86b8
void FUN_006c8600_0x6c8600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c8600_0x6c8600");
#endif

    switch (ctx->pc) {
        case 0x6c8630u: goto label_6c8630;
        case 0x6c8638u: goto label_6c8638;
        case 0x6c8650u: goto label_6c8650;
        case 0x6c8658u: goto label_6c8658;
        case 0x6c866cu: goto label_6c866c;
        case 0x6c8674u: goto label_6c8674;
        case 0x6c8680u: goto label_6c8680;
        case 0x6c8688u: goto label_6c8688;
        case 0x6c8690u: goto label_6c8690;
        case 0x6c8698u: goto label_6c8698;
        default: break;
    }

    ctx->pc = 0x6c8600u;

    // 0x6c8600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c8600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c8604: 0x8f83bc8c  lw          $v1, -0x4374($gp)
    ctx->pc = 0x6c8604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950028)));
    // 0x6c8608: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c8608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c860c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6c860cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6c8610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c8610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c8614: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C8614u;
    {
        const bool branch_taken_0x6c8614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C8618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C8614u;
        // 0x6c8618: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c8614) {
            ctx->pc = 0x6C8624u;
            goto label_6c8624;
        }
    }
    ctx->pc = 0x6C861Cu;
    // 0x6c861c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C861Cu;
    {
        const bool branch_taken_0x6c861c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C8620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C861Cu;
        // 0x6c8620: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c861c) {
            ctx->pc = 0x6C8628u;
            goto label_6c8628;
        }
    }
    ctx->pc = 0x6C8624u;
label_6c8624:
    // 0x6c8624: 0xaf90bc8c  sw          $s0, -0x4374($gp)
    ctx->pc = 0x6c8624u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950028), GPR_U32(ctx, 16));
label_6c8628:
    // 0x6c8628: 0xc1b2654  jal         func_6C9950
    ctx->pc = 0x6C8628u;
    SET_GPR_U32(ctx, 31, 0x6C8630u);
    ctx->pc = 0x6C9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9950u, 0x6C8628u, 0x6C8630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8630u;
label_6c8630:
    // 0x6c8630: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6C8630u;
    SET_GPR_U32(ctx, 31, 0x6C8638u);
    ctx->pc = 0x6C8634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8630u;
    // 0x6c8634: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6C8630u, 0x6C8638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8638u;
label_6c8638:
    // 0x6c8638: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c8638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c863c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6c863cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c8640: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c8640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8644: 0x24a57220  addiu       $a1, $a1, 0x7220
    ctx->pc = 0x6c8644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29216));
    // 0x6c8648: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x6C8648u;
    SET_GPR_U32(ctx, 31, 0x6C8650u);
    ctx->pc = 0x6C864Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8648u;
    // 0x6c864c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x6C8648u, 0x6C8650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8650u;
label_6c8650:
    // 0x6c8650: 0xc1b1f60  jal         func_6C7D80
    ctx->pc = 0x6C8650u;
    SET_GPR_U32(ctx, 31, 0x6C8658u);
    ctx->pc = 0x6C7D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7D80u, 0x6C8650u, 0x6C8658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8658u;
label_6c8658:
    // 0x6c8658: 0x3c06006d  lui         $a2, 0x6D
    ctx->pc = 0x6c8658u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)109 << 16));
    // 0x6c865c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c865cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8660: 0x24c69a18  addiu       $a2, $a2, -0x65E8
    ctx->pc = 0x6c8660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941208));
    // 0x6c8664: 0xc0742d0  jal         func_1D0B40
    ctx->pc = 0x6C8664u;
    SET_GPR_U32(ctx, 31, 0x6C866Cu);
    ctx->pc = 0x6C8668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8664u;
    // 0x6c8668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0B40u, 0x6C8664u, 0x6C866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C866Cu;
label_6c866c:
    // 0x6c866c: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x6C866Cu;
    SET_GPR_U32(ctx, 31, 0x6C8674u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x6C866Cu, 0x6C8674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8674u;
label_6c8674:
    // 0x6c8674: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c8674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c8678: 0xc1b1fb6  jal         func_6C7ED8
    ctx->pc = 0x6C8678u;
    SET_GPR_U32(ctx, 31, 0x6C8680u);
    ctx->pc = 0x6C867Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8678u;
    // 0x6c867c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7ED8u, 0x6C8678u, 0x6C8680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8680u;
label_6c8680:
    // 0x6c8680: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6C8680u;
    SET_GPR_U32(ctx, 31, 0x6C8688u);
    ctx->pc = 0x6C8684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8680u;
    // 0x6c8684: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6C8680u, 0x6C8688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8688u;
label_6c8688:
    // 0x6c8688: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x6C8688u;
    SET_GPR_U32(ctx, 31, 0x6C8690u);
    ctx->pc = 0x6C868Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C8688u;
    // 0x6c868c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x6C8688u, 0x6C8690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8690u;
label_6c8690:
    // 0x6c8690: 0xc1b2664  jal         func_6C9990
    ctx->pc = 0x6C8690u;
    SET_GPR_U32(ctx, 31, 0x6C8698u);
    ctx->pc = 0x6C9990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9990u, 0x6C8690u, 0x6C8698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C8698u;
label_6c8698:
    // 0x6c8698: 0x8f82bc8c  lw          $v0, -0x4374($gp)
    ctx->pc = 0x6c8698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950028)));
    // 0x6c869c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C869Cu;
    {
        const bool branch_taken_0x6c869c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C86A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C869Cu;
        // 0x6c86a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c869c) {
            ctx->pc = 0x6C86ACu;
            goto label_6c86ac;
        }
    }
    ctx->pc = 0x6C86A4u;
    // 0x6c86a4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6c86a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6c86a8: 0xaf82bc8c  sw          $v0, -0x4374($gp)
    ctx->pc = 0x6c86a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950028), GPR_U32(ctx, 2));
label_6c86ac:
    // 0x6c86ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c86acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c86b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C86B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C86B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C86B0u;
        // 0x6c86b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C86B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C86B8u;
}
