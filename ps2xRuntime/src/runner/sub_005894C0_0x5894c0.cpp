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

// Function: sub_005894C0
// Address: 0x5894c0 - 0x589530
void sub_005894C0_0x5894c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005894C0_0x5894c0");
#endif

    switch (ctx->pc) {
        case 0x5894e0u: goto label_5894e0;
        case 0x5894f4u: goto label_5894f4;
        case 0x589504u: goto label_589504;
        case 0x589510u: goto label_589510;
        case 0x58951cu: goto label_58951c;
        default: break;
    }

    ctx->pc = 0x5894c0u;

    // 0x5894c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5894c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5894c4: 0x8f8294cc  lw          $v0, -0x6B34($gp)
    ctx->pc = 0x5894c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939852)));
    // 0x5894c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5894c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5894cc: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5894CCu;
    {
        const bool branch_taken_0x5894cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5894D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5894CCu;
        // 0x5894d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5894cc) {
            ctx->pc = 0x58951Cu;
            goto label_58951c;
        }
    }
    ctx->pc = 0x5894D4u;
    // 0x5894d4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x5894d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x5894d8: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x5894D8u;
    SET_GPR_U32(ctx, 31, 0x5894E0u);
    ctx->pc = 0x5894DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5894D8u;
    // 0x5894dc: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x5894D8u, 0x5894E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5894E0u;
label_5894e0:
    // 0x5894e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5894e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5894e4: 0x8f8494dc  lw          $a0, -0x6B24($gp)
    ctx->pc = 0x5894e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939868)));
    // 0x5894e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5894e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5894ec: 0xc161db6  jal         func_5876D8
    ctx->pc = 0x5894ECu;
    SET_GPR_U32(ctx, 31, 0x5894F4u);
    ctx->pc = 0x5894F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5894ECu;
    // 0x5894f0: 0xaf8394cc  sw          $v1, -0x6B34($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939852), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5876D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5876D8u, 0x5894ECu, 0x5894F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5894F4u;
label_5894f4:
    // 0x5894f4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x5894f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x5894f8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x5894f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5894fc: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x5894FCu;
    SET_GPR_U32(ctx, 31, 0x589504u);
    ctx->pc = 0x589500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5894FCu;
    // 0x589500: 0x24842078  addiu       $a0, $a0, 0x2078 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x5894FCu, 0x589504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589504u;
label_589504:
    // 0x589504: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x589504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589508: 0xc1620cc  jal         func_588330
    ctx->pc = 0x589508u;
    SET_GPR_U32(ctx, 31, 0x589510u);
    ctx->pc = 0x58950Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589508u;
    // 0x58950c: 0xaf825054  sw          $v0, 0x5054($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20564), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588330u, 0x589508u, 0x589510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589510u;
label_589510:
    // 0x589510: 0x938594e8  lbu         $a1, -0x6B18($gp)
    ctx->pc = 0x589510u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939880)));
    // 0x589514: 0xc162242  jal         func_588908
    ctx->pc = 0x589514u;
    SET_GPR_U32(ctx, 31, 0x58951Cu);
    ctx->pc = 0x589518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589514u;
    // 0x589518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588908u, 0x589514u, 0x58951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58951Cu;
label_58951c:
    // 0x58951c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58951cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x589520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x589520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x589524: 0x3e00008  jr          $ra
    ctx->pc = 0x589524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x589528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589524u;
        // 0x589528: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x589524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58952Cu;
    // 0x58952c: 0x0  nop
    ctx->pc = 0x58952cu;
    // NOP
}
