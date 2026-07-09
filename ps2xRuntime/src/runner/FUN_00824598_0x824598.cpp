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

// Function: FUN_00824598
// Address: 0x824598 - 0x824638
void FUN_00824598_0x824598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00824598_0x824598");
#endif

    switch (ctx->pc) {
        case 0x8245acu: goto label_8245ac;
        case 0x8245bcu: goto label_8245bc;
        case 0x8245e4u: goto label_8245e4;
        case 0x824618u: goto label_824618;
        default: break;
    }

    ctx->pc = 0x824598u;

    // 0x824598: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x824598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x82459c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x82459cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x8245a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8245a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8245a4: 0xc208fda  jal         func_823F68
    ctx->pc = 0x8245A4u;
    SET_GPR_U32(ctx, 31, 0x8245ACu);
    ctx->pc = 0x8245A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8245A4u;
    // 0x8245a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823F68u, 0x8245A4u, 0x8245ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8245ACu;
label_8245ac:
    // 0x8245ac: 0x440001e  bltz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x8245ACu;
    {
        const bool branch_taken_0x8245ac = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x8245B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8245ACu;
        // 0x8245b0: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8245ac) {
            ctx->pc = 0x824628u;
            goto label_824628;
        }
    }
    ctx->pc = 0x8245B4u;
    // 0x8245b4: 0xc20901a  jal         func_824068
    ctx->pc = 0x8245B4u;
    SET_GPR_U32(ctx, 31, 0x8245BCu);
    ctx->pc = 0x824068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824068u, 0x8245B4u, 0x8245BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8245BCu;
label_8245bc:
    // 0x8245bc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x8245BCu;
    {
        const bool branch_taken_0x8245bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8245bc) {
            ctx->pc = 0x8245C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8245BCu;
            // 0x8245c0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8245D0u;
            goto label_8245d0;
        }
    }
    ctx->pc = 0x8245C4u;
    // 0x8245c4: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x8245c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x8245c8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x8245C8u;
    {
        const bool branch_taken_0x8245c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8245CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8245C8u;
        // 0x8245cc: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8245c8) {
            ctx->pc = 0x824628u;
            goto label_824628;
        }
    }
    ctx->pc = 0x8245D0u;
label_8245d0:
    // 0x8245d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8245d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8245d4: 0x24509208  addiu       $s0, $v0, -0x6DF8
    ctx->pc = 0x8245d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939144));
    // 0x8245d8: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x8245d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x8245dc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x8245DCu;
    SET_GPR_U32(ctx, 31, 0x8245E4u);
    ctx->pc = 0x8245E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8245DCu;
    // 0x8245e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x8245DCu, 0x8245E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8245E4u;
label_8245e4:
    // 0x8245e4: 0x2603fff8  addiu       $v1, $s0, -0x8
    ctx->pc = 0x8245e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x8245e8: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x8245e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x8245ec: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x8245ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8245f0: 0xa0600103  sb          $zero, 0x103($v1)
    ctx->pc = 0x8245f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 259), (uint8_t)GPR_U32(ctx, 0));
    // 0x8245f4: 0x24849400  addiu       $a0, $a0, -0x6C00
    ctx->pc = 0x8245f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939648));
    // 0x8245f8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x8245f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x8245fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x8245fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x824600: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x824600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x824604: 0x24080200  addiu       $t0, $zero, 0x200
    ctx->pc = 0x824604u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x824608: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x824608u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82460c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x82460cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x824610: 0xc208794  jal         func_821E50
    ctx->pc = 0x824610u;
    SET_GPR_U32(ctx, 31, 0x824618u);
    ctx->pc = 0x824614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x824610u;
    // 0x824614: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x824610u, 0x824618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x824618u;
label_824618:
    // 0x824618: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x824618u;
    {
        const bool branch_taken_0x824618 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x824618) {
            ctx->pc = 0x82461Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x824618u;
            // 0x82461c: 0x8e02fff8  lw          $v0, -0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x824628u;
            goto label_824628;
        }
    }
    ctx->pc = 0x824620u;
    // 0x824620: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x824620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x824624: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x824624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_824628:
    // 0x824628: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x824628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82462c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82462cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x824630: 0x3e00008  jr          $ra
    ctx->pc = 0x824630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824630u;
        // 0x824634: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824638u;
}
