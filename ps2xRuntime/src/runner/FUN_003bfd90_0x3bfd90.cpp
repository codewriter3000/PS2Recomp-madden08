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

// Function: FUN_003bfd90
// Address: 0x3bfd90 - 0x3bfde4
void FUN_003bfd90_0x3bfd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bfd90_0x3bfd90");
#endif

    switch (ctx->pc) {
        case 0x3bfd90u: goto label_3bfd90;
        case 0x3bfd94u: goto label_3bfd94;
        case 0x3bfd98u: goto label_3bfd98;
        case 0x3bfd9cu: goto label_3bfd9c;
        case 0x3bfda0u: goto label_3bfda0;
        case 0x3bfda4u: goto label_3bfda4;
        case 0x3bfda8u: goto label_3bfda8;
        case 0x3bfdacu: goto label_3bfdac;
        case 0x3bfdb0u: goto label_3bfdb0;
        case 0x3bfdb4u: goto label_3bfdb4;
        case 0x3bfdb8u: goto label_3bfdb8;
        case 0x3bfdbcu: goto label_3bfdbc;
        case 0x3bfdc0u: goto label_3bfdc0;
        case 0x3bfdc4u: goto label_3bfdc4;
        case 0x3bfdc8u: goto label_3bfdc8;
        case 0x3bfdccu: goto label_3bfdcc;
        case 0x3bfdd0u: goto label_3bfdd0;
        case 0x3bfdd4u: goto label_3bfdd4;
        case 0x3bfdd8u: goto label_3bfdd8;
        case 0x3bfddcu: goto label_3bfddc;
        case 0x3bfde0u: goto label_3bfde0;
        default: break;
    }

    ctx->pc = 0x3bfd90u;

label_3bfd90:
    // 0x3bfd90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bfd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bfd94:
    // 0x3bfd94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfd98:
    // 0x3bfd98: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3bfd9c:
    if (ctx->pc == 0x3BFD9Cu) {
        ctx->pc = 0x3BFD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD98u;
        // 0x3bfd9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFDA0u;
        goto label_3bfda0;
    }
    ctx->pc = 0x3BFD98u;
    {
        const bool branch_taken_0x3bfd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFD98u;
        // 0x3bfd9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfd98) {
            ctx->pc = 0x3BFDD0u;
            goto label_3bfdd0;
        }
    }
    ctx->pc = 0x3BFDA0u;
label_3bfda0:
    // 0x3bfda0: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfda4:
    // 0x3bfda4: 0xc0f0a1c  jal         func_3C2870
label_3bfda8:
    if (ctx->pc == 0x3BFDA8u) {
        ctx->pc = 0x3BFDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDA4u;
        // 0x3bfda8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFDACu;
        goto label_3bfdac;
    }
    ctx->pc = 0x3BFDA4u;
    SET_GPR_U32(ctx, 31, 0x3BFDACu);
    ctx->pc = 0x3BFDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFDA4u;
    // 0x3bfda8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFDA4u, 0x3BFDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFDACu;
label_3bfdac:
    // 0x3bfdac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfdacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfdb0:
    // 0x3bfdb0: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x3bfdb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_3bfdb4:
    // 0x3bfdb4: 0x8c650074  lw          $a1, 0x74($v1)
    ctx->pc = 0x3bfdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_3bfdb8:
    // 0x3bfdb8: 0xa0f809  jalr        $a1
label_3bfdbc:
    if (ctx->pc == 0x3BFDBCu) {
        ctx->pc = 0x3BFDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDB8u;
        // 0x3bfdbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFDC0u;
        goto label_3bfdc0;
    }
    ctx->pc = 0x3BFDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFDC0u);
        ctx->pc = 0x3BFDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDB8u;
        // 0x3bfdbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFDB8u, 0x3BFDC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFDC0u;
label_3bfdc0:
    // 0x3bfdc0: 0xc0e9516  jal         func_3A5458
label_3bfdc4:
    if (ctx->pc == 0x3BFDC4u) {
        ctx->pc = 0x3BFDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDC0u;
        // 0x3bfdc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFDC8u;
        goto label_3bfdc8;
    }
    ctx->pc = 0x3BFDC0u;
    SET_GPR_U32(ctx, 31, 0x3BFDC8u);
    ctx->pc = 0x3BFDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFDC0u;
    // 0x3bfdc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3BFDC0u, 0x3BFDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFDC8u;
label_3bfdc8:
    // 0x3bfdc8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bfdcc:
    if (ctx->pc == 0x3BFDCCu) {
        ctx->pc = 0x3BFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDC8u;
        // 0x3bfdcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFDD0u;
        goto label_3bfdd0;
    }
    ctx->pc = 0x3BFDC8u;
    {
        const bool branch_taken_0x3bfdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDC8u;
        // 0x3bfdcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfdc8) {
            ctx->pc = 0x3BFDDCu;
            goto label_3bfddc;
        }
    }
    ctx->pc = 0x3BFDD0u;
label_3bfdd0:
    // 0x3bfdd0: 0xc0e94f0  jal         func_3A53C0
label_3bfdd4:
    if (ctx->pc == 0x3BFDD4u) {
        ctx->pc = 0x3BFDD8u;
        goto label_3bfdd8;
    }
    ctx->pc = 0x3BFDD0u;
    SET_GPR_U32(ctx, 31, 0x3BFDD8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFDD0u, 0x3BFDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFDD8u;
label_3bfdd8:
    // 0x3bfdd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfdd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfddc:
    // 0x3bfddc: 0x3e00008  jr          $ra
label_3bfde0:
    if (ctx->pc == 0x3BFDE0u) {
        ctx->pc = 0x3BFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDDCu;
        // 0x3bfde0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFDE4u;
        goto label_fallthrough_0x3bfddc;
    }
    ctx->pc = 0x3BFDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFDDCu;
        // 0x3bfde0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bfddc:
    ctx->pc = 0x3BFDE4u;
}
