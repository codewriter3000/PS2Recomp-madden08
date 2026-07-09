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

// Function: sub_0060D1B0
// Address: 0x60d1b0 - 0x60d248
void sub_0060D1B0_0x60d1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060D1B0_0x60d1b0");
#endif

    switch (ctx->pc) {
        case 0x60d1ccu: goto label_60d1cc;
        case 0x60d1d4u: goto label_60d1d4;
        case 0x60d1e0u: goto label_60d1e0;
        case 0x60d200u: goto label_60d200;
        case 0x60d208u: goto label_60d208;
        case 0x60d210u: goto label_60d210;
        case 0x60d218u: goto label_60d218;
        case 0x60d220u: goto label_60d220;
        case 0x60d234u: goto label_60d234;
        default: break;
    }

    ctx->pc = 0x60d1b0u;

    // 0x60d1b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x60d1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x60d1b4: 0x93829be8  lbu         $v0, -0x6418($gp)
    ctx->pc = 0x60d1b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941672)));
    // 0x60d1b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x60d1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x60d1bc: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x60D1BCu;
    {
        const bool branch_taken_0x60d1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60D1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D1BCu;
        // 0x60d1c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d1bc) {
            ctx->pc = 0x60D234u;
            goto label_60d234;
        }
    }
    ctx->pc = 0x60D1C4u;
    // 0x60d1c4: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60D1C4u;
    SET_GPR_U32(ctx, 31, 0x60D1CCu);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60D1C4u, 0x60D1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D1CCu;
label_60d1cc:
    // 0x60d1cc: 0xc16d962  jal         func_5B6588
    ctx->pc = 0x60D1CCu;
    SET_GPR_U32(ctx, 31, 0x60D1D4u);
    ctx->pc = 0x60D1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D1CCu;
    // 0x60d1d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6588u, 0x60D1CCu, 0x60D1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D1D4u;
label_60d1d4:
    // 0x60d1d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60d1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60d1d8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x60D1D8u;
    SET_GPR_U32(ctx, 31, 0x60D1E0u);
    ctx->pc = 0x60D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D1D8u;
    // 0x60d1dc: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x60D1D8u, 0x60D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D1E0u;
label_60d1e0:
    // 0x60d1e0: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x60d1e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x60d1e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60D1E4u;
    {
        const bool branch_taken_0x60d1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D1E4u;
        // 0x60d1e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d1e4) {
            ctx->pc = 0x60D1F4u;
            goto label_60d1f4;
        }
    }
    ctx->pc = 0x60D1ECu;
    // 0x60d1ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x60D1ECu;
    {
        const bool branch_taken_0x60d1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D1ECu;
        // 0x60d1f0: 0xa2020179  sb          $v0, 0x179($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 377), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60d1ec) {
            ctx->pc = 0x60D1F8u;
            goto label_60d1f8;
        }
    }
    ctx->pc = 0x60D1F4u;
label_60d1f4:
    // 0x60d1f4: 0xa2000179  sb          $zero, 0x179($s0)
    ctx->pc = 0x60d1f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 377), (uint8_t)GPR_U32(ctx, 0));
label_60d1f8:
    // 0x60d1f8: 0xc18abe6  jal         func_62AF98
    ctx->pc = 0x60D1F8u;
    SET_GPR_U32(ctx, 31, 0x60D200u);
    ctx->pc = 0x62AF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62AF98u, 0x60D1F8u, 0x60D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D200u;
label_60d200:
    // 0x60d200: 0xc182cea  jal         func_60B3A8
    ctx->pc = 0x60D200u;
    SET_GPR_U32(ctx, 31, 0x60D208u);
    ctx->pc = 0x60D204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D200u;
    // 0x60d204: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B3A8u, 0x60D200u, 0x60D208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D208u;
label_60d208:
    // 0x60d208: 0xc189820  jal         func_626080
    ctx->pc = 0x60D208u;
    SET_GPR_U32(ctx, 31, 0x60D210u);
    ctx->pc = 0x626080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626080u, 0x60D208u, 0x60D210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D210u;
label_60d210:
    // 0x60d210: 0xc183710  jal         func_60DC40
    ctx->pc = 0x60D210u;
    SET_GPR_U32(ctx, 31, 0x60D218u);
    ctx->pc = 0x60DC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DC40u, 0x60D210u, 0x60D218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D218u;
label_60d218:
    // 0x60d218: 0xc183026  jal         func_60C098
    ctx->pc = 0x60D218u;
    SET_GPR_U32(ctx, 31, 0x60D220u);
    ctx->pc = 0x60C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60C098u, 0x60D218u, 0x60D220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D220u;
label_60d220:
    // 0x60d220: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60d220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60d224: 0xa3829be8  sb          $v0, -0x6418($gp)
    ctx->pc = 0x60d224u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941672), (uint8_t)GPR_U32(ctx, 2));
    // 0x60d228: 0xae000120  sw          $zero, 0x120($s0)
    ctx->pc = 0x60d228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 0));
    // 0x60d22c: 0xc184438  jal         func_6110E0
    ctx->pc = 0x60D22Cu;
    SET_GPR_U32(ctx, 31, 0x60D234u);
    ctx->pc = 0x60D230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D22Cu;
    // 0x60d230: 0xae00011c  sw          $zero, 0x11C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6110E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6110E0u, 0x60D22Cu, 0x60D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D234u;
label_60d234:
    // 0x60d234: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x60d234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60d238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60d238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60d23c: 0x3e00008  jr          $ra
    ctx->pc = 0x60D23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D23Cu;
        // 0x60d240: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60D23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60D244u;
    // 0x60d244: 0x0  nop
    ctx->pc = 0x60d244u;
    // NOP
}
