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

// Function: FUN_0025c810
// Address: 0x25c810 - 0x25c8b0
void FUN_0025c810_0x25c810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025c810_0x25c810");
#endif

    switch (ctx->pc) {
        case 0x25c824u: goto label_25c824;
        case 0x25c878u: goto label_25c878;
        case 0x25c894u: goto label_25c894;
        case 0x25c89cu: goto label_25c89c;
        case 0x25c8a4u: goto label_25c8a4;
        default: break;
    }

    ctx->pc = 0x25c810u;

    // 0x25c810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c814: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x25c814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x25c818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25c81c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x25C81Cu;
    SET_GPR_U32(ctx, 31, 0x25C824u);
    ctx->pc = 0x25C820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C81Cu;
    // 0x25c820: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x25C81Cu, 0x25C824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C824u;
label_25c824:
    // 0x25c824: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x25c824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x25c828: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x25c828u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x25c82c: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x25c82cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x25c830: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x25c830u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x25c834: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x25c834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x25c838: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25c838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c83c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x25c83cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x25c840: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x25c840u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x25c844: 0xac480014  sw          $t0, 0x14($v0)
    ctx->pc = 0x25c844u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 8));
    // 0x25c848: 0x3c054b4f  lui         $a1, 0x4B4F
    ctx->pc = 0x25c848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19279 << 16));
    // 0x25c84c: 0xac470018  sw          $a3, 0x18($v0)
    ctx->pc = 0x25c84cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 7));
    // 0x25c850: 0x34a55253  ori         $a1, $a1, 0x5253
    ctx->pc = 0x25c850u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21075);
    // 0x25c854: 0xac460024  sw          $a2, 0x24($v0)
    ctx->pc = 0x25c854u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 6));
    // 0x25c858: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x25c858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x25c85c: 0xaf82e8cc  sw          $v0, -0x1734($gp)
    ctx->pc = 0x25c85cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961356), GPR_U32(ctx, 2));
    // 0x25c860: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c864: 0xac480010  sw          $t0, 0x10($v0)
    ctx->pc = 0x25c864u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 8));
    // 0x25c868: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x25c868u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x25c86c: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x25c86cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x25c870: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x25C870u;
    SET_GPR_U32(ctx, 31, 0x25C878u);
    ctx->pc = 0x25C874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C870u;
    // 0x25c874: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x25C870u, 0x25C878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C878u;
label_25c878:
    // 0x25c878: 0x38420090  xori        $v0, $v0, 0x90
    ctx->pc = 0x25c878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)144);
    // 0x25c87c: 0x8f85e8cc  lw          $a1, -0x1734($gp)
    ctx->pc = 0x25c87cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25c880: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x25c880u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25c884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25c884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c888: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x25c888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x25c88c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x25C88Cu;
    SET_GPR_U32(ctx, 31, 0x25C894u);
    ctx->pc = 0x25C890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C88Cu;
    // 0x25c890: 0xa382e8d0  sb          $v0, -0x1730($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294961360), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x25C88Cu, 0x25C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C894u;
label_25c894:
    // 0x25c894: 0xc097118  jal         func_25C460
    ctx->pc = 0x25C894u;
    SET_GPR_U32(ctx, 31, 0x25C89Cu);
    ctx->pc = 0x25C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C460u, 0x25C894u, 0x25C89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C89Cu;
label_25c89c:
    // 0x25c89c: 0xc0970e4  jal         func_25C390
    ctx->pc = 0x25C89Cu;
    SET_GPR_U32(ctx, 31, 0x25C8A4u);
    ctx->pc = 0x25C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C390u, 0x25C89Cu, 0x25C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C8A4u;
label_25c8a4:
    // 0x25c8a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c8a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c8a8: 0x3e00008  jr          $ra
    ctx->pc = 0x25C8A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8A8u;
        // 0x25c8ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C8A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C8B0u;
}
