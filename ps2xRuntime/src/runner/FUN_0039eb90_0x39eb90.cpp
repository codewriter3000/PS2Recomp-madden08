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

// Function: FUN_0039eb90
// Address: 0x39eb90 - 0x39ebe0
void FUN_0039eb90_0x39eb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039eb90_0x39eb90");
#endif

    switch (ctx->pc) {
        case 0x39eb90u: goto label_39eb90;
        case 0x39eb94u: goto label_39eb94;
        case 0x39eb98u: goto label_39eb98;
        case 0x39eb9cu: goto label_39eb9c;
        case 0x39eba0u: goto label_39eba0;
        case 0x39eba4u: goto label_39eba4;
        case 0x39eba8u: goto label_39eba8;
        case 0x39ebacu: goto label_39ebac;
        case 0x39ebb0u: goto label_39ebb0;
        case 0x39ebb4u: goto label_39ebb4;
        case 0x39ebb8u: goto label_39ebb8;
        case 0x39ebbcu: goto label_39ebbc;
        case 0x39ebc0u: goto label_39ebc0;
        case 0x39ebc4u: goto label_39ebc4;
        case 0x39ebc8u: goto label_39ebc8;
        case 0x39ebccu: goto label_39ebcc;
        case 0x39ebd0u: goto label_39ebd0;
        case 0x39ebd4u: goto label_39ebd4;
        case 0x39ebd8u: goto label_39ebd8;
        case 0x39ebdcu: goto label_39ebdc;
        default: break;
    }

    ctx->pc = 0x39eb90u;

label_39eb90:
    // 0x39eb90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39eb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39eb94:
    // 0x39eb94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39eb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39eb98:
    // 0x39eb98: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_39eb9c:
    if (ctx->pc == 0x39EB9Cu) {
        ctx->pc = 0x39EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB98u;
        // 0x39eb9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBA0u;
        goto label_39eba0;
    }
    ctx->pc = 0x39EB98u;
    {
        const bool branch_taken_0x39eb98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EB98u;
        // 0x39eb9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eb98) {
            ctx->pc = 0x39EBCCu;
            goto label_39ebcc;
        }
    }
    ctx->pc = 0x39EBA0u;
label_39eba0:
    // 0x39eba0: 0xc1171ac  jal         func_45C6B0
label_39eba4:
    if (ctx->pc == 0x39EBA4u) {
        ctx->pc = 0x39EBA8u;
        goto label_39eba8;
    }
    ctx->pc = 0x39EBA0u;
    SET_GPR_U32(ctx, 31, 0x39EBA8u);
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x39EBA0u, 0x39EBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EBA8u;
label_39eba8:
    // 0x39eba8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39eba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39ebac:
    // 0x39ebac: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x39ebacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_39ebb0:
    // 0x39ebb0: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x39ebb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_39ebb4:
    // 0x39ebb4: 0xa0f809  jalr        $a1
label_39ebb8:
    if (ctx->pc == 0x39EBB8u) {
        ctx->pc = 0x39EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBB4u;
        // 0x39ebb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBBCu;
        goto label_39ebbc;
    }
    ctx->pc = 0x39EBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39EBBCu);
        ctx->pc = 0x39EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBB4u;
        // 0x39ebb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EBB4u, 0x39EBBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39EBBCu;
label_39ebbc:
    // 0x39ebbc: 0xc0e950e  jal         func_3A5438
label_39ebc0:
    if (ctx->pc == 0x39EBC0u) {
        ctx->pc = 0x39EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBBCu;
        // 0x39ebc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBC4u;
        goto label_39ebc4;
    }
    ctx->pc = 0x39EBBCu;
    SET_GPR_U32(ctx, 31, 0x39EBC4u);
    ctx->pc = 0x39EBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EBBCu;
    // 0x39ebc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39EBBCu, 0x39EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EBC4u;
label_39ebc4:
    // 0x39ebc4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ebc8:
    if (ctx->pc == 0x39EBC8u) {
        ctx->pc = 0x39EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBC4u;
        // 0x39ebc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBCCu;
        goto label_39ebcc;
    }
    ctx->pc = 0x39EBC4u;
    {
        const bool branch_taken_0x39ebc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBC4u;
        // 0x39ebc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ebc4) {
            ctx->pc = 0x39EBD8u;
            goto label_39ebd8;
        }
    }
    ctx->pc = 0x39EBCCu;
label_39ebcc:
    // 0x39ebcc: 0xc0e94f0  jal         func_3A53C0
label_39ebd0:
    if (ctx->pc == 0x39EBD0u) {
        ctx->pc = 0x39EBD4u;
        goto label_39ebd4;
    }
    ctx->pc = 0x39EBCCu;
    SET_GPR_U32(ctx, 31, 0x39EBD4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EBCCu, 0x39EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EBD4u;
label_39ebd4:
    // 0x39ebd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ebd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ebd8:
    // 0x39ebd8: 0x3e00008  jr          $ra
label_39ebdc:
    if (ctx->pc == 0x39EBDCu) {
        ctx->pc = 0x39EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBD8u;
        // 0x39ebdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39EBE0u;
        goto label_fallthrough_0x39ebd8;
    }
    ctx->pc = 0x39EBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EBD8u;
        // 0x39ebdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39ebd8:
    ctx->pc = 0x39EBE0u;
}
