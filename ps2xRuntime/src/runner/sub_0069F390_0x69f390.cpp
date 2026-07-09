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

// Function: sub_0069F390
// Address: 0x69f390 - 0x69f3f8
void sub_0069F390_0x69f390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069F390_0x69f390");
#endif

    switch (ctx->pc) {
        case 0x69f390u: goto label_69f390;
        case 0x69f394u: goto label_69f394;
        case 0x69f398u: goto label_69f398;
        case 0x69f39cu: goto label_69f39c;
        case 0x69f3a0u: goto label_69f3a0;
        case 0x69f3a4u: goto label_69f3a4;
        case 0x69f3a8u: goto label_69f3a8;
        case 0x69f3acu: goto label_69f3ac;
        case 0x69f3b0u: goto label_69f3b0;
        case 0x69f3b4u: goto label_69f3b4;
        case 0x69f3b8u: goto label_69f3b8;
        case 0x69f3bcu: goto label_69f3bc;
        case 0x69f3c0u: goto label_69f3c0;
        case 0x69f3c4u: goto label_69f3c4;
        case 0x69f3c8u: goto label_69f3c8;
        case 0x69f3ccu: goto label_69f3cc;
        case 0x69f3d0u: goto label_69f3d0;
        case 0x69f3d4u: goto label_69f3d4;
        case 0x69f3d8u: goto label_69f3d8;
        case 0x69f3dcu: goto label_69f3dc;
        case 0x69f3e0u: goto label_69f3e0;
        case 0x69f3e4u: goto label_69f3e4;
        case 0x69f3e8u: goto label_69f3e8;
        case 0x69f3ecu: goto label_69f3ec;
        case 0x69f3f0u: goto label_69f3f0;
        case 0x69f3f4u: goto label_69f3f4;
        default: break;
    }

    ctx->pc = 0x69f390u;

label_69f390:
    // 0x69f390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69f390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_69f394:
    // 0x69f394: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69f394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_69f398:
    // 0x69f398: 0xc1f29d0  jal         func_7CA740
label_69f39c:
    if (ctx->pc == 0x69F39Cu) {
        ctx->pc = 0x69F3A0u;
        goto label_69f3a0;
    }
    ctx->pc = 0x69F398u;
    SET_GPR_U32(ctx, 31, 0x69F3A0u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F398u, 0x69F3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F3A0u;
label_69f3a0:
    // 0x69f3a0: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
label_69f3a4:
    if (ctx->pc == 0x69F3A4u) {
        ctx->pc = 0x69F3A8u;
        goto label_69f3a8;
    }
    ctx->pc = 0x69F3A0u;
    {
        const bool branch_taken_0x69f3a0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x69f3a0) {
            ctx->pc = 0x69F3CCu;
            goto label_69f3cc;
        }
    }
    ctx->pc = 0x69F3A8u;
label_69f3a8:
    // 0x69f3a8: 0xc1f29d0  jal         func_7CA740
label_69f3ac:
    if (ctx->pc == 0x69F3ACu) {
        ctx->pc = 0x69F3B0u;
        goto label_69f3b0;
    }
    ctx->pc = 0x69F3A8u;
    SET_GPR_U32(ctx, 31, 0x69F3B0u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F3A8u, 0x69F3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F3B0u;
label_69f3b0:
    // 0x69f3b0: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x69f3b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
label_69f3b4:
    // 0x69f3b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_69f3b8:
    if (ctx->pc == 0x69F3B8u) {
        ctx->pc = 0x69F3BCu;
        goto label_69f3bc;
    }
    ctx->pc = 0x69F3B4u;
    {
        const bool branch_taken_0x69f3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69f3b4) {
            ctx->pc = 0x69F3CCu;
            goto label_69f3cc;
        }
    }
    ctx->pc = 0x69F3BCu;
label_69f3bc:
    // 0x69f3bc: 0xc1f29d0  jal         func_7CA740
label_69f3c0:
    if (ctx->pc == 0x69F3C0u) {
        ctx->pc = 0x69F3C4u;
        goto label_69f3c4;
    }
    ctx->pc = 0x69F3BCu;
    SET_GPR_U32(ctx, 31, 0x69F3C4u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69F3BCu, 0x69F3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F3C4u;
label_69f3c4:
    // 0x69f3c4: 0xc1f29a8  jal         func_7CA6A0
label_69f3c8:
    if (ctx->pc == 0x69F3C8u) {
        ctx->pc = 0x69F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F3C4u;
        // 0x69f3c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F3CCu;
        goto label_69f3cc;
    }
    ctx->pc = 0x69F3C4u;
    SET_GPR_U32(ctx, 31, 0x69F3CCu);
    ctx->pc = 0x69F3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F3C4u;
    // 0x69f3c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x69F3C4u, 0x69F3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F3CCu;
label_69f3cc:
    // 0x69f3cc: 0xc1f29ce  jal         func_7CA738
label_69f3d0:
    if (ctx->pc == 0x69F3D0u) {
        ctx->pc = 0x69F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F3CCu;
        // 0x69f3d0: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F3D4u;
        goto label_69f3d4;
    }
    ctx->pc = 0x69F3CCu;
    SET_GPR_U32(ctx, 31, 0x69F3D4u);
    ctx->pc = 0x69F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F3CCu;
    // 0x69f3d0: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69F3CCu, 0x69F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F3D4u;
label_69f3d4:
    // 0x69f3d4: 0x8f82b340  lw          $v0, -0x4CC0($gp)
    ctx->pc = 0x69f3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947648)));
label_69f3d8:
    // 0x69f3d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_69f3dc:
    if (ctx->pc == 0x69F3DCu) {
        ctx->pc = 0x69F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F3D8u;
        // 0x69f3dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F3E0u;
        goto label_69f3e0;
    }
    ctx->pc = 0x69F3D8u;
    {
        const bool branch_taken_0x69f3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F3D8u;
        // 0x69f3dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f3d8) {
            ctx->pc = 0x69F3ECu;
            goto label_69f3ec;
        }
    }
    ctx->pc = 0x69F3E0u;
label_69f3e0:
    // 0x69f3e0: 0x40f809  jalr        $v0
label_69f3e4:
    if (ctx->pc == 0x69F3E4u) {
        ctx->pc = 0x69F3E8u;
        goto label_69f3e8;
    }
    ctx->pc = 0x69F3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x69F3E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F3E0u, 0x69F3E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x69F3E8u;
label_69f3e8:
    // 0x69f3e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69f3e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_69f3ec:
    // 0x69f3ec: 0x3e00008  jr          $ra
label_69f3f0:
    if (ctx->pc == 0x69F3F0u) {
        ctx->pc = 0x69F3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F3ECu;
        // 0x69f3f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F3F4u;
        goto label_69f3f4;
    }
    ctx->pc = 0x69F3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F3ECu;
        // 0x69f3f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F3F4u;
label_69f3f4:
    // 0x69f3f4: 0x0  nop
    ctx->pc = 0x69f3f4u;
    // NOP
}
