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

// Function: sub_00588BB0
// Address: 0x588bb0 - 0x588c08
void sub_00588BB0_0x588bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00588BB0_0x588bb0");
#endif

    switch (ctx->pc) {
        case 0x588bccu: goto label_588bcc;
        case 0x588bd8u: goto label_588bd8;
        case 0x588be8u: goto label_588be8;
        case 0x588bf4u: goto label_588bf4;
        default: break;
    }

    ctx->pc = 0x588bb0u;

    // 0x588bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x588bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x588bb4: 0x8f8294d8  lw          $v0, -0x6B28($gp)
    ctx->pc = 0x588bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x588bb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x588BB8u;
    {
        const bool branch_taken_0x588bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x588BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588BB8u;
        // 0x588bbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588bb8) {
            ctx->pc = 0x588BD8u;
            goto label_588bd8;
        }
    }
    ctx->pc = 0x588BC0u;
    // 0x588bc0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x588bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x588bc4: 0xc1c2648  jal         func_709920
    ctx->pc = 0x588BC4u;
    SET_GPR_U32(ctx, 31, 0x588BCCu);
    ctx->pc = 0x588BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588BC4u;
    // 0x588bc8: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x588BC4u, 0x588BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588BCCu;
label_588bcc:
    // 0x588bcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x588bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588bd0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x588BD0u;
    SET_GPR_U32(ctx, 31, 0x588BD8u);
    ctx->pc = 0x588BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588BD0u;
    // 0x588bd4: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x588BD0u, 0x588BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588BD8u;
label_588bd8:
    // 0x588bd8: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x588bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x588bdc: 0xaf8094d8  sw          $zero, -0x6B28($gp)
    ctx->pc = 0x588bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939864), GPR_U32(ctx, 0));
    // 0x588be0: 0xc2047da  jal         func_811F68
    ctx->pc = 0x588BE0u;
    SET_GPR_U32(ctx, 31, 0x588BE8u);
    ctx->pc = 0x588BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588BE0u;
    // 0x588be4: 0x2484d8c8  addiu       $a0, $a0, -0x2738 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x588BE0u, 0x588BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588BE8u;
label_588be8:
    // 0x588be8: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x588be8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x588bec: 0xc203d2c  jal         func_80F4B0
    ctx->pc = 0x588BECu;
    SET_GPR_U32(ctx, 31, 0x588BF4u);
    ctx->pc = 0x588BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588BECu;
    // 0x588bf0: 0x2484d9c0  addiu       $a0, $a0, -0x2640 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4B0u, 0x588BECu, 0x588BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588BF4u;
label_588bf4:
    // 0x588bf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x588bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x588bf8: 0xa38094d4  sb          $zero, -0x6B2C($gp)
    ctx->pc = 0x588bf8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939860), (uint8_t)GPR_U32(ctx, 0));
    // 0x588bfc: 0x3e00008  jr          $ra
    ctx->pc = 0x588BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588BFCu;
        // 0x588c00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x588BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588C04u;
    // 0x588c04: 0x0  nop
    ctx->pc = 0x588c04u;
    // NOP
}
