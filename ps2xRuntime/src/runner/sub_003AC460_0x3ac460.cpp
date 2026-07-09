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

// Function: sub_003AC460
// Address: 0x3ac460 - 0x3ac4d8
void sub_003AC460_0x3ac460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AC460_0x3ac460");
#endif

    switch (ctx->pc) {
        case 0x3ac460u: goto label_3ac460;
        case 0x3ac464u: goto label_3ac464;
        case 0x3ac468u: goto label_3ac468;
        case 0x3ac46cu: goto label_3ac46c;
        case 0x3ac470u: goto label_3ac470;
        case 0x3ac474u: goto label_3ac474;
        case 0x3ac478u: goto label_3ac478;
        case 0x3ac47cu: goto label_3ac47c;
        case 0x3ac480u: goto label_3ac480;
        case 0x3ac484u: goto label_3ac484;
        case 0x3ac488u: goto label_3ac488;
        case 0x3ac48cu: goto label_3ac48c;
        case 0x3ac490u: goto label_3ac490;
        case 0x3ac494u: goto label_3ac494;
        case 0x3ac498u: goto label_3ac498;
        case 0x3ac49cu: goto label_3ac49c;
        case 0x3ac4a0u: goto label_3ac4a0;
        case 0x3ac4a4u: goto label_3ac4a4;
        case 0x3ac4a8u: goto label_3ac4a8;
        case 0x3ac4acu: goto label_3ac4ac;
        case 0x3ac4b0u: goto label_3ac4b0;
        case 0x3ac4b4u: goto label_3ac4b4;
        case 0x3ac4b8u: goto label_3ac4b8;
        case 0x3ac4bcu: goto label_3ac4bc;
        case 0x3ac4c0u: goto label_3ac4c0;
        case 0x3ac4c4u: goto label_3ac4c4;
        case 0x3ac4c8u: goto label_3ac4c8;
        case 0x3ac4ccu: goto label_3ac4cc;
        case 0x3ac4d0u: goto label_3ac4d0;
        case 0x3ac4d4u: goto label_3ac4d4;
        default: break;
    }

    ctx->pc = 0x3ac460u;

label_3ac460:
    // 0x3ac460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ac464:
    // 0x3ac464: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ac468:
    // 0x3ac468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac46c:
    // 0x3ac46c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ac46cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ac470:
    // 0x3ac470: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ac470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ac474:
    // 0x3ac474: 0xc0e3d18  jal         func_38F460
label_3ac478:
    if (ctx->pc == 0x3AC478u) {
        ctx->pc = 0x3AC478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC474u;
        // 0x3ac478: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC47Cu;
        goto label_3ac47c;
    }
    ctx->pc = 0x3AC474u;
    SET_GPR_U32(ctx, 31, 0x3AC47Cu);
    ctx->pc = 0x3AC478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC474u;
    // 0x3ac478: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3AC474u, 0x3AC47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC47Cu;
label_3ac47c:
    // 0x3ac47c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3ac47cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ac480:
    // 0x3ac480: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3ac484:
    if (ctx->pc == 0x3AC484u) {
        ctx->pc = 0x3AC484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC480u;
        // 0x3ac484: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC488u;
        goto label_3ac488;
    }
    ctx->pc = 0x3AC480u;
    {
        const bool branch_taken_0x3ac480 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC480u;
        // 0x3ac484: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac480) {
            ctx->pc = 0x3AC49Cu;
            goto label_3ac49c;
        }
    }
    ctx->pc = 0x3AC488u;
label_3ac488:
    // 0x3ac488: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3ac488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3ac48c:
    // 0x3ac48c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ac48cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ac490:
    // 0x3ac490: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ac490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ac494:
    // 0x3ac494: 0x60f809  jalr        $v1
label_3ac498:
    if (ctx->pc == 0x3AC498u) {
        ctx->pc = 0x3AC498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC494u;
        // 0x3ac498: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC49Cu;
        goto label_3ac49c;
    }
    ctx->pc = 0x3AC494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AC49Cu);
        ctx->pc = 0x3AC498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC494u;
        // 0x3ac498: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC494u, 0x3AC49Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC49Cu;
label_3ac49c:
    // 0x3ac49c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3ac49cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3ac4a0:
    // 0x3ac4a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ac4a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac4a4:
    // 0x3ac4a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac4a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac4a8:
    // 0x3ac4a8: 0x3e00008  jr          $ra
label_3ac4ac:
    if (ctx->pc == 0x3AC4ACu) {
        ctx->pc = 0x3AC4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC4A8u;
        // 0x3ac4ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC4B0u;
        goto label_3ac4b0;
    }
    ctx->pc = 0x3AC4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC4A8u;
        // 0x3ac4ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC4B0u;
label_3ac4b0:
    // 0x3ac4b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ac4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ac4b4:
    // 0x3ac4b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac4b8:
    // 0x3ac4b8: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3ac4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3ac4bc:
    // 0x3ac4bc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3ac4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ac4c0:
    // 0x3ac4c0: 0xc0e60b8  jal         func_3982E0
label_3ac4c4:
    if (ctx->pc == 0x3AC4C4u) {
        ctx->pc = 0x3AC4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC4C0u;
        // 0x3ac4c4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC4C8u;
        goto label_3ac4c8;
    }
    ctx->pc = 0x3AC4C0u;
    SET_GPR_U32(ctx, 31, 0x3AC4C8u);
    ctx->pc = 0x3AC4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC4C0u;
    // 0x3ac4c4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AC4C0u, 0x3AC4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC4C8u;
label_3ac4c8:
    // 0x3ac4c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac4cc:
    // 0x3ac4cc: 0x3e00008  jr          $ra
label_3ac4d0:
    if (ctx->pc == 0x3AC4D0u) {
        ctx->pc = 0x3AC4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC4CCu;
        // 0x3ac4d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC4D4u;
        goto label_3ac4d4;
    }
    ctx->pc = 0x3AC4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC4CCu;
        // 0x3ac4d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC4D4u;
label_3ac4d4:
    // 0x3ac4d4: 0x0  nop
    ctx->pc = 0x3ac4d4u;
    // NOP
}
