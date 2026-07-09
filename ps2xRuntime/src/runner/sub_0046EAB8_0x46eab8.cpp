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

// Function: sub_0046EAB8
// Address: 0x46eab8 - 0x46eb38
void sub_0046EAB8_0x46eab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046EAB8_0x46eab8");
#endif

    switch (ctx->pc) {
        case 0x46eaccu: goto label_46eacc;
        case 0x46eadcu: goto label_46eadc;
        case 0x46eaecu: goto label_46eaec;
        default: break;
    }

    ctx->pc = 0x46eab8u;

    // 0x46eab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46eab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46eabc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46eabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46eac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46eac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46eac4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x46EAC4u;
    SET_GPR_U32(ctx, 31, 0x46EACCu);
    ctx->pc = 0x46EAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EAC4u;
    // 0x46eac8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x46EAC4u, 0x46EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EACCu;
label_46eacc:
    // 0x46eacc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x46eaccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ead0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46ead0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ead4: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x46EAD4u;
    SET_GPR_U32(ctx, 31, 0x46EADCu);
    ctx->pc = 0x46EAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46EAD4u;
    // 0x46ead8: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x46EAD4u, 0x46EADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EADCu;
label_46eadc:
    // 0x46eadc: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x46EADCu;
    {
        const bool branch_taken_0x46eadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46eadc) {
            ctx->pc = 0x46EAE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46EADCu;
            // 0x46eae0: 0x8e020134  lw          $v0, 0x134($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46EB1Cu;
            goto label_46eb1c;
        }
    }
    ctx->pc = 0x46EAE4u;
    // 0x46eae4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x46EAE4u;
    SET_GPR_U32(ctx, 31, 0x46EAECu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x46EAE4u, 0x46EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46EAECu;
label_46eaec:
    // 0x46eaec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x46eaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46eaf0: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x46EAF0u;
    {
        const bool branch_taken_0x46eaf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x46EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EAF0u;
        // 0x46eaf4: 0x8e020134  lw          $v0, 0x134($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46eaf0) {
            ctx->pc = 0x46EB1Cu;
            goto label_46eb1c;
        }
    }
    ctx->pc = 0x46EAF8u;
    // 0x46eaf8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x46EAF8u;
    {
        const bool branch_taken_0x46eaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46eaf8) {
            ctx->pc = 0x46EAFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46EAF8u;
            // 0x46eafc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46EB28u;
            goto label_46eb28;
        }
    }
    ctx->pc = 0x46EB00u;
    // 0x46eb00: 0x8e020138  lw          $v0, 0x138($s0)
    ctx->pc = 0x46eb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 312)));
    // 0x46eb04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x46eb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x46eb08: 0x2c43001e  sltiu       $v1, $v0, 0x1E
    ctx->pc = 0x46eb08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x46eb0c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x46EB0Cu;
    {
        const bool branch_taken_0x46eb0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46EB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EB0Cu;
        // 0x46eb10: 0xae020138  sw          $v0, 0x138($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 312), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46eb0c) {
            ctx->pc = 0x46EB24u;
            goto label_46eb24;
        }
    }
    ctx->pc = 0x46EB14u;
    // 0x46eb14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x46EB14u;
    {
        const bool branch_taken_0x46eb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EB14u;
        // 0x46eb18: 0xae000134  sw          $zero, 0x134($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46eb14) {
            ctx->pc = 0x46EB24u;
            goto label_46eb24;
        }
    }
    ctx->pc = 0x46EB1Cu;
label_46eb1c:
    // 0x46eb1c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46EB1Cu;
    {
        const bool branch_taken_0x46eb1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x46eb1c) {
            ctx->pc = 0x46EB20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46EB1Cu;
            // 0x46eb20: 0xae000134  sw          $zero, 0x134($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46EB24u;
            goto label_46eb24;
        }
    }
    ctx->pc = 0x46EB24u;
label_46eb24:
    // 0x46eb24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46eb24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46eb28:
    // 0x46eb28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46eb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46eb2c: 0x3e00008  jr          $ra
    ctx->pc = 0x46EB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46EB2Cu;
        // 0x46eb30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46EB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46EB34u;
    // 0x46eb34: 0x0  nop
    ctx->pc = 0x46eb34u;
    // NOP
}
