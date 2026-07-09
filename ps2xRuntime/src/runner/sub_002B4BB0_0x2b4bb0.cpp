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

// Function: sub_002B4BB0
// Address: 0x2b4bb0 - 0x2b4c28
void sub_002B4BB0_0x2b4bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B4BB0_0x2b4bb0");
#endif

    switch (ctx->pc) {
        case 0x2b4bc0u: goto label_2b4bc0;
        case 0x2b4bd8u: goto label_2b4bd8;
        case 0x2b4becu: goto label_2b4bec;
        case 0x2b4c18u: goto label_2b4c18;
        default: break;
    }

    ctx->pc = 0x2b4bb0u;

    // 0x2b4bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b4bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b4bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b4bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b4bb8: 0xc0ae058  jal         func_2B8160
    ctx->pc = 0x2B4BB8u;
    SET_GPR_U32(ctx, 31, 0x2B4BC0u);
    ctx->pc = 0x2B8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8160u, 0x2B4BB8u, 0x2B4BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4BC0u;
label_2b4bc0:
    // 0x2b4bc0: 0x3c054143  lui         $a1, 0x4143
    ctx->pc = 0x2b4bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
    // 0x2b4bc4: 0xaf8202ac  sw          $v0, 0x2AC($gp)
    ctx->pc = 0x2b4bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 684), GPR_U32(ctx, 2));
    // 0x2b4bc8: 0xa38002b0  sb          $zero, 0x2B0($gp)
    ctx->pc = 0x2b4bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 688), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b4bcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b4bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4bd0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2B4BD0u;
    SET_GPR_U32(ctx, 31, 0x2B4BD8u);
    ctx->pc = 0x2B4BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4BD0u;
    // 0x2b4bd4: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2B4BD0u, 0x2B4BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4BD8u;
label_2b4bd8:
    // 0x2b4bd8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B4BD8u;
    {
        const bool branch_taken_0x2b4bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4BD8u;
        // 0x2b4bdc: 0x3c054143  lui         $a1, 0x4143 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4bd8) {
            ctx->pc = 0x2B4BF4u;
            goto label_2b4bf4;
        }
    }
    ctx->pc = 0x2B4BE0u;
    // 0x2b4be0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b4be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4be4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2B4BE4u;
    SET_GPR_U32(ctx, 31, 0x2B4BECu);
    ctx->pc = 0x2B4BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4BE4u;
    // 0x2b4be8: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2B4BE4u, 0x2B4BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4BECu;
label_2b4bec:
    // 0x2b4bec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b4becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b4bf0: 0xa38302b0  sb          $v1, 0x2B0($gp)
    ctx->pc = 0x2b4bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 688), (uint8_t)GPR_U32(ctx, 3));
label_2b4bf4:
    // 0x2b4bf4: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x2b4bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x2b4bf8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b4bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b4bfc: 0x24c629d0  addiu       $a2, $a2, 0x29D0
    ctx->pc = 0x2b4bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10704));
    // 0x2b4c00: 0x8f8902ac  lw          $t1, 0x2AC($gp)
    ctx->pc = 0x2b4c00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 684)));
    // 0x2b4c04: 0x24a52710  addiu       $a1, $a1, 0x2710
    ctx->pc = 0x2b4c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10000));
    // 0x2b4c08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b4c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4c0c: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x2b4c0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2b4c10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B4C10u;
    SET_GPR_U32(ctx, 31, 0x2B4C18u);
    ctx->pc = 0x2B4C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4C10u;
    // 0x2b4c14: 0x24c80008  addiu       $t0, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B4C10u, 0x2B4C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4C18u;
label_2b4c18:
    // 0x2b4c18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b4c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4C1Cu;
        // 0x2b4c20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4C24u;
    // 0x2b4c24: 0x0  nop
    ctx->pc = 0x2b4c24u;
    // NOP
}
