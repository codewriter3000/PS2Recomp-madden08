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

// Function: FUN_00371b90
// Address: 0x371b90 - 0x371c08
void FUN_00371b90_0x371b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00371b90_0x371b90");
#endif

    switch (ctx->pc) {
        case 0x371b90u: goto label_371b90;
        case 0x371b94u: goto label_371b94;
        case 0x371b98u: goto label_371b98;
        case 0x371b9cu: goto label_371b9c;
        case 0x371ba0u: goto label_371ba0;
        case 0x371ba4u: goto label_371ba4;
        case 0x371ba8u: goto label_371ba8;
        case 0x371bacu: goto label_371bac;
        case 0x371bb0u: goto label_371bb0;
        case 0x371bb4u: goto label_371bb4;
        case 0x371bb8u: goto label_371bb8;
        case 0x371bbcu: goto label_371bbc;
        case 0x371bc0u: goto label_371bc0;
        case 0x371bc4u: goto label_371bc4;
        case 0x371bc8u: goto label_371bc8;
        case 0x371bccu: goto label_371bcc;
        case 0x371bd0u: goto label_371bd0;
        case 0x371bd4u: goto label_371bd4;
        case 0x371bd8u: goto label_371bd8;
        case 0x371bdcu: goto label_371bdc;
        case 0x371be0u: goto label_371be0;
        case 0x371be4u: goto label_371be4;
        case 0x371be8u: goto label_371be8;
        case 0x371becu: goto label_371bec;
        case 0x371bf0u: goto label_371bf0;
        case 0x371bf4u: goto label_371bf4;
        case 0x371bf8u: goto label_371bf8;
        case 0x371bfcu: goto label_371bfc;
        case 0x371c00u: goto label_371c00;
        case 0x371c04u: goto label_371c04;
        default: break;
    }

    ctx->pc = 0x371b90u;

label_371b90:
    // 0x371b90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x371b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_371b94:
    // 0x371b94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x371b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_371b98:
    // 0x371b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x371b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_371b9c:
    // 0x371b9c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x371b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_371ba0:
    // 0x371ba0: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x371ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_371ba4:
    // 0x371ba4: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
label_371ba8:
    if (ctx->pc == 0x371BA8u) {
        ctx->pc = 0x371BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BA4u;
        // 0x371ba8: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371BACu;
        goto label_371bac;
    }
    ctx->pc = 0x371BA4u;
    {
        const bool branch_taken_0x371ba4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x371BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BA4u;
        // 0x371ba8: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371ba4) {
            ctx->pc = 0x371BF4u;
            goto label_371bf4;
        }
    }
    ctx->pc = 0x371BACu;
label_371bac:
    // 0x371bac: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_371bb0:
    if (ctx->pc == 0x371BB0u) {
        ctx->pc = 0x371BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BACu;
        // 0x371bb0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371BB4u;
        goto label_371bb4;
    }
    ctx->pc = 0x371BACu;
    {
        const bool branch_taken_0x371bac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x371BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BACu;
        // 0x371bb0: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371bac) {
            ctx->pc = 0x371BC4u;
            goto label_371bc4;
        }
    }
    ctx->pc = 0x371BB4u;
label_371bb4:
    // 0x371bb4: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
label_371bb8:
    if (ctx->pc == 0x371BB8u) {
        ctx->pc = 0x371BBCu;
        goto label_371bbc;
    }
    ctx->pc = 0x371BB4u;
    {
        const bool branch_taken_0x371bb4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x371bb4) {
            ctx->pc = 0x371BE0u;
            goto label_371be0;
        }
    }
    ctx->pc = 0x371BBCu;
label_371bbc:
    // 0x371bbc: 0x10000002  b           . + 4 + (0x2 << 2)
label_371bc0:
    if (ctx->pc == 0x371BC0u) {
        ctx->pc = 0x371BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BBCu;
        // 0x371bc0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371BC4u;
        goto label_371bc4;
    }
    ctx->pc = 0x371BBCu;
    {
        const bool branch_taken_0x371bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BBCu;
        // 0x371bc0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371bbc) {
            ctx->pc = 0x371BC8u;
            goto label_371bc8;
        }
    }
    ctx->pc = 0x371BC4u;
label_371bc4:
    // 0x371bc4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x371bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_371bc8:
    // 0x371bc8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371bc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371bcc:
    // 0x371bcc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371bd0:
    // 0x371bd0: 0x60f809  jalr        $v1
label_371bd4:
    if (ctx->pc == 0x371BD4u) {
        ctx->pc = 0x371BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BD0u;
        // 0x371bd4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371BD8u;
        goto label_371bd8;
    }
    ctx->pc = 0x371BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371BD8u);
        ctx->pc = 0x371BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BD0u;
        // 0x371bd4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371BD0u, 0x371BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371BD8u;
label_371bd8:
    // 0x371bd8: 0x10000007  b           . + 4 + (0x7 << 2)
label_371bdc:
    if (ctx->pc == 0x371BDCu) {
        ctx->pc = 0x371BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BD8u;
        // 0x371bdc: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371BE0u;
        goto label_371be0;
    }
    ctx->pc = 0x371BD8u;
    {
        const bool branch_taken_0x371bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x371BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BD8u;
        // 0x371bdc: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x371bd8) {
            ctx->pc = 0x371BF8u;
            goto label_371bf8;
        }
    }
    ctx->pc = 0x371BE0u;
label_371be0:
    // 0x371be0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x371be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_371be4:
    // 0x371be4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x371be4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_371be8:
    // 0x371be8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x371be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_371bec:
    // 0x371bec: 0x60f809  jalr        $v1
label_371bf0:
    if (ctx->pc == 0x371BF0u) {
        ctx->pc = 0x371BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BECu;
        // 0x371bf0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371BF4u;
        goto label_371bf4;
    }
    ctx->pc = 0x371BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x371BF4u);
        ctx->pc = 0x371BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371BECu;
        // 0x371bf0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371BECu, 0x371BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x371BF4u;
label_371bf4:
    // 0x371bf4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x371bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_371bf8:
    // 0x371bf8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x371bf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_371bfc:
    // 0x371bfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x371bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_371c00:
    // 0x371c00: 0x3e00008  jr          $ra
label_371c04:
    if (ctx->pc == 0x371C04u) {
        ctx->pc = 0x371C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C00u;
        // 0x371c04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x371C08u;
        goto label_fallthrough_0x371c00;
    }
    ctx->pc = 0x371C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x371C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x371C00u;
        // 0x371c04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x371C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x371c00:
    ctx->pc = 0x371C08u;
}
