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

// Function: sub_006CC1C8
// Address: 0x6cc1c8 - 0x6cc250
void sub_006CC1C8_0x6cc1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CC1C8_0x6cc1c8");
#endif

    switch (ctx->pc) {
        case 0x6cc1dcu: goto label_6cc1dc;
        case 0x6cc1f0u: goto label_6cc1f0;
        case 0x6cc1f8u: goto label_6cc1f8;
        case 0x6cc214u: goto label_6cc214;
        default: break;
    }

    ctx->pc = 0x6cc1c8u;

    // 0x6cc1c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cc1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cc1cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6cc1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6cc1d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cc1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cc1d4: 0xc1b33aa  jal         func_6CCEA8
    ctx->pc = 0x6CC1D4u;
    SET_GPR_U32(ctx, 31, 0x6CC1DCu);
    ctx->pc = 0x6CC1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC1D4u;
    // 0x6cc1d8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CCEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCEA8u, 0x6CC1D4u, 0x6CC1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC1DCu;
label_6cc1dc:
    // 0x6cc1dc: 0x9382be22  lbu         $v0, -0x41DE($gp)
    ctx->pc = 0x6cc1dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950434)));
    // 0x6cc1e0: 0x5450000d  bnel        $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x6CC1E0u;
    {
        const bool branch_taken_0x6cc1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x6cc1e0) {
            ctx->pc = 0x6CC1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CC1E0u;
            // 0x6cc1e4: 0xa390be22  sb          $s0, -0x41DE($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294950434), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CC218u;
            goto label_6cc218;
        }
    }
    ctx->pc = 0x6CC1E8u;
    // 0x6cc1e8: 0xc076a90  jal         func_1DAA40
    ctx->pc = 0x6CC1E8u;
    SET_GPR_U32(ctx, 31, 0x6CC1F0u);
    ctx->pc = 0x1DAA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA40u, 0x6CC1E8u, 0x6CC1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC1F0u;
label_6cc1f0:
    // 0x6cc1f0: 0xc076b38  jal         func_1DACE0
    ctx->pc = 0x6CC1F0u;
    SET_GPR_U32(ctx, 31, 0x6CC1F8u);
    ctx->pc = 0x6CC1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC1F0u;
    // 0x6cc1f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DACE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DACE0u, 0x6CC1F0u, 0x6CC1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC1F8u;
label_6cc1f8:
    // 0x6cc1f8: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6cc1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6cc1fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cc1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cc200: 0x248449a0  addiu       $a0, $a0, 0x49A0
    ctx->pc = 0x6cc200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18848));
    // 0x6cc204: 0x24a59588  addiu       $a1, $a1, -0x6A78
    ctx->pc = 0x6cc204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940040));
    // 0x6cc208: 0xaf80be34  sw          $zero, -0x41CC($gp)
    ctx->pc = 0x6cc208u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950452), GPR_U32(ctx, 0));
    // 0x6cc20c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CC20Cu;
    SET_GPR_U32(ctx, 31, 0x6CC214u);
    ctx->pc = 0x6CC210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CC20Cu;
    // 0x6cc210: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CC20Cu, 0x6CC214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC214u;
label_6cc214:
    // 0x6cc214: 0xa390be22  sb          $s0, -0x41DE($gp)
    ctx->pc = 0x6cc214u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950434), (uint8_t)GPR_U32(ctx, 16));
label_6cc218:
    // 0x6cc218: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6cc218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6cc21c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6cc21cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6cc220: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6cc220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cc224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cc224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cc228: 0xa780be1a  sh          $zero, -0x41E6($gp)
    ctx->pc = 0x6cc228u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950426), (uint16_t)GPR_U32(ctx, 0));
    // 0x6cc22c: 0xaf82be30  sw          $v0, -0x41D0($gp)
    ctx->pc = 0x6cc22cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950448), GPR_U32(ctx, 2));
    // 0x6cc230: 0xa780be1c  sh          $zero, -0x41E4($gp)
    ctx->pc = 0x6cc230u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950428), (uint16_t)GPR_U32(ctx, 0));
    // 0x6cc234: 0xa780be1e  sh          $zero, -0x41E2($gp)
    ctx->pc = 0x6cc234u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950430), (uint16_t)GPR_U32(ctx, 0));
    // 0x6cc238: 0xa780be20  sh          $zero, -0x41E0($gp)
    ctx->pc = 0x6cc238u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950432), (uint16_t)GPR_U32(ctx, 0));
    // 0x6cc23c: 0xa780be24  sh          $zero, -0x41DC($gp)
    ctx->pc = 0x6cc23cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294950436), (uint16_t)GPR_U32(ctx, 0));
    // 0x6cc240: 0xaf82be2c  sw          $v0, -0x41D4($gp)
    ctx->pc = 0x6cc240u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950444), GPR_U32(ctx, 2));
    // 0x6cc244: 0x3e00008  jr          $ra
    ctx->pc = 0x6CC244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CC248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC244u;
        // 0x6cc248: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CC244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CC24Cu;
    // 0x6cc24c: 0x0  nop
    ctx->pc = 0x6cc24cu;
    // NOP
}
