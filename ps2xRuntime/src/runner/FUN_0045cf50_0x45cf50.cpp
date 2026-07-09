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

// Function: FUN_0045cf50
// Address: 0x45cf50 - 0x45d010
void FUN_0045cf50_0x45cf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045cf50_0x45cf50");
#endif

    switch (ctx->pc) {
        case 0x45cf80u: goto label_45cf80;
        case 0x45cf90u: goto label_45cf90;
        case 0x45cfa0u: goto label_45cfa0;
        case 0x45cfb4u: goto label_45cfb4;
        case 0x45cfc8u: goto label_45cfc8;
        case 0x45cfdcu: goto label_45cfdc;
        case 0x45cfe8u: goto label_45cfe8;
        case 0x45cffcu: goto label_45cffc;
        default: break;
    }

    ctx->pc = 0x45cf50u;

    // 0x45cf50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45cf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45cf54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45cf54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45cf58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45cf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45cf5c: 0x24425ef8  addiu       $v0, $v0, 0x5EF8
    ctx->pc = 0x45cf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24312));
    // 0x45cf60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45cf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45cf64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45cf64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45cf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45cf6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45cf6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf70: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45cf70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x45cf74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45cf74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf78: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45CF78u;
    SET_GPR_U32(ctx, 31, 0x45CF80u);
    ctx->pc = 0x45CF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CF78u;
    // 0x45cf7c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45CF78u, 0x45CF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CF80u;
label_45cf80:
    // 0x45cf80: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45cf80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45cf84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45cf84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf88: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45CF88u;
    SET_GPR_U32(ctx, 31, 0x45CF90u);
    ctx->pc = 0x45CF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CF88u;
    // 0x45cf8c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45CF88u, 0x45CF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CF90u;
label_45cf90:
    // 0x45cf90: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45cf90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x45cf94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45cf94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45cf98: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45CF98u;
    SET_GPR_U32(ctx, 31, 0x45CFA0u);
    ctx->pc = 0x45CF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CF98u;
    // 0x45cf9c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45CF98u, 0x45CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CFA0u;
label_45cfa0:
    // 0x45cfa0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x45cfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x45cfa4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x45CFA4u;
    {
        const bool branch_taken_0x45cfa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45CFA4u;
        // 0x45cfa8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45cfa4) {
            ctx->pc = 0x45CFB4u;
            goto label_45cfb4;
        }
    }
    ctx->pc = 0x45CFACu;
    // 0x45cfac: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45CFACu;
    SET_GPR_U32(ctx, 31, 0x45CFB4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45CFACu, 0x45CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CFB4u;
label_45cfb4:
    // 0x45cfb4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45cfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45cfb8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45CFB8u;
    {
        const bool branch_taken_0x45cfb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45cfb8) {
            ctx->pc = 0x45CFBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45CFB8u;
            // 0x45cfbc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45CFCCu;
            goto label_45cfcc;
        }
    }
    ctx->pc = 0x45CFC0u;
    // 0x45cfc0: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45CFC0u;
    SET_GPR_U32(ctx, 31, 0x45CFC8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45CFC0u, 0x45CFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CFC8u;
label_45cfc8:
    // 0x45cfc8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45cfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_45cfcc:
    // 0x45cfcc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45CFCCu;
    {
        const bool branch_taken_0x45cfcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45cfcc) {
            ctx->pc = 0x45CFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45CFCCu;
            // 0x45cfd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45CFE0u;
            goto label_45cfe0;
        }
    }
    ctx->pc = 0x45CFD4u;
    // 0x45cfd4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45CFD4u;
    SET_GPR_U32(ctx, 31, 0x45CFDCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45CFD4u, 0x45CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CFDCu;
label_45cfdc:
    // 0x45cfdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45cfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45cfe0:
    // 0x45cfe0: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x45CFE0u;
    SET_GPR_U32(ctx, 31, 0x45CFE8u);
    ctx->pc = 0x45CFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CFE0u;
    // 0x45cfe4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45CFE0u, 0x45CFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CFE8u;
label_45cfe8:
    // 0x45cfe8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45cfe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x45cfec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45CFECu;
    {
        const bool branch_taken_0x45cfec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45cfec) {
            ctx->pc = 0x45CFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45CFECu;
            // 0x45cff0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45D000u;
            goto label_45d000;
        }
    }
    ctx->pc = 0x45CFF4u;
    // 0x45cff4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45CFF4u;
    SET_GPR_U32(ctx, 31, 0x45CFFCu);
    ctx->pc = 0x45CFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45CFF4u;
    // 0x45cff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45CFF4u, 0x45CFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45CFFCu;
label_45cffc:
    // 0x45cffc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45cffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45d000:
    // 0x45d000: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45d000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45d004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45d004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45d008: 0x3e00008  jr          $ra
    ctx->pc = 0x45D008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D008u;
        // 0x45d00c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45D010u;
}
