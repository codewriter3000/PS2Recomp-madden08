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

// Function: sub_00767808
// Address: 0x767808 - 0x767a78
void sub_00767808_0x767808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00767808_0x767808");
#endif

    switch (ctx->pc) {
        case 0x767834u: goto label_767834;
        case 0x76784cu: goto label_76784c;
        case 0x767858u: goto label_767858;
        case 0x767860u: goto label_767860;
        case 0x767868u: goto label_767868;
        case 0x767878u: goto label_767878;
        case 0x767888u: goto label_767888;
        case 0x767898u: goto label_767898;
        case 0x7678a8u: goto label_7678a8;
        case 0x7678b8u: goto label_7678b8;
        case 0x7678c0u: goto label_7678c0;
        case 0x767900u: goto label_767900;
        case 0x767940u: goto label_767940;
        case 0x767948u: goto label_767948;
        case 0x767988u: goto label_767988;
        case 0x7679c8u: goto label_7679c8;
        case 0x7679d0u: goto label_7679d0;
        default: break;
    }

    ctx->pc = 0x767808u;

    // 0x767808: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x767808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x76780c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x76780cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x767810: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x767810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x767814: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x767814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x767818: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x767818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x76781c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x76781cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x767820: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x767820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x767824: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x767824u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x767828: 0xa7a00002  sh          $zero, 0x2($sp)
    ctx->pc = 0x767828u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x76782c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x76782Cu;
    SET_GPR_U32(ctx, 31, 0x767834u);
    ctx->pc = 0x767830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76782Cu;
    // 0x767830: 0xa3a00008  sb          $zero, 0x8($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x76782Cu, 0x767834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767834u;
label_767834:
    // 0x767834: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x767834u;
    {
        const bool branch_taken_0x767834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x767838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767834u;
        // 0x767838: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x767834) {
            ctx->pc = 0x767840u;
            goto label_767840;
        }
    }
    ctx->pc = 0x76783Cu;
    // 0x76783c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x76783cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_767840:
    // 0x767840: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x767840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767844: 0xc1fac62  jal         func_7EB188
    ctx->pc = 0x767844u;
    SET_GPR_U32(ctx, 31, 0x76784Cu);
    ctx->pc = 0x767848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767844u;
    // 0x767848: 0xa3a30009  sb          $v1, 0x9($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB188u, 0x767844u, 0x76784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76784Cu;
label_76784c:
    // 0x76784c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x76784cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x767850: 0xc1fb044  jal         func_7EC110
    ctx->pc = 0x767850u;
    SET_GPR_U32(ctx, 31, 0x767858u);
    ctx->pc = 0x767854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767850u;
    // 0x767854: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC110u, 0x767850u, 0x767858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767858u;
label_767858:
    // 0x767858: 0xc1d9b78  jal         func_766DE0
    ctx->pc = 0x767858u;
    SET_GPR_U32(ctx, 31, 0x767860u);
    ctx->pc = 0x766DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766DE0u, 0x767858u, 0x767860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767860u;
label_767860:
    // 0x767860: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x767860u;
    SET_GPR_U32(ctx, 31, 0x767868u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x767860u, 0x767868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767868u;
label_767868:
    // 0x767868: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x767868u;
    {
        const bool branch_taken_0x767868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x767868) {
            ctx->pc = 0x767880u;
            goto label_767880;
        }
    }
    ctx->pc = 0x767870u;
    // 0x767870: 0xc1d9bd4  jal         func_766F50
    ctx->pc = 0x767870u;
    SET_GPR_U32(ctx, 31, 0x767878u);
    ctx->pc = 0x767874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x767870u;
    // 0x767874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x766F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766F50u, 0x767870u, 0x767878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767878u;
label_767878:
    // 0x767878: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x767878u;
    {
        const bool branch_taken_0x767878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x767878) {
            ctx->pc = 0x7678B8u;
            goto label_7678b8;
        }
    }
    ctx->pc = 0x767880u;
label_767880:
    // 0x767880: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x767880u;
    SET_GPR_U32(ctx, 31, 0x767888u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x767880u, 0x767888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767888u;
label_767888:
    // 0x767888: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x767888u;
    {
        const bool branch_taken_0x767888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x767888) {
            ctx->pc = 0x7678A0u;
            goto label_7678a0;
        }
    }
    ctx->pc = 0x767890u;
    // 0x767890: 0xc1d9cca  jal         func_767328
    ctx->pc = 0x767890u;
    SET_GPR_U32(ctx, 31, 0x767898u);
    ctx->pc = 0x767328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x767328u, 0x767890u, 0x767898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767898u;
label_767898:
    // 0x767898: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x767898u;
    {
        const bool branch_taken_0x767898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x767898) {
            ctx->pc = 0x7678B8u;
            goto label_7678b8;
        }
    }
    ctx->pc = 0x7678A0u;
