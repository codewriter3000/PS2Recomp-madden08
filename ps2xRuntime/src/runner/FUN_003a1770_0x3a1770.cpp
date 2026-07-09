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

// Function: FUN_003a1770
// Address: 0x3a1770 - 0x3a17d0
void FUN_003a1770_0x3a1770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1770_0x3a1770");
#endif

    switch (ctx->pc) {
        case 0x3a1770u: goto label_3a1770;
        case 0x3a1774u: goto label_3a1774;
        case 0x3a1778u: goto label_3a1778;
        case 0x3a177cu: goto label_3a177c;
        case 0x3a1780u: goto label_3a1780;
        case 0x3a1784u: goto label_3a1784;
        case 0x3a1788u: goto label_3a1788;
        case 0x3a178cu: goto label_3a178c;
        case 0x3a1790u: goto label_3a1790;
        case 0x3a1794u: goto label_3a1794;
        case 0x3a1798u: goto label_3a1798;
        case 0x3a179cu: goto label_3a179c;
        case 0x3a17a0u: goto label_3a17a0;
        case 0x3a17a4u: goto label_3a17a4;
        case 0x3a17a8u: goto label_3a17a8;
        case 0x3a17acu: goto label_3a17ac;
        case 0x3a17b0u: goto label_3a17b0;
        case 0x3a17b4u: goto label_3a17b4;
        case 0x3a17b8u: goto label_3a17b8;
        case 0x3a17bcu: goto label_3a17bc;
        case 0x3a17c0u: goto label_3a17c0;
        case 0x3a17c4u: goto label_3a17c4;
        case 0x3a17c8u: goto label_3a17c8;
        case 0x3a17ccu: goto label_3a17cc;
        default: break;
    }

    ctx->pc = 0x3a1770u;

label_3a1770:
    // 0x3a1770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a1774:
    // 0x3a1774: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1778:
    // 0x3a1778: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a177c:
    // 0x3a177c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a1780:
    if (ctx->pc == 0x3A1780u) {
        ctx->pc = 0x3A1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A177Cu;
        // 0x3a1780: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1784u;
        goto label_3a1784;
    }
    ctx->pc = 0x3A177Cu;
    {
        const bool branch_taken_0x3a177c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A177Cu;
        // 0x3a1780: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a177c) {
            ctx->pc = 0x3A17B8u;
            goto label_3a17b8;
        }
    }
    ctx->pc = 0x3A1784u;
label_3a1784:
    // 0x3a1784: 0x8f903e10  lw          $s0, 0x3E10($gp)
    ctx->pc = 0x3a1784u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
label_3a1788:
    // 0x3a1788: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a1788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a178c:
    // 0x3a178c: 0xc0e3d18  jal         func_38F460
label_3a1790:
    if (ctx->pc == 0x3A1790u) {
        ctx->pc = 0x3A1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A178Cu;
        // 0x3a1790: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1794u;
        goto label_3a1794;
    }
    ctx->pc = 0x3A178Cu;
    SET_GPR_U32(ctx, 31, 0x3A1794u);
    ctx->pc = 0x3A1790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A178Cu;
    // 0x3a1790: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A178Cu, 0x3A1794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1794u;
label_3a1794:
    // 0x3a1794: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a1794u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a1798:
    // 0x3a1798: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a179c:
    if (ctx->pc == 0x3A179Cu) {
        ctx->pc = 0x3A179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1798u;
        // 0x3a179c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A17A0u;
        goto label_3a17a0;
    }
    ctx->pc = 0x3A1798u;
    {
        const bool branch_taken_0x3a1798 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A179Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1798u;
        // 0x3a179c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1798) {
            ctx->pc = 0x3A17B4u;
            goto label_3a17b4;
        }
    }
    ctx->pc = 0x3A17A0u;
label_3a17a0:
    // 0x3a17a0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a17a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a17a4:
    // 0x3a17a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a17a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a17a8:
    // 0x3a17a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a17a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a17ac:
    // 0x3a17ac: 0x60f809  jalr        $v1
label_3a17b0:
    if (ctx->pc == 0x3A17B0u) {
        ctx->pc = 0x3A17B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17ACu;
        // 0x3a17b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A17B4u;
        goto label_3a17b4;
    }
    ctx->pc = 0x3A17ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A17B4u);
        ctx->pc = 0x3A17B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17ACu;
        // 0x3a17b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A17ACu, 0x3A17B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A17B4u;
label_3a17b4:
    // 0x3a17b4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a17b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a17b8:
    // 0x3a17b8: 0xc0e94f0  jal         func_3A53C0
label_3a17bc:
    if (ctx->pc == 0x3A17BCu) {
        ctx->pc = 0x3A17C0u;
        goto label_3a17c0;
    }
    ctx->pc = 0x3A17B8u;
    SET_GPR_U32(ctx, 31, 0x3A17C0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A17B8u, 0x3A17C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A17C0u;
label_3a17c0:
    // 0x3a17c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a17c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a17c4:
    // 0x3a17c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a17c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a17c8:
    // 0x3a17c8: 0x3e00008  jr          $ra
label_3a17cc:
    if (ctx->pc == 0x3A17CCu) {
        ctx->pc = 0x3A17CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17C8u;
        // 0x3a17cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A17D0u;
        goto label_fallthrough_0x3a17c8;
    }
    ctx->pc = 0x3A17C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A17CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A17C8u;
        // 0x3a17cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A17C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a17c8:
    ctx->pc = 0x3A17D0u;
}
