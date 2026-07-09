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

// Function: FUN_0039cfa0
// Address: 0x39cfa0 - 0x39d000
void FUN_0039cfa0_0x39cfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039cfa0_0x39cfa0");
#endif

    switch (ctx->pc) {
        case 0x39cfa0u: goto label_39cfa0;
        case 0x39cfa4u: goto label_39cfa4;
        case 0x39cfa8u: goto label_39cfa8;
        case 0x39cfacu: goto label_39cfac;
        case 0x39cfb0u: goto label_39cfb0;
        case 0x39cfb4u: goto label_39cfb4;
        case 0x39cfb8u: goto label_39cfb8;
        case 0x39cfbcu: goto label_39cfbc;
        case 0x39cfc0u: goto label_39cfc0;
        case 0x39cfc4u: goto label_39cfc4;
        case 0x39cfc8u: goto label_39cfc8;
        case 0x39cfccu: goto label_39cfcc;
        case 0x39cfd0u: goto label_39cfd0;
        case 0x39cfd4u: goto label_39cfd4;
        case 0x39cfd8u: goto label_39cfd8;
        case 0x39cfdcu: goto label_39cfdc;
        case 0x39cfe0u: goto label_39cfe0;
        case 0x39cfe4u: goto label_39cfe4;
        case 0x39cfe8u: goto label_39cfe8;
        case 0x39cfecu: goto label_39cfec;
        case 0x39cff0u: goto label_39cff0;
        case 0x39cff4u: goto label_39cff4;
        case 0x39cff8u: goto label_39cff8;
        case 0x39cffcu: goto label_39cffc;
        default: break;
    }

    ctx->pc = 0x39cfa0u;

label_39cfa0:
    // 0x39cfa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39cfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39cfa4:
    // 0x39cfa4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cfa8:
    // 0x39cfa8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39cfac:
    if (ctx->pc == 0x39CFACu) {
        ctx->pc = 0x39CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFA8u;
        // 0x39cfac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFB0u;
        goto label_39cfb0;
    }
    ctx->pc = 0x39CFA8u;
    {
        const bool branch_taken_0x39cfa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFA8u;
        // 0x39cfac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cfa8) {
            ctx->pc = 0x39CFECu;
            goto label_39cfec;
        }
    }
    ctx->pc = 0x39CFB0u;
label_39cfb0:
    // 0x39cfb0: 0xc0e94b8  jal         func_3A52E0
label_39cfb4:
    if (ctx->pc == 0x39CFB4u) {
        ctx->pc = 0x39CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFB0u;
        // 0x39cfb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFB8u;
        goto label_39cfb8;
    }
    ctx->pc = 0x39CFB0u;
    SET_GPR_U32(ctx, 31, 0x39CFB8u);
    ctx->pc = 0x39CFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CFB0u;
    // 0x39cfb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CFB0u, 0x39CFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CFB8u;
label_39cfb8:
    // 0x39cfb8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39cfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cfbc:
    // 0x39cfbc: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39cfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cfc0:
    // 0x39cfc0: 0xc0e1ca4  jal         func_387290
label_39cfc4:
    if (ctx->pc == 0x39CFC4u) {
        ctx->pc = 0x39CFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFC0u;
        // 0x39cfc4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFC8u;
        goto label_39cfc8;
    }
    ctx->pc = 0x39CFC0u;
    SET_GPR_U32(ctx, 31, 0x39CFC8u);
    ctx->pc = 0x39CFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CFC0u;
    // 0x39cfc4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CFC0u, 0x39CFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CFC8u;
label_39cfc8:
    // 0x39cfc8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39cfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39cfcc:
    // 0x39cfcc: 0x84640200  lh          $a0, 0x200($v1)
    ctx->pc = 0x39cfccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 512)));
label_39cfd0:
    // 0x39cfd0: 0x8c650204  lw          $a1, 0x204($v1)
    ctx->pc = 0x39cfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 516)));
label_39cfd4:
    // 0x39cfd4: 0xa0f809  jalr        $a1
label_39cfd8:
    if (ctx->pc == 0x39CFD8u) {
        ctx->pc = 0x39CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFD4u;
        // 0x39cfd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFDCu;
        goto label_39cfdc;
    }
    ctx->pc = 0x39CFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CFDCu);
        ctx->pc = 0x39CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFD4u;
        // 0x39cfd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CFD4u, 0x39CFDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CFDCu;
label_39cfdc:
    // 0x39cfdc: 0xc0e9516  jal         func_3A5458
label_39cfe0:
    if (ctx->pc == 0x39CFE0u) {
        ctx->pc = 0x39CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFDCu;
        // 0x39cfe0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFE4u;
        goto label_39cfe4;
    }
    ctx->pc = 0x39CFDCu;
    SET_GPR_U32(ctx, 31, 0x39CFE4u);
    ctx->pc = 0x39CFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CFDCu;
    // 0x39cfe0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CFDCu, 0x39CFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CFE4u;
label_39cfe4:
    // 0x39cfe4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39cfe8:
    if (ctx->pc == 0x39CFE8u) {
        ctx->pc = 0x39CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFE4u;
        // 0x39cfe8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFECu;
        goto label_39cfec;
    }
    ctx->pc = 0x39CFE4u;
    {
        const bool branch_taken_0x39cfe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFE4u;
        // 0x39cfe8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cfe4) {
            ctx->pc = 0x39CFF8u;
            goto label_39cff8;
        }
    }
    ctx->pc = 0x39CFECu;
label_39cfec:
    // 0x39cfec: 0xc0e94f0  jal         func_3A53C0
label_39cff0:
    if (ctx->pc == 0x39CFF0u) {
        ctx->pc = 0x39CFF4u;
        goto label_39cff4;
    }
    ctx->pc = 0x39CFECu;
    SET_GPR_U32(ctx, 31, 0x39CFF4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CFECu, 0x39CFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CFF4u;
label_39cff4:
    // 0x39cff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cff8:
    // 0x39cff8: 0x3e00008  jr          $ra
label_39cffc:
    if (ctx->pc == 0x39CFFCu) {
        ctx->pc = 0x39CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFF8u;
        // 0x39cffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D000u;
        goto label_fallthrough_0x39cff8;
    }
    ctx->pc = 0x39CFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CFF8u;
        // 0x39cffc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39cff8:
    ctx->pc = 0x39D000u;
}