label_7678a0:
    // 0x7678a0: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x7678A0u;
    SET_GPR_U32(ctx, 31, 0x7678A8u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x7678A0u, 0x7678A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7678A8u;
label_7678a8:
    // 0x7678a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7678A8u;
    {
        const bool branch_taken_0x7678a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7678a8) {
            ctx->pc = 0x7678B8u;
            goto label_7678b8;
        }
    }
    ctx->pc = 0x7678B0u;
    // 0x7678b0: 0xc1d9d94  jal         func_767650
    ctx->pc = 0x7678B0u;
    SET_GPR_U32(ctx, 31, 0x7678B8u);
    ctx->pc = 0x767650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x767650u, 0x7678B0u, 0x7678B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7678B8u;
label_7678b8:
    // 0x7678b8: 0xc1d9dd6  jal         func_767758
    ctx->pc = 0x7678B8u;
    SET_GPR_U32(ctx, 31, 0x7678C0u);
    ctx->pc = 0x767758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x767758u, 0x7678B8u, 0x7678C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7678C0u;
label_7678c0:
    // 0x7678c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7678c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7678c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7678c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7678c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7678C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7678CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7678C8u;
        // 0x7678cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7678C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7678D0u;
    // 0x7678d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7678d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7678d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7678d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7678d8: 0x24842d8c  addiu       $a0, $a0, 0x2D8C
    ctx->pc = 0x7678d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11660));
    // 0x7678dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7678dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7678e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7678e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7678e4: 0x24a52d90  addiu       $a1, $a1, 0x2D90
    ctx->pc = 0x7678e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11664));
    // 0x7678e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7678e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7678ec: 0x24c62d94  addiu       $a2, $a2, 0x2D94
    ctx->pc = 0x7678ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11668));
    // 0x7678f0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7678f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7678f4: 0x24e72d98  addiu       $a3, $a3, 0x2D98
    ctx->pc = 0x7678f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11672));
    // 0x7678f8: 0xc1f0064  jal         func_7C0190
    ctx->pc = 0x7678F8u;
    SET_GPR_U32(ctx, 31, 0x767900u);
    ctx->pc = 0x7C0190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0190u, 0x7678F8u, 0x767900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767900u;
label_767900:
    // 0x767900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x767900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x767904: 0x3e00008  jr          $ra
    ctx->pc = 0x767904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767904u;
        // 0x767908: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x767904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76790Cu;
    // 0x76790c: 0x0  nop
    ctx->pc = 0x76790cu;
    // NOP
    // 0x767910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x767910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x767914: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x767914u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x767918: 0x8c842d8c  lw          $a0, 0x2D8C($a0)
    ctx->pc = 0x767918u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D8Cu));
    // 0x76791c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x76791cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x767920: 0x8ca52d90  lw          $a1, 0x2D90($a1)
    ctx->pc = 0x767920u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912D90u));
    // 0x767924: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x767924u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x767928: 0x8cc62d94  lw          $a2, 0x2D94($a2)
    ctx->pc = 0x767928u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912D94u));
    // 0x76792c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x76792cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x767930: 0x8ce72d98  lw          $a3, 0x2D98($a3)
    ctx->pc = 0x767930u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D98u));
    // 0x767934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x767934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x767938: 0xc1f0024  jal         func_7C0090
    ctx->pc = 0x767938u;
    SET_GPR_U32(ctx, 31, 0x767940u);
    ctx->pc = 0x7C0090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0090u, 0x767938u, 0x767940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767940u;
label_767940:
    // 0x767940: 0xc1f0090  jal         func_7C0240
    ctx->pc = 0x767940u;
    SET_GPR_U32(ctx, 31, 0x767948u);
    ctx->pc = 0x7C0240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0240u, 0x767940u, 0x767948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767948u;
label_767948:
    // 0x767948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x767948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76794c: 0x3e00008  jr          $ra
    ctx->pc = 0x76794Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76794Cu;
        // 0x767950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76794Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x767954u;
    // 0x767954: 0x0  nop
    ctx->pc = 0x767954u;
    // NOP
    // 0x767958: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x767958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x76795c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x76795cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x767960: 0x8c842d8c  lw          $a0, 0x2D8C($a0)
    ctx->pc = 0x767960u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D8Cu));
    // 0x767964: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x767964u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x767968: 0x8ca52d90  lw          $a1, 0x2D90($a1)
    ctx->pc = 0x767968u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912D90u));
    // 0x76796c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x76796cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x767970: 0x8cc62d94  lw          $a2, 0x2D94($a2)
    ctx->pc = 0x767970u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912D94u));
    // 0x767974: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x767974u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x767978: 0x8ce72d98  lw          $a3, 0x2D98($a3)
    ctx->pc = 0x767978u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D98u));
    // 0x76797c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76797cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x767980: 0xc1f0024  jal         func_7C0090
    ctx->pc = 0x767980u;
    SET_GPR_U32(ctx, 31, 0x767988u);
    ctx->pc = 0x7C0090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0090u, 0x767980u, 0x767988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x767988u;
