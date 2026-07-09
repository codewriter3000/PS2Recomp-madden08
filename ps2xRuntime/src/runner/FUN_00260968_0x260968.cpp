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

// Function: FUN_00260968
// Address: 0x260968 - 0x2609c0
void FUN_00260968_0x260968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00260968_0x260968");
#endif

    switch (ctx->pc) {
        case 0x26098cu: goto label_26098c;
        case 0x260998u: goto label_260998;
        default: break;
    }

    ctx->pc = 0x260968u;

    // 0x260968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x260968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26096c: 0x9383ebac  lbu         $v1, -0x1454($gp)
    ctx->pc = 0x26096cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962092)));
    // 0x260970: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x260970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260974: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x260974u;
    {
        const bool branch_taken_0x260974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x260978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260974u;
        // 0x260978: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260974) {
            ctx->pc = 0x260990u;
            goto label_260990;
        }
    }
    ctx->pc = 0x26097Cu;
    // 0x26097c: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x26097cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x260980: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x260980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260984: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x260984u;
    SET_GPR_U32(ctx, 31, 0x26098Cu);
    ctx->pc = 0x260988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260984u;
    // 0x260988: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x260984u, 0x26098Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26098Cu;
label_26098c:
    // 0x26098c: 0xa380ebac  sb          $zero, -0x1454($gp)
    ctx->pc = 0x26098cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962092), (uint8_t)GPR_U32(ctx, 0));
label_260990:
    // 0x260990: 0xc098230  jal         func_2608C0
    ctx->pc = 0x260990u;
    SET_GPR_U32(ctx, 31, 0x260998u);
    ctx->pc = 0x2608C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2608C0u, 0x260990u, 0x260998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260998u;
label_260998:
    // 0x260998: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x260998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x26099c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x26099cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2609a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2609a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2609a4: 0xa782eb9c  sh          $v0, -0x1464($gp)
    ctx->pc = 0x2609a4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962076), (uint16_t)GPR_U32(ctx, 2));
    // 0x2609a8: 0xa783eb9e  sh          $v1, -0x1462($gp)
    ctx->pc = 0x2609a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962078), (uint16_t)GPR_U32(ctx, 3));
    // 0x2609ac: 0xaf80eb8c  sw          $zero, -0x1474($gp)
    ctx->pc = 0x2609acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962060), GPR_U32(ctx, 0));
    // 0x2609b0: 0xaf80eb90  sw          $zero, -0x1470($gp)
    ctx->pc = 0x2609b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962064), GPR_U32(ctx, 0));
    // 0x2609b4: 0xaf80eb94  sw          $zero, -0x146C($gp)
    ctx->pc = 0x2609b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962068), GPR_U32(ctx, 0));
    // 0x2609b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2609B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2609BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2609B8u;
        // 0x2609bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2609B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2609C0u;
}
