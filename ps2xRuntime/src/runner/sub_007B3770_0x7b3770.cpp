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

// Function: sub_007B3770
// Address: 0x7b3770 - 0x7b37f0
void sub_007B3770_0x7b3770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3770_0x7b3770");
#endif

    switch (ctx->pc) {
        case 0x7b37acu: goto label_7b37ac;
        case 0x7b37c0u: goto label_7b37c0;
        case 0x7b37d4u: goto label_7b37d4;
        default: break;
    }

    ctx->pc = 0x7b3770u;

    // 0x7b3770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b3770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b3774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b3774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b3778: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7B3778u;
    {
        const bool branch_taken_0x7b3778 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3778u;
        // 0x7b377c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3778) {
            ctx->pc = 0x7B37B4u;
            goto label_7b37b4;
        }
    }
    ctx->pc = 0x7B3780u;
    // 0x7b3780: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B3780u;
    {
        const bool branch_taken_0x7b3780 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3780u;
        // 0x7b3784: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3780) {
            ctx->pc = 0x7B37A0u;
            goto label_7b37a0;
        }
    }
    ctx->pc = 0x7B3788u;
    // 0x7b3788: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7B3788u;
    {
        const bool branch_taken_0x7b3788 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3788u;
        // 0x7b378c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3788) {
            ctx->pc = 0x7B37C8u;
            goto label_7b37c8;
        }
    }
    ctx->pc = 0x7B3790u;
    // 0x7b3790: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7B3790u;
    {
        const bool branch_taken_0x7b3790 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7B3794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3790u;
        // 0x7b3794: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3790) {
            ctx->pc = 0x7B37DCu;
            goto label_7b37dc;
        }
    }
    ctx->pc = 0x7B3798u;
    // 0x7b3798: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7B3798u;
    {
        const bool branch_taken_0x7b3798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3798u;
        // 0x7b379c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3798) {
            ctx->pc = 0x7B37E4u;
            goto label_7b37e4;
        }
    }
    ctx->pc = 0x7B37A0u;
label_7b37a0:
    // 0x7b37a0: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x7b37a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7b37a4: 0xc1ed158  jal         func_7B4560
    ctx->pc = 0x7B37A4u;
    SET_GPR_U32(ctx, 31, 0x7B37ACu);
    ctx->pc = 0x7B37A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B37A4u;
    // 0x7b37a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4560u, 0x7B37A4u, 0x7B37ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B37ACu;
label_7b37ac:
    // 0x7b37ac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7B37ACu;
    {
        const bool branch_taken_0x7b37ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B37ACu;
        // 0x7b37b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b37ac) {
            ctx->pc = 0x7B37E4u;
            goto label_7b37e4;
        }
    }
    ctx->pc = 0x7B37B4u;
label_7b37b4:
    // 0x7b37b4: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x7b37b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7b37b8: 0xc1ed158  jal         func_7B4560
    ctx->pc = 0x7B37B8u;
    SET_GPR_U32(ctx, 31, 0x7B37C0u);
    ctx->pc = 0x7B37BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B37B8u;
    // 0x7b37bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4560u, 0x7B37B8u, 0x7B37C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B37C0u;
label_7b37c0:
    // 0x7b37c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7B37C0u;
    {
        const bool branch_taken_0x7b37c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B37C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B37C0u;
        // 0x7b37c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b37c0) {
            ctx->pc = 0x7B37E4u;
            goto label_7b37e4;
        }
    }
    ctx->pc = 0x7B37C8u;
label_7b37c8:
    // 0x7b37c8: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x7b37c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7b37cc: 0xc1ed158  jal         func_7B4560
    ctx->pc = 0x7B37CCu;
    SET_GPR_U32(ctx, 31, 0x7B37D4u);
    ctx->pc = 0x7B37D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B37CCu;
    // 0x7b37d0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4560u, 0x7B37CCu, 0x7B37D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B37D4u;
label_7b37d4:
    // 0x7b37d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B37D4u;
    {
        const bool branch_taken_0x7b37d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B37D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B37D4u;
        // 0x7b37d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b37d4) {
            ctx->pc = 0x7B37E4u;
            goto label_7b37e4;
        }
    }
    ctx->pc = 0x7B37DCu;
label_7b37dc:
    // 0x7b37dc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7b37dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7b37e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b37e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b37e4:
    // 0x7b37e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B37E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B37E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B37E4u;
        // 0x7b37e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B37E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B37ECu;
    // 0x7b37ec: 0x0  nop
    ctx->pc = 0x7b37ecu;
    // NOP
}
