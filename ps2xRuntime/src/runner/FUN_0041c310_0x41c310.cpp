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

// Function: FUN_0041c310
// Address: 0x41c310 - 0x41c3e0
void FUN_0041c310_0x41c310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041c310_0x41c310");
#endif

    switch (ctx->pc) {
        case 0x41c328u: goto label_41c328;
        case 0x41c340u: goto label_41c340;
        case 0x41c348u: goto label_41c348;
        case 0x41c350u: goto label_41c350;
        case 0x41c358u: goto label_41c358;
        case 0x41c360u: goto label_41c360;
        case 0x41c368u: goto label_41c368;
        case 0x41c374u: goto label_41c374;
        case 0x41c37cu: goto label_41c37c;
        case 0x41c384u: goto label_41c384;
        case 0x41c39cu: goto label_41c39c;
        case 0x41c3a4u: goto label_41c3a4;
        case 0x41c3b4u: goto label_41c3b4;
        case 0x41c3c4u: goto label_41c3c4;
        case 0x41c3d0u: goto label_41c3d0;
        default: break;
    }

    ctx->pc = 0x41c310u;

    // 0x41c310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41c310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41c314: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41c314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41c318: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x41c318u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x41c31c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41c31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41c320: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41C320u;
    SET_GPR_U32(ctx, 31, 0x41C328u);
    ctx->pc = 0x41C324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C320u;
    // 0x41c324: 0x26108a20  addiu       $s0, $s0, -0x75E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41C320u, 0x41C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C328u;
label_41c328:
    // 0x41c328: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x41c328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x41c32c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41c32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41c330: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41c330u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41c334: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x41c334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41c338: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x41C338u;
    SET_GPR_U32(ctx, 31, 0x41C340u);
    ctx->pc = 0x41C33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C338u;
    // 0x41c33c: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x41C338u, 0x41C340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C340u;
label_41c340:
    // 0x41c340: 0xc186720  jal         func_619C80
    ctx->pc = 0x41C340u;
    SET_GPR_U32(ctx, 31, 0x41C348u);
    ctx->pc = 0x619C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C80u, 0x41C340u, 0x41C348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C348u;
label_41c348:
    // 0x41c348: 0xc10d874  jal         func_4361D0
    ctx->pc = 0x41C348u;
    SET_GPR_U32(ctx, 31, 0x41C350u);
    ctx->pc = 0x41C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C348u;
    // 0x41c34c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4361D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4361D0u, 0x41C348u, 0x41C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C350u;
label_41c350:
    // 0x41c350: 0xc10d76c  jal         func_435DB0
    ctx->pc = 0x41C350u;
    SET_GPR_U32(ctx, 31, 0x41C358u);
    ctx->pc = 0x41C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C350u;
    // 0x41c354: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435DB0u, 0x41C350u, 0x41C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C358u;
label_41c358:
    // 0x41c358: 0xc106f50  jal         func_41BD40
    ctx->pc = 0x41C358u;
    SET_GPR_U32(ctx, 31, 0x41C360u);
    ctx->pc = 0x41C35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C358u;
    // 0x41c35c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41BD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41BD40u, 0x41C358u, 0x41C360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C360u;
label_41c360:
    // 0x41c360: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x41C360u;
    SET_GPR_U32(ctx, 31, 0x41C368u);
    ctx->pc = 0x41C364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C360u;
    // 0x41c364: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x41C360u, 0x41C368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C368u;
label_41c368:
    // 0x41c368: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x41c368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41c36c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x41C36Cu;
    SET_GPR_U32(ctx, 31, 0x41C374u);
    ctx->pc = 0x41C370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C36Cu;
    // 0x41c370: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x41C36Cu, 0x41C374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C374u;
label_41c374:
    // 0x41c374: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x41C374u;
    SET_GPR_U32(ctx, 31, 0x41C37Cu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x41C374u, 0x41C37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C37Cu;
label_41c37c:
    // 0x41c37c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41C37Cu;
    SET_GPR_U32(ctx, 31, 0x41C384u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41C37Cu, 0x41C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C384u;
label_41c384:
    // 0x41c384: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x41c384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c388: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x41c388u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c38c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41c38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c390: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41c390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41c394: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x41C394u;
    SET_GPR_U32(ctx, 31, 0x41C39Cu);
    ctx->pc = 0x41C398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C394u;
    // 0x41c398: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x41C394u, 0x41C39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C39Cu;
label_41c39c:
    // 0x41c39c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41C39Cu;
    SET_GPR_U32(ctx, 31, 0x41C3A4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41C39Cu, 0x41C3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C3A4u;
label_41c3a4:
    // 0x41c3a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41c3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c3a8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41c3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41c3ac: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x41C3ACu;
    SET_GPR_U32(ctx, 31, 0x41C3B4u);
    ctx->pc = 0x41C3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C3ACu;
    // 0x41c3b0: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x41C3ACu, 0x41C3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C3B4u;
label_41c3b4:
    // 0x41c3b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41c3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41c3b8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x41c3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x41c3bc: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x41C3BCu;
    SET_GPR_U32(ctx, 31, 0x41C3C4u);
    ctx->pc = 0x41C3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C3BCu;
    // 0x41c3c0: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x41C3BCu, 0x41C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C3C4u;
label_41c3c4:
    // 0x41c3c4: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x41c3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x41c3c8: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x41C3C8u;
    SET_GPR_U32(ctx, 31, 0x41C3D0u);
    ctx->pc = 0x41C3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C3C8u;
    // 0x41c3cc: 0x24847c20  addiu       $a0, $a0, 0x7C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x41C3C8u, 0x41C3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C3D0u;
label_41c3d0:
    // 0x41c3d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41c3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41c3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41c3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41c3d8: 0x3e00008  jr          $ra
    ctx->pc = 0x41C3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C3D8u;
        // 0x41c3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41C3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41C3E0u;
}
