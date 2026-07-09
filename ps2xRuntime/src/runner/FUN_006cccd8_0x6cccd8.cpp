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

// Function: FUN_006cccd8
// Address: 0x6cccd8 - 0x6ccd20
void FUN_006cccd8_0x6cccd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cccd8_0x6cccd8");
#endif

    switch (ctx->pc) {
        case 0x6ccd14u: goto label_6ccd14;
        default: break;
    }

    ctx->pc = 0x6cccd8u;

    // 0x6cccd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cccd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cccdc: 0x9782be24  lhu         $v0, -0x41DC($gp)
    ctx->pc = 0x6cccdcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950436)));
    // 0x6ccce0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6ccce0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ccce4: 0x14440007  bne         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CCCE4u;
    {
        const bool branch_taken_0x6ccce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6CCCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCCE4u;
        // 0x6ccce8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccce4) {
            ctx->pc = 0x6CCD04u;
            goto label_6ccd04;
        }
    }
    ctx->pc = 0x6CCCECu;
    // 0x6cccec: 0x8f82be28  lw          $v0, -0x41D8($gp)
    ctx->pc = 0x6cccecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950440)));
    // 0x6cccf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6cccf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cccf4: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CCCF4u;
    {
        const bool branch_taken_0x6cccf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6cccf4) {
            ctx->pc = 0x6CCCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CCCF4u;
            // 0x6cccf8: 0xaf83be28  sw          $v1, -0x41D8($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294950440), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CCD0Cu;
            goto label_6ccd0c;
        }
    }
    ctx->pc = 0x6CCCFCu;
    // 0x6cccfc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6CCCFCu;
    {
        const bool branch_taken_0x6cccfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCCFCu;
        // 0x6ccd00: 0xaf80be28  sw          $zero, -0x41D8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294950440), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cccfc) {
            ctx->pc = 0x6CCD0Cu;
            goto label_6ccd0c;
        }
    }
    ctx->pc = 0x6CCD04u;
label_6ccd04:
    // 0x6ccd04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ccd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ccd08: 0xaf82be28  sw          $v0, -0x41D8($gp)
    ctx->pc = 0x6ccd08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950440), GPR_U32(ctx, 2));
label_6ccd0c:
    // 0x6ccd0c: 0xc1b33c0  jal         func_6CCF00
    ctx->pc = 0x6CCD0Cu;
    SET_GPR_U32(ctx, 31, 0x6CCD14u);
    ctx->pc = 0x6CCD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CCD0Cu;
    // 0x6ccd10: 0xa784be24  sh          $a0, -0x41DC($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950436), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCF00u, 0x6CCD0Cu, 0x6CCD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCD14u;
label_6ccd14:
    // 0x6ccd14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ccd14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ccd18: 0x3e00008  jr          $ra
    ctx->pc = 0x6CCD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CCD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCD18u;
        // 0x6ccd1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CCD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CCD20u;
}
