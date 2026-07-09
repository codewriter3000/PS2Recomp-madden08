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

// Function: FUN_003b10a8
// Address: 0x3b10a8 - 0x3b1108
void FUN_003b10a8_0x3b10a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b10a8_0x3b10a8");
#endif

    switch (ctx->pc) {
        case 0x3b10a8u: goto label_3b10a8;
        case 0x3b10acu: goto label_3b10ac;
        case 0x3b10b0u: goto label_3b10b0;
        case 0x3b10b4u: goto label_3b10b4;
        case 0x3b10b8u: goto label_3b10b8;
        case 0x3b10bcu: goto label_3b10bc;
        case 0x3b10c0u: goto label_3b10c0;
        case 0x3b10c4u: goto label_3b10c4;
        case 0x3b10c8u: goto label_3b10c8;
        case 0x3b10ccu: goto label_3b10cc;
        case 0x3b10d0u: goto label_3b10d0;
        case 0x3b10d4u: goto label_3b10d4;
        case 0x3b10d8u: goto label_3b10d8;
        case 0x3b10dcu: goto label_3b10dc;
        case 0x3b10e0u: goto label_3b10e0;
        case 0x3b10e4u: goto label_3b10e4;
        case 0x3b10e8u: goto label_3b10e8;
        case 0x3b10ecu: goto label_3b10ec;
        case 0x3b10f0u: goto label_3b10f0;
        case 0x3b10f4u: goto label_3b10f4;
        case 0x3b10f8u: goto label_3b10f8;
        case 0x3b10fcu: goto label_3b10fc;
        case 0x3b1100u: goto label_3b1100;
        case 0x3b1104u: goto label_3b1104;
        default: break;
    }

    ctx->pc = 0x3b10a8u;

label_3b10a8:
    // 0x3b10a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b10a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b10ac:
    // 0x3b10ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b10acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3b10b0:
    // 0x3b10b0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3b10b4:
    if (ctx->pc == 0x3B10B4u) {
        ctx->pc = 0x3B10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10B0u;
        // 0x3b10b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B10B8u;
        goto label_3b10b8;
    }
    ctx->pc = 0x3B10B0u;
    {
        const bool branch_taken_0x3b10b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10B0u;
        // 0x3b10b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b10b0) {
            ctx->pc = 0x3B10F4u;
            goto label_3b10f4;
        }
    }
    ctx->pc = 0x3B10B8u;
label_3b10b8:
    // 0x3b10b8: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3b10b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3b10bc:
    // 0x3b10bc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b10bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b10c0:
    // 0x3b10c0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b10c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b10c4:
    // 0x3b10c4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b10c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b10c8:
    // 0x3b10c8: 0x40f809  jalr        $v0
label_3b10cc:
    if (ctx->pc == 0x3B10CCu) {
        ctx->pc = 0x3B10CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10C8u;
        // 0x3b10cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B10D0u;
        goto label_3b10d0;
    }
    ctx->pc = 0x3B10C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B10D0u);
        ctx->pc = 0x3B10CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10C8u;
        // 0x3b10cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B10C8u, 0x3B10D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B10D0u;
label_3b10d0:
    // 0x3b10d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b10d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b10d4:
    // 0x3b10d4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3b10d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3b10d8:
    // 0x3b10d8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b10d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b10dc:
    // 0x3b10dc: 0xa0f809  jalr        $a1
label_3b10e0:
    if (ctx->pc == 0x3B10E0u) {
        ctx->pc = 0x3B10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10DCu;
        // 0x3b10e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B10E4u;
        goto label_3b10e4;
    }
    ctx->pc = 0x3B10DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B10E4u);
        ctx->pc = 0x3B10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10DCu;
        // 0x3b10e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B10DCu, 0x3B10E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B10E4u;
label_3b10e4:
    // 0x3b10e4: 0xc0e9520  jal         func_3A5480
label_3b10e8:
    if (ctx->pc == 0x3B10E8u) {
        ctx->pc = 0x3B10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10E4u;
        // 0x3b10e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B10ECu;
        goto label_3b10ec;
    }
    ctx->pc = 0x3B10E4u;
    SET_GPR_U32(ctx, 31, 0x3B10ECu);
    ctx->pc = 0x3B10E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B10E4u;
    // 0x3b10e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B10E4u, 0x3B10ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B10ECu;
label_3b10ec:
    // 0x3b10ec: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b10f0:
    if (ctx->pc == 0x3B10F0u) {
        ctx->pc = 0x3B10F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10ECu;
        // 0x3b10f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B10F4u;
        goto label_3b10f4;
    }
    ctx->pc = 0x3B10ECu;
    {
        const bool branch_taken_0x3b10ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B10F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B10ECu;
        // 0x3b10f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b10ec) {
            ctx->pc = 0x3B1100u;
            goto label_3b1100;
        }
    }
    ctx->pc = 0x3B10F4u;
label_3b10f4:
    // 0x3b10f4: 0xc0e94f0  jal         func_3A53C0
label_3b10f8:
    if (ctx->pc == 0x3B10F8u) {
        ctx->pc = 0x3B10FCu;
        goto label_3b10fc;
    }
    ctx->pc = 0x3B10F4u;
    SET_GPR_U32(ctx, 31, 0x3B10FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B10F4u, 0x3B10FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B10FCu;
label_3b10fc:
    // 0x3b10fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b10fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1100:
    // 0x3b1100: 0x3e00008  jr          $ra
label_3b1104:
    if (ctx->pc == 0x3B1104u) {
        ctx->pc = 0x3B1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1100u;
        // 0x3b1104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B1108u;
        goto label_fallthrough_0x3b1100;
    }
    ctx->pc = 0x3B1100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1100u;
        // 0x3b1104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b1100:
    ctx->pc = 0x3B1108u;
}
