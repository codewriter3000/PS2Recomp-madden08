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

// Function: FUN_002a6bc8
// Address: 0x2a6bc8 - 0x2a6c20
void FUN_002a6bc8_0x2a6bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a6bc8_0x2a6bc8");
#endif

    switch (ctx->pc) {
        case 0x2a6be8u: goto label_2a6be8;
        case 0x2a6bf8u: goto label_2a6bf8;
        case 0x2a6c0cu: goto label_2a6c0c;
        case 0x2a6c14u: goto label_2a6c14;
        default: break;
    }

    ctx->pc = 0x2a6bc8u;

    // 0x2a6bc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a6bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a6bcc: 0x9382ff72  lbu         $v0, -0x8E($gp)
    ctx->pc = 0x2a6bccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967154)));
    // 0x2a6bd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A6BD0u;
    {
        const bool branch_taken_0x2a6bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6BD0u;
        // 0x2a6bd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6bd0) {
            ctx->pc = 0x2A6BE0u;
            goto label_2a6be0;
        }
    }
    ctx->pc = 0x2A6BD8u;
    // 0x2a6bd8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A6BD8u;
    {
        const bool branch_taken_0x2a6bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6BD8u;
        // 0x2a6bdc: 0xa380ff72  sb          $zero, -0x8E($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294967154), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6bd8) {
            ctx->pc = 0x2A6BE8u;
            goto label_2a6be8;
        }
    }
    ctx->pc = 0x2A6BE0u;
label_2a6be0:
    // 0x2a6be0: 0xc1b8430  jal         func_6E10C0
    ctx->pc = 0x2A6BE0u;
    SET_GPR_U32(ctx, 31, 0x2A6BE8u);
    ctx->pc = 0x2A6BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6BE0u;
    // 0x2a6be4: 0x8f8457ac  lw          $a0, 0x57AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C0u, 0x2A6BE0u, 0x2A6BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6BE8u;
label_2a6be8:
    // 0x2a6be8: 0x3c055443  lui         $a1, 0x5443
    ctx->pc = 0x2a6be8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21571 << 16));
    // 0x2a6bec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a6becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6bf0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2A6BF0u;
    SET_GPR_U32(ctx, 31, 0x2A6BF8u);
    ctx->pc = 0x2A6BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6BF0u;
    // 0x2a6bf4: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2A6BF0u, 0x2A6BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6BF8u;
label_2a6bf8:
    // 0x2a6bf8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A6BF8u;
    {
        const bool branch_taken_0x2a6bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A6BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6BF8u;
        // 0x2a6bfc: 0x3c055443  lui         $a1, 0x5443 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21571 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6bf8) {
            ctx->pc = 0x2A6C0Cu;
            goto label_2a6c0c;
        }
    }
    ctx->pc = 0x2A6C00u;
    // 0x2a6c00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a6c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6c04: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2A6C04u;
    SET_GPR_U32(ctx, 31, 0x2A6C0Cu);
    ctx->pc = 0x2A6C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6C04u;
    // 0x2a6c08: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2A6C04u, 0x2A6C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6C0Cu;
label_2a6c0c:
    // 0x2a6c0c: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x2A6C0Cu;
    SET_GPR_U32(ctx, 31, 0x2A6C14u);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x2A6C0Cu, 0x2A6C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6C14u;
label_2a6c14:
    // 0x2a6c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a6c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a6c18: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6C18u;
        // 0x2a6c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6C20u;
}
