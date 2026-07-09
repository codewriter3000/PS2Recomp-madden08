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

// Function: sub_0034E1D0
// Address: 0x34e1d0 - 0x34e238
void sub_0034E1D0_0x34e1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E1D0_0x34e1d0");
#endif

    switch (ctx->pc) {
        case 0x34e1d0u: goto label_34e1d0;
        case 0x34e1d4u: goto label_34e1d4;
        case 0x34e1d8u: goto label_34e1d8;
        case 0x34e1dcu: goto label_34e1dc;
        case 0x34e1e0u: goto label_34e1e0;
        case 0x34e1e4u: goto label_34e1e4;
        case 0x34e1e8u: goto label_34e1e8;
        case 0x34e1ecu: goto label_34e1ec;
        case 0x34e1f0u: goto label_34e1f0;
        case 0x34e1f4u: goto label_34e1f4;
        case 0x34e1f8u: goto label_34e1f8;
        case 0x34e1fcu: goto label_34e1fc;
        case 0x34e200u: goto label_34e200;
        case 0x34e204u: goto label_34e204;
        case 0x34e208u: goto label_34e208;
        case 0x34e20cu: goto label_34e20c;
        case 0x34e210u: goto label_34e210;
        case 0x34e214u: goto label_34e214;
        case 0x34e218u: goto label_34e218;
        case 0x34e21cu: goto label_34e21c;
        case 0x34e220u: goto label_34e220;
        case 0x34e224u: goto label_34e224;
        case 0x34e228u: goto label_34e228;
        case 0x34e22cu: goto label_34e22c;
        case 0x34e230u: goto label_34e230;
        case 0x34e234u: goto label_34e234;
        default: break;
    }

    ctx->pc = 0x34e1d0u;

label_34e1d0:
    // 0x34e1d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34e1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34e1d4:
    // 0x34e1d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34e1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34e1d8:
    // 0x34e1d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e1dc:
    // 0x34e1dc: 0xc115ad6  jal         func_456B58
label_34e1e0:
    if (ctx->pc == 0x34E1E0u) {
        ctx->pc = 0x34E1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E1DCu;
        // 0x34e1e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E1E4u;
        goto label_34e1e4;
    }
    ctx->pc = 0x34E1DCu;
    SET_GPR_U32(ctx, 31, 0x34E1E4u);
    ctx->pc = 0x34E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E1DCu;
    // 0x34e1e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34E1DCu, 0x34E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E1E4u;
label_34e1e4:
    // 0x34e1e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34e1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34e1e8:
    // 0x34e1e8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34e1e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34e1ec:
    // 0x34e1ec: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34e1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34e1f0:
    // 0x34e1f0: 0xa0f809  jalr        $a1
label_34e1f4:
    if (ctx->pc == 0x34E1F4u) {
        ctx->pc = 0x34E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E1F0u;
        // 0x34e1f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E1F8u;
        goto label_34e1f8;
    }
    ctx->pc = 0x34E1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E1F8u);
        ctx->pc = 0x34E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E1F0u;
        // 0x34e1f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E1F0u, 0x34E1F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E1F8u;
label_34e1f8:
    // 0x34e1f8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e1fc:
    // 0x34e1fc: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34e1fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34e200:
    // 0x34e200: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34e200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34e204:
    // 0x34e204: 0xa0f809  jalr        $a1
label_34e208:
    if (ctx->pc == 0x34E208u) {
        ctx->pc = 0x34E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E204u;
        // 0x34e208: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E20Cu;
        goto label_34e20c;
    }
    ctx->pc = 0x34E204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E20Cu);
        ctx->pc = 0x34E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E204u;
        // 0x34e208: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E204u, 0x34E20Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E20Cu;
label_34e20c:
    // 0x34e20c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e210:
    // 0x34e210: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34e210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34e214:
    // 0x34e214: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x34e214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_34e218:
    // 0x34e218: 0x8c66008c  lw          $a2, 0x8C($v1)
    ctx->pc = 0x34e218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_34e21c:
    // 0x34e21c: 0xc0f809  jalr        $a2
label_34e220:
    if (ctx->pc == 0x34E220u) {
        ctx->pc = 0x34E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E21Cu;
        // 0x34e220: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E224u;
        goto label_34e224;
    }
    ctx->pc = 0x34E21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34E224u);
        ctx->pc = 0x34E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E21Cu;
        // 0x34e220: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E21Cu, 0x34E224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E224u;
label_34e224:
    // 0x34e224: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34e224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34e228:
    // 0x34e228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e22c:
    // 0x34e22c: 0x3e00008  jr          $ra
label_34e230:
    if (ctx->pc == 0x34E230u) {
        ctx->pc = 0x34E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E22Cu;
        // 0x34e230: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E234u;
        goto label_34e234;
    }
    ctx->pc = 0x34E22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E22Cu;
        // 0x34e230: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E234u;
label_34e234:
    // 0x34e234: 0x0  nop
    ctx->pc = 0x34e234u;
    // NOP
}
