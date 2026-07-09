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

// Function: sub_00238B78
// Address: 0x238b78 - 0x238c48
void sub_00238B78_0x238b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238B78_0x238b78");
#endif

    switch (ctx->pc) {
        case 0x238b88u: goto label_238b88;
        case 0x238ba4u: goto label_238ba4;
        case 0x238be0u: goto label_238be0;
        case 0x238bf0u: goto label_238bf0;
        case 0x238c00u: goto label_238c00;
        case 0x238c18u: goto label_238c18;
        case 0x238c28u: goto label_238c28;
        case 0x238c30u: goto label_238c30;
        case 0x238c38u: goto label_238c38;
        default: break;
    }

    ctx->pc = 0x238b78u;

    // 0x238b78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x238b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x238b7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238b80: 0xc1b7398  jal         func_6DCE60
    ctx->pc = 0x238B80u;
    SET_GPR_U32(ctx, 31, 0x238B88u);
    ctx->pc = 0x6DCE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE60u, 0x238B80u, 0x238B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238B88u;
label_238b88:
    // 0x238b88: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x238b88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x238b8c: 0xa0222e84  sb          $v0, 0x2E84($at)
    ctx->pc = 0x238b8cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912E84u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912E84u, _value); } while (0);
    // 0x238b90: 0x24044800  addiu       $a0, $zero, 0x4800
    ctx->pc = 0x238b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18432));
    // 0x238b94: 0xaf80de14  sw          $zero, -0x21EC($gp)
    ctx->pc = 0x238b94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958612), GPR_U32(ctx, 0));
    // 0x238b98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x238b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238b9c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x238B9Cu;
    SET_GPR_U32(ctx, 31, 0x238BA4u);
    ctx->pc = 0x238BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238B9Cu;
    // 0x238ba0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x238B9Cu, 0x238BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238BA4u;
label_238ba4:
    // 0x238ba4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x238ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x238ba8: 0x90632e84  lbu         $v1, 0x2E84($v1)
    ctx->pc = 0x238ba8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912E84u));
    // 0x238bac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x238bacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x238bb0: 0xac222e88  sw          $v0, 0x2E88($at)
    ctx->pc = 0x238bb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912E88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E88u, _value); } while (0);
    // 0x238bb4: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x238bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x238bb8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x238BB8u;
    {
        const bool branch_taken_0x238bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238BB8u;
        // 0x238bbc: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238bb8) {
            ctx->pc = 0x238C28u;
            goto label_238c28;
        }
    }
    ctx->pc = 0x238BC0u;
    // 0x238bc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x238bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x238bc4: 0x24429e00  addiu       $v0, $v0, -0x6200
    ctx->pc = 0x238bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942208));
    // 0x238bc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x238bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x238bcc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x238bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x238bd0: 0x800008  jr          $a0
    ctx->pc = 0x238BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x238BD8u: goto label_238bd8;
            case 0x238C08u: goto label_238c08;
            case 0x238C20u: goto label_238c20;
            case 0x238C28u: goto label_238c28;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238BD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x238BD8u;
label_238bd8:
    // 0x238bd8: 0xc09aa72  jal         func_26A9C8
    ctx->pc = 0x238BD8u;
    SET_GPR_U32(ctx, 31, 0x238BE0u);
    ctx->pc = 0x26A9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A9C8u, 0x238BD8u, 0x238BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238BE0u;
label_238be0:
    // 0x238be0: 0x3c055353  lui         $a1, 0x5353
    ctx->pc = 0x238be0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21331 << 16));
    // 0x238be4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x238be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238be8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x238BE8u;
    SET_GPR_U32(ctx, 31, 0x238BF0u);
    ctx->pc = 0x238BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238BE8u;
    // 0x238bec: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x238BE8u, 0x238BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238BF0u;
label_238bf0:
    // 0x238bf0: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x238bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x238bf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x238bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238bf8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x238BF8u;
    SET_GPR_U32(ctx, 31, 0x238C00u);
    ctx->pc = 0x238BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238BF8u;
    // 0x238bfc: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x238BF8u, 0x238C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238C00u;
label_238c00:
    // 0x238c00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x238C00u;
    {
        const bool branch_taken_0x238c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x238c00) {
            ctx->pc = 0x238C28u;
            goto label_238c28;
        }
    }
    ctx->pc = 0x238C08u;
label_238c08:
    // 0x238c08: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x238c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x238c0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x238c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x238c10: 0xc11b880  jal         func_46E200
    ctx->pc = 0x238C10u;
    SET_GPR_U32(ctx, 31, 0x238C18u);
    ctx->pc = 0x238C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238C10u;
    // 0x238c14: 0xaf82de18  sw          $v0, -0x21E8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958616), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E200u, 0x238C10u, 0x238C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238C18u;
label_238c18:
    // 0x238c18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x238C18u;
    {
        const bool branch_taken_0x238c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238C18u;
        // 0x238c1c: 0xaf80de14  sw          $zero, -0x21EC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958612), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238c18) {
            ctx->pc = 0x238C28u;
            goto label_238c28;
        }
    }
    ctx->pc = 0x238C20u;
label_238c20:
    // 0x238c20: 0xc08e2ca  jal         func_238B28
    ctx->pc = 0x238C20u;
    SET_GPR_U32(ctx, 31, 0x238C28u);
    ctx->pc = 0x238B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238B28u, 0x238C20u, 0x238C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238C28u;
label_238c28:
    // 0x238c28: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x238C28u;
    SET_GPR_U32(ctx, 31, 0x238C30u);
    ctx->pc = 0x238C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238C28u;
    // 0x238c2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x238C28u, 0x238C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238C30u;
label_238c30:
    // 0x238c30: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x238C30u;
    SET_GPR_U32(ctx, 31, 0x238C38u);
    ctx->pc = 0x238C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238C30u;
    // 0x238c34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x238C30u, 0x238C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238C38u;
label_238c38:
    // 0x238c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x238C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238C3Cu;
        // 0x238c40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238C44u;
    // 0x238c44: 0x0  nop
    ctx->pc = 0x238c44u;
    // NOP
}
