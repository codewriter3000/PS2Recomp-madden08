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

// Function: FUN_00370bc8
// Address: 0x370bc8 - 0x370c40
void FUN_00370bc8_0x370bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00370bc8_0x370bc8");
#endif

    switch (ctx->pc) {
        case 0x370bc8u: goto label_370bc8;
        case 0x370bccu: goto label_370bcc;
        case 0x370bd0u: goto label_370bd0;
        case 0x370bd4u: goto label_370bd4;
        case 0x370bd8u: goto label_370bd8;
        case 0x370bdcu: goto label_370bdc;
        case 0x370be0u: goto label_370be0;
        case 0x370be4u: goto label_370be4;
        case 0x370be8u: goto label_370be8;
        case 0x370becu: goto label_370bec;
        case 0x370bf0u: goto label_370bf0;
        case 0x370bf4u: goto label_370bf4;
        case 0x370bf8u: goto label_370bf8;
        case 0x370bfcu: goto label_370bfc;
        case 0x370c00u: goto label_370c00;
        case 0x370c04u: goto label_370c04;
        case 0x370c08u: goto label_370c08;
        case 0x370c0cu: goto label_370c0c;
        case 0x370c10u: goto label_370c10;
        case 0x370c14u: goto label_370c14;
        case 0x370c18u: goto label_370c18;
        case 0x370c1cu: goto label_370c1c;
        case 0x370c20u: goto label_370c20;
        case 0x370c24u: goto label_370c24;
        case 0x370c28u: goto label_370c28;
        case 0x370c2cu: goto label_370c2c;
        case 0x370c30u: goto label_370c30;
        case 0x370c34u: goto label_370c34;
        case 0x370c38u: goto label_370c38;
        case 0x370c3cu: goto label_370c3c;
        default: break;
    }

    ctx->pc = 0x370bc8u;

label_370bc8:
    // 0x370bc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x370bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_370bcc:
    // 0x370bcc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x370bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_370bd0:
    // 0x370bd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370bd4:
    // 0x370bd4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x370bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_370bd8:
    // 0x370bd8: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x370bd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_370bdc:
    // 0x370bdc: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
label_370be0:
    if (ctx->pc == 0x370BE0u) {
        ctx->pc = 0x370BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BDCu;
        // 0x370be0: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370BE4u;
        goto label_370be4;
    }
    ctx->pc = 0x370BDCu;
    {
        const bool branch_taken_0x370bdc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x370BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BDCu;
        // 0x370be0: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370bdc) {
            ctx->pc = 0x370C2Cu;
            goto label_370c2c;
        }
    }
    ctx->pc = 0x370BE4u;
label_370be4:
    // 0x370be4: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_370be8:
    if (ctx->pc == 0x370BE8u) {
        ctx->pc = 0x370BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BE4u;
        // 0x370be8: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370BECu;
        goto label_370bec;
    }
    ctx->pc = 0x370BE4u;
    {
        const bool branch_taken_0x370be4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x370BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BE4u;
        // 0x370be8: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370be4) {
            ctx->pc = 0x370BFCu;
            goto label_370bfc;
        }
    }
    ctx->pc = 0x370BECu;
label_370bec:
    // 0x370bec: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
label_370bf0:
    if (ctx->pc == 0x370BF0u) {
        ctx->pc = 0x370BF4u;
        goto label_370bf4;
    }
    ctx->pc = 0x370BECu;
    {
        const bool branch_taken_0x370bec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x370bec) {
            ctx->pc = 0x370C18u;
            goto label_370c18;
        }
    }
    ctx->pc = 0x370BF4u;
label_370bf4:
    // 0x370bf4: 0x10000002  b           . + 4 + (0x2 << 2)
label_370bf8:
    if (ctx->pc == 0x370BF8u) {
        ctx->pc = 0x370BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BF4u;
        // 0x370bf8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370BFCu;
        goto label_370bfc;
    }
    ctx->pc = 0x370BF4u;
    {
        const bool branch_taken_0x370bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BF4u;
        // 0x370bf8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370bf4) {
            ctx->pc = 0x370C00u;
            goto label_370c00;
        }
    }
    ctx->pc = 0x370BFCu;
label_370bfc:
    // 0x370bfc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x370bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_370c00:
    // 0x370c00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370c00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370c04:
    // 0x370c04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370c08:
    // 0x370c08: 0x60f809  jalr        $v1
label_370c0c:
    if (ctx->pc == 0x370C0Cu) {
        ctx->pc = 0x370C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C08u;
        // 0x370c0c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370C10u;
        goto label_370c10;
    }
    ctx->pc = 0x370C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370C10u);
        ctx->pc = 0x370C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C08u;
        // 0x370c0c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370C08u, 0x370C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370C10u;
label_370c10:
    // 0x370c10: 0x10000007  b           . + 4 + (0x7 << 2)
label_370c14:
    if (ctx->pc == 0x370C14u) {
        ctx->pc = 0x370C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C10u;
        // 0x370c14: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370C18u;
        goto label_370c18;
    }
    ctx->pc = 0x370C10u;
    {
        const bool branch_taken_0x370c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C10u;
        // 0x370c14: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370c10) {
            ctx->pc = 0x370C30u;
            goto label_370c30;
        }
    }
    ctx->pc = 0x370C18u;
label_370c18:
    // 0x370c18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x370c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370c1c:
    // 0x370c1c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370c1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370c20:
    // 0x370c20: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370c24:
    // 0x370c24: 0x60f809  jalr        $v1
label_370c28:
    if (ctx->pc == 0x370C28u) {
        ctx->pc = 0x370C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C24u;
        // 0x370c28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370C2Cu;
        goto label_370c2c;
    }
    ctx->pc = 0x370C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370C2Cu);
        ctx->pc = 0x370C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C24u;
        // 0x370c28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370C24u, 0x370C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370C2Cu;
label_370c2c:
    // 0x370c2c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x370c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_370c30:
    // 0x370c30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x370c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370c34:
    // 0x370c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370c38:
    // 0x370c38: 0x3e00008  jr          $ra
label_370c3c:
    if (ctx->pc == 0x370C3Cu) {
        ctx->pc = 0x370C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C38u;
        // 0x370c3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370C40u;
        goto label_fallthrough_0x370c38;
    }
    ctx->pc = 0x370C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C38u;
        // 0x370c3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x370c38:
    ctx->pc = 0x370C40u;
}
