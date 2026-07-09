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

// Function: FUN_00469b88
// Address: 0x469b88 - 0x469c14
void FUN_00469b88_0x469b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00469b88_0x469b88");
#endif

    switch (ctx->pc) {
        case 0x469b88u: goto label_469b88;
        case 0x469b8cu: goto label_469b8c;
        case 0x469b90u: goto label_469b90;
        case 0x469b94u: goto label_469b94;
        case 0x469b98u: goto label_469b98;
        case 0x469b9cu: goto label_469b9c;
        case 0x469ba0u: goto label_469ba0;
        case 0x469ba4u: goto label_469ba4;
        case 0x469ba8u: goto label_469ba8;
        case 0x469bacu: goto label_469bac;
        case 0x469bb0u: goto label_469bb0;
        case 0x469bb4u: goto label_469bb4;
        case 0x469bb8u: goto label_469bb8;
        case 0x469bbcu: goto label_469bbc;
        case 0x469bc0u: goto label_469bc0;
        case 0x469bc4u: goto label_469bc4;
        case 0x469bc8u: goto label_469bc8;
        case 0x469bccu: goto label_469bcc;
        case 0x469bd0u: goto label_469bd0;
        case 0x469bd4u: goto label_469bd4;
        case 0x469bd8u: goto label_469bd8;
        case 0x469bdcu: goto label_469bdc;
        case 0x469be0u: goto label_469be0;
        case 0x469be4u: goto label_469be4;
        case 0x469be8u: goto label_469be8;
        case 0x469becu: goto label_469bec;
        case 0x469bf0u: goto label_469bf0;
        case 0x469bf4u: goto label_469bf4;
        case 0x469bf8u: goto label_469bf8;
        case 0x469bfcu: goto label_469bfc;
        case 0x469c00u: goto label_469c00;
        case 0x469c04u: goto label_469c04;
        case 0x469c08u: goto label_469c08;
        case 0x469c0cu: goto label_469c0c;
        case 0x469c10u: goto label_469c10;
        default: break;
    }

    ctx->pc = 0x469b88u;

label_469b88:
    // 0x469b88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x469b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_469b8c:
    // 0x469b8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x469b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_469b90:
    // 0x469b90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_469b94:
    // 0x469b94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x469b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_469b98:
    // 0x469b98: 0x8e050448  lw          $a1, 0x448($s0)
    ctx->pc = 0x469b98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1096)));
label_469b9c:
    // 0x469b9c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_469ba0:
    if (ctx->pc == 0x469BA0u) {
        ctx->pc = 0x469BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469B9Cu;
        // 0x469ba0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469BA4u;
        goto label_469ba4;
    }
    ctx->pc = 0x469B9Cu;
    {
        const bool branch_taken_0x469b9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x469b9c) {
            ctx->pc = 0x469BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x469B9Cu;
            // 0x469ba0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x469BC0u;
            goto label_469bc0;
        }
    }
    ctx->pc = 0x469BA4u;
label_469ba4:
    // 0x469ba4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x469ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_469ba8:
    // 0x469ba8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x469ba8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_469bac:
    // 0x469bac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x469bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_469bb0:
    // 0x469bb0: 0x60f809  jalr        $v1
label_469bb4:
    if (ctx->pc == 0x469BB4u) {
        ctx->pc = 0x469BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469BB0u;
        // 0x469bb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469BB8u;
        goto label_469bb8;
    }
    ctx->pc = 0x469BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x469BB8u);
        ctx->pc = 0x469BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469BB0u;
        // 0x469bb4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469BB0u, 0x469BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469BB8u;
label_469bb8:
    // 0x469bb8: 0xae000448  sw          $zero, 0x448($s0)
    ctx->pc = 0x469bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1096), GPR_U32(ctx, 0));
label_469bbc:
    // 0x469bbc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x469bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_469bc0:
    // 0x469bc0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_469bc4:
    if (ctx->pc == 0x469BC4u) {
        ctx->pc = 0x469BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469BC0u;
        // 0x469bc4: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469BC8u;
        goto label_469bc8;
    }
    ctx->pc = 0x469BC0u;
    {
        const bool branch_taken_0x469bc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x469bc0) {
            ctx->pc = 0x469BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x469BC0u;
            // 0x469bc4: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x469BD8u;
            goto label_469bd8;
        }
    }
    ctx->pc = 0x469BC8u;
label_469bc8:
    // 0x469bc8: 0xc100106  jal         func_400418
label_469bcc:
    if (ctx->pc == 0x469BCCu) {
        ctx->pc = 0x469BD0u;
        goto label_469bd0;
    }
    ctx->pc = 0x469BC8u;
    SET_GPR_U32(ctx, 31, 0x469BD0u);
    ctx->pc = 0x400418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400418u, 0x469BC8u, 0x469BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469BD0u;
label_469bd0:
    // 0x469bd0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x469bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_469bd4:
    // 0x469bd4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x469bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_469bd8:
    // 0x469bd8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_469bdc:
    if (ctx->pc == 0x469BDCu) {
        ctx->pc = 0x469BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469BD8u;
        // 0x469bdc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469BE0u;
        goto label_469be0;
    }
    ctx->pc = 0x469BD8u;
    {
        const bool branch_taken_0x469bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x469bd8) {
            ctx->pc = 0x469BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x469BD8u;
            // 0x469bdc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x469C08u;
            goto label_469c08;
        }
    }
    ctx->pc = 0x469BE0u;
label_469be0:
    // 0x469be0: 0xc117170  jal         func_45C5C0
label_469be4:
    if (ctx->pc == 0x469BE4u) {
        ctx->pc = 0x469BE8u;
        goto label_469be8;
    }
    ctx->pc = 0x469BE0u;
    SET_GPR_U32(ctx, 31, 0x469BE8u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x469BE0u, 0x469BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469BE8u;
label_469be8:
    // 0x469be8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x469be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469bec:
    // 0x469bec: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x469becu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_469bf0:
    // 0x469bf0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x469bf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_469bf4:
    // 0x469bf4: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x469bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_469bf8:
    // 0x469bf8: 0xc0f809  jalr        $a2
label_469bfc:
    if (ctx->pc == 0x469BFCu) {
        ctx->pc = 0x469BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469BF8u;
        // 0x469bfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469C00u;
        goto label_469c00;
    }
    ctx->pc = 0x469BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x469C00u);
        ctx->pc = 0x469BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469BF8u;
        // 0x469bfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469BF8u, 0x469C00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469C00u;
label_469c00:
    // 0x469c00: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x469c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_469c04:
    // 0x469c04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x469c04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_469c08:
    // 0x469c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469c0c:
    // 0x469c0c: 0x3e00008  jr          $ra
label_469c10:
    if (ctx->pc == 0x469C10u) {
        ctx->pc = 0x469C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C0Cu;
        // 0x469c10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469C14u;
        goto label_fallthrough_0x469c0c;
    }
    ctx->pc = 0x469C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C0Cu;
        // 0x469c10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x469c0c:
    ctx->pc = 0x469C14u;
}
