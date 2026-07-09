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

// Function: sub_00488778
// Address: 0x488778 - 0x488838
void sub_00488778_0x488778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00488778_0x488778");
#endif

    switch (ctx->pc) {
        case 0x488794u: goto label_488794;
        case 0x4887a0u: goto label_4887a0;
        case 0x4887ecu: goto label_4887ec;
        case 0x488824u: goto label_488824;
        default: break;
    }

    ctx->pc = 0x488778u;

label_488778:
    // 0x488778: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x488778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48877c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48877cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x488780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488784: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x488784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x488788: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x488788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x48878c: 0xc2067bc  jal         func_819EF0
    ctx->pc = 0x48878Cu;
    SET_GPR_U32(ctx, 31, 0x488794u);
    ctx->pc = 0x488790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48878Cu;
    // 0x488790: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819EF0u, 0x48878Cu, 0x488794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488794u;
label_488794:
    // 0x488794: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x488794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x488798: 0xc206826  jal         func_81A098
    ctx->pc = 0x488798u;
    SET_GPR_U32(ctx, 31, 0x4887A0u);
    ctx->pc = 0x48879Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488798u;
    // 0x48879c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A098u, 0x488798u, 0x4887A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4887A0u;
label_4887a0:
    // 0x4887a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4887a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4887a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4887a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4887a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4887A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4887ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4887A8u;
        // 0x4887ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4887A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4887B0u;
    // 0x4887b0: 0x27828778  addiu       $v0, $gp, -0x7888
    ctx->pc = 0x4887b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936440));
    // 0x4887b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4887B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4887B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4887BCu;
    // 0x4887bc: 0x0  nop
    ctx->pc = 0x4887bcu;
    // NOP
    // 0x4887c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4887C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4887C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4887C0u;
        // 0x4887c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4887C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4887C8u;
    // 0x4887c8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4887c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4887cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4887CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4887D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4887CCu;
        // 0x4887d0: 0x2442b568  addiu       $v0, $v0, -0x4A98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4887CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4887D4u;
    // 0x4887d4: 0x0  nop
    ctx->pc = 0x4887d4u;
    // NOP
    // 0x4887d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4887d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4887dc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4887dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4887e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4887e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4887e4: 0xc1221de  jal         func_488778
    ctx->pc = 0x4887E4u;
    SET_GPR_U32(ctx, 31, 0x4887ECu);
    ctx->pc = 0x4887E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4887E4u;
    // 0x4887e8: 0x248447a0  addiu       $a0, $a0, 0x47A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x488778u;
    goto label_488778;
    ctx->pc = 0x4887ECu;
label_4887ec:
    // 0x4887ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4887ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4887f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4887f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4887f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4887F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4887F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4887F4u;
        // 0x4887f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4887F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4887FCu;
    // 0x4887fc: 0x0  nop
    ctx->pc = 0x4887fcu;
    // NOP
    // 0x488800: 0x3e00008  jr          $ra
    ctx->pc = 0x488800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488800u;
        // 0x488804: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488808u;
    // 0x488808: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x488808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48880c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48880cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x488810: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x488810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x488814: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488818: 0x24a55ef0  addiu       $a1, $a1, 0x5EF0
    ctx->pc = 0x488818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24304));
    // 0x48881c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48881Cu;
    SET_GPR_U32(ctx, 31, 0x488824u);
    ctx->pc = 0x488820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48881Cu;
    // 0x488820: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48881Cu, 0x488824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488824u;
label_488824:
    // 0x488824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488828: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x488828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48882c: 0x3e00008  jr          $ra
    ctx->pc = 0x48882Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48882Cu;
        // 0x488830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48882Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488834u;
    // 0x488834: 0x0  nop
    ctx->pc = 0x488834u;
    // NOP
}