label_767988:
    // 0x767988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x767988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76798c: 0x3e00008  jr          $ra
    ctx->pc = 0x76798Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76798Cu;
        // 0x767990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76798Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x767994u;
    // 0x767994: 0x0  nop
    ctx->pc = 0x767994u;
    // NOP
    // 0x767998: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x767998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x76799c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x76799cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7679a0: 0x8c842d8c  lw          $a0, 0x2D8C($a0)
    ctx->pc = 0x7679a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D8Cu));
    // 0x7679a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7679a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7679a8: 0x8ca52d90  lw          $a1, 0x2D90($a1)
    ctx->pc = 0x7679a8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912D90u));
    // 0x7679ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7679acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7679b0: 0x8cc62d94  lw          $a2, 0x2D94($a2)
    ctx->pc = 0x7679b0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912D94u));
    // 0x7679b4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7679b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7679b8: 0x8ce72d98  lw          $a3, 0x2D98($a3)
    ctx->pc = 0x7679b8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912D98u));
    // 0x7679bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7679bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7679c0: 0xc1f0024  jal         func_7C0090
    ctx->pc = 0x7679C0u;
    SET_GPR_U32(ctx, 31, 0x7679C8u);
    ctx->pc = 0x7C0090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0090u, 0x7679C0u, 0x7679C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7679C8u;
label_7679c8:
    // 0x7679c8: 0xc1f0090  jal         func_7C0240
    ctx->pc = 0x7679C8u;
    SET_GPR_U32(ctx, 31, 0x7679D0u);
    ctx->pc = 0x7C0240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0240u, 0x7679C8u, 0x7679D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7679D0u;
label_7679d0:
    // 0x7679d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7679d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7679d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7679D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7679D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7679D4u;
        // 0x7679d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7679D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7679DCu;
    // 0x7679dc: 0x0  nop
    ctx->pc = 0x7679dcu;
    // NOP
    // 0x7679e0: 0x84820000  lh          $v0, 0x0($a0)
    ctx->pc = 0x7679e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7679e4: 0x24080280  addiu       $t0, $zero, 0x280
    ctx->pc = 0x7679e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x7679e8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7679e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x7679ec: 0x8c632d9c  lw          $v1, 0x2D9C($v1)
    ctx->pc = 0x7679ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D9Cu));
    // 0x7679f0: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7679F0u;
    {
        const bool branch_taken_0x7679f0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x7679f0) {
            ctx->pc = 0x7679F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7679F0u;
            // 0x7679f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7679F8u;
            goto label_7679f8;
        }
    }
    ctx->pc = 0x7679F8u;
label_7679f8:
    // 0x7679f8: 0x2442fec0  addiu       $v0, $v0, -0x140
    ctx->pc = 0x7679f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966976));
    // 0x7679fc: 0x240a0280  addiu       $t2, $zero, 0x280
    ctx->pc = 0x7679fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x767a00: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x767a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x767a04: 0x240901e0  addiu       $t1, $zero, 0x1E0
    ctx->pc = 0x767a04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x767a08: 0x240b01e0  addiu       $t3, $zero, 0x1E0
    ctx->pc = 0x767a08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x767a0c: 0x48001a  div         $zero, $v0, $t0
    ctx->pc = 0x767a0cu;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x767a10: 0x1012  mflo        $v0
    ctx->pc = 0x767a10u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x767a14: 0x24420140  addiu       $v0, $v0, 0x140
    ctx->pc = 0x767a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x767a18: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x767a18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x767a1c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x767a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x767a20: 0x8c632d9c  lw          $v1, 0x2D9C($v1)
    ctx->pc = 0x767a20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D9Cu));
    // 0x767a24: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x767a24u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x767a28: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x767a28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x767a2c: 0x48001a  div         $zero, $v0, $t0
    ctx->pc = 0x767a2cu;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x767a30: 0x1012  mflo        $v0
    ctx->pc = 0x767a30u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x767a34: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x767a34u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x767a38: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x767a38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x767a3c: 0x8c632da0  lw          $v1, 0x2DA0($v1)
    ctx->pc = 0x767a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912DA0u));
    // 0x767a40: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x767a40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x767a44: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x767a44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x767a48: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x767a48u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x767a4c: 0x1012  mflo        $v0
    ctx->pc = 0x767a4cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x767a50: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x767a50u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x767a54: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x767a54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x767a58: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x767a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x767a5c: 0x8c632da0  lw          $v1, 0x2DA0($v1)
    ctx->pc = 0x767a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912DA0u));
    // 0x767a60: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x767a60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x767a64: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x767a64u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x767a68: 0x1012  mflo        $v0
    ctx->pc = 0x767a68u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x767a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x767A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x767A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x767A6Cu;
        // 0x767a70: 0xa4e20000  sh          $v0, 0x0($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x767A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x767A74u;
    // 0x767a74: 0x0  nop
    ctx->pc = 0x767a74u;
    // NOP
}
