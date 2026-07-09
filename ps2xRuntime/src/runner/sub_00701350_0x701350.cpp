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

// Function: sub_00701350
// Address: 0x701350 - 0x701410
void sub_00701350_0x701350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701350_0x701350");
#endif

    switch (ctx->pc) {
        case 0x701368u: goto label_701368;
        case 0x70137cu: goto label_70137c;
        case 0x701384u: goto label_701384;
        case 0x70139cu: goto label_70139c;
        case 0x7013b4u: goto label_7013b4;
        case 0x7013c4u: goto label_7013c4;
        case 0x7013d0u: goto label_7013d0;
        case 0x7013ecu: goto label_7013ec;
        case 0x7013fcu: goto label_7013fc;
        default: break;
    }

    ctx->pc = 0x701350u;

    // 0x701350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x701350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x701354: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x701354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x701358: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x701358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70135c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x70135cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x701360: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x701360u;
    SET_GPR_U32(ctx, 31, 0x701368u);
    ctx->pc = 0x701364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701360u;
    // 0x701364: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x701360u, 0x701368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701368u;
label_701368:
    // 0x701368: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x701368u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70136c: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x70136Cu;
    {
        const bool branch_taken_0x70136c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x701370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70136Cu;
        // 0x701370: 0x9383c869  lbu         $v1, -0x3797($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953065)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70136c) {
            ctx->pc = 0x7013D8u;
            goto label_7013d8;
        }
    }
    ctx->pc = 0x701374u;
    // 0x701374: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x701374u;
    SET_GPR_U32(ctx, 31, 0x70137Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x701374u, 0x70137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70137Cu;
label_70137c:
    // 0x70137c: 0xc1c018c  jal         func_700630
    ctx->pc = 0x70137Cu;
    SET_GPR_U32(ctx, 31, 0x701384u);
    ctx->pc = 0x701380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70137Cu;
    // 0x701380: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x700630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700630u, 0x70137Cu, 0x701384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701384u;
label_701384:
    // 0x701384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701388: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x701388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x70138c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70138cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701390: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x701390u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701394: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x701394u;
    SET_GPR_U32(ctx, 31, 0x70139Cu);
    ctx->pc = 0x701398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701394u;
    // 0x701398: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x701394u, 0x70139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70139Cu;
label_70139c:
    // 0x70139c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70139cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7013a0: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x7013a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x7013a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7013a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7013a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7013a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7013ac: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x7013ACu;
    SET_GPR_U32(ctx, 31, 0x7013B4u);
    ctx->pc = 0x7013B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7013ACu;
    // 0x7013b0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x7013ACu, 0x7013B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7013B4u;
label_7013b4:
    // 0x7013b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7013b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7013b8: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x7013b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x7013bc: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x7013BCu;
    SET_GPR_U32(ctx, 31, 0x7013C4u);
    ctx->pc = 0x7013C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7013BCu;
    // 0x7013c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x7013BCu, 0x7013C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7013C4u;
label_7013c4:
    // 0x7013c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7013c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7013c8: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x7013C8u;
    SET_GPR_U32(ctx, 31, 0x7013D0u);
    ctx->pc = 0x7013CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7013C8u;
    // 0x7013cc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x7013C8u, 0x7013D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7013D0u;
label_7013d0:
    // 0x7013d0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7013D0u;
    {
        const bool branch_taken_0x7013d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7013D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7013D0u;
        // 0x7013d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7013d0) {
            ctx->pc = 0x701400u;
            goto label_701400;
        }
    }
    ctx->pc = 0x7013D8u;
label_7013d8:
    // 0x7013d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7013d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7013dc: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7013DCu;
    {
        const bool branch_taken_0x7013dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7013dc) {
            ctx->pc = 0x7013F4u;
            goto label_7013f4;
        }
    }
    ctx->pc = 0x7013E4u;
    // 0x7013e4: 0xc1c01f6  jal         func_7007D8
    ctx->pc = 0x7013E4u;
    SET_GPR_U32(ctx, 31, 0x7013ECu);
    ctx->pc = 0x7007D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7007D8u, 0x7013E4u, 0x7013ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7013ECu;
label_7013ec:
    // 0x7013ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7013ECu;
    {
        const bool branch_taken_0x7013ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7013F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7013ECu;
        // 0x7013f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7013ec) {
            ctx->pc = 0x701400u;
            goto label_701400;
        }
    }
    ctx->pc = 0x7013F4u;
label_7013f4:
    // 0x7013f4: 0xc1c01b0  jal         func_7006C0
    ctx->pc = 0x7013F4u;
    SET_GPR_U32(ctx, 31, 0x7013FCu);
    ctx->pc = 0x7006C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7006C0u, 0x7013F4u, 0x7013FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7013FCu;
label_7013fc:
    // 0x7013fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7013fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_701400:
    // 0x701400: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x701400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x701404: 0x3e00008  jr          $ra
    ctx->pc = 0x701404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701404u;
        // 0x701408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70140Cu;
    // 0x70140c: 0x0  nop
    ctx->pc = 0x70140cu;
    // NOP
}
