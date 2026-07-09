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

// Function: sub_00252580
// Address: 0x252580 - 0x252610
void sub_00252580_0x252580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252580_0x252580");
#endif

    switch (ctx->pc) {
        case 0x252598u: goto label_252598;
        case 0x2525b0u: goto label_2525b0;
        case 0x2525c0u: goto label_2525c0;
        case 0x2525d8u: goto label_2525d8;
        case 0x2525e8u: goto label_2525e8;
        case 0x252600u: goto label_252600;
        default: break;
    }

    ctx->pc = 0x252580u;

    // 0x252580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x252584: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x252584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x252588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25258c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25258cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252590: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x252590u;
    SET_GPR_U32(ctx, 31, 0x252598u);
    ctx->pc = 0x252594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252590u;
    // 0x252594: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x252590u, 0x252598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252598u;
label_252598:
    // 0x252598: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x252598u;
    {
        const bool branch_taken_0x252598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252598u;
        // 0x25259c: 0x8f83e620  lw          $v1, -0x19E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252598) {
            ctx->pc = 0x2525A8u;
            goto label_2525a8;
        }
    }
    ctx->pc = 0x2525A0u;
    // 0x2525a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2525a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2525a4: 0xa0620fa4  sb          $v0, 0xFA4($v1)
    ctx->pc = 0x2525a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4004), (uint8_t)GPR_U32(ctx, 2));
label_2525a8:
    // 0x2525a8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x2525A8u;
    SET_GPR_U32(ctx, 31, 0x2525B0u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x2525A8u, 0x2525B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2525B0u;
label_2525b0:
    // 0x2525b0: 0x3c054d58  lui         $a1, 0x4D58
    ctx->pc = 0x2525b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19800 << 16));
    // 0x2525b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2525b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2525b8: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2525B8u;
    SET_GPR_U32(ctx, 31, 0x2525C0u);
    ctx->pc = 0x2525BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2525B8u;
    // 0x2525bc: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2525B8u, 0x2525C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2525C0u;
label_2525c0:
    // 0x2525c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2525C0u;
    {
        const bool branch_taken_0x2525c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2525C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2525C0u;
        // 0x2525c4: 0x8f83e620  lw          $v1, -0x19E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2525c0) {
            ctx->pc = 0x2525D0u;
            goto label_2525d0;
        }
    }
    ctx->pc = 0x2525C8u;
    // 0x2525c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2525c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2525cc: 0xa0620fa2  sb          $v0, 0xFA2($v1)
    ctx->pc = 0x2525ccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4002), (uint8_t)GPR_U32(ctx, 2));
label_2525d0:
    // 0x2525d0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x2525D0u;
    SET_GPR_U32(ctx, 31, 0x2525D8u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x2525D0u, 0x2525D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2525D8u;
label_2525d8:
    // 0x2525d8: 0x3c054d56  lui         $a1, 0x4D56
    ctx->pc = 0x2525d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19798 << 16));
    // 0x2525dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2525dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2525e0: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2525E0u;
    SET_GPR_U32(ctx, 31, 0x2525E8u);
    ctx->pc = 0x2525E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2525E0u;
    // 0x2525e4: 0x34a57473  ori         $a1, $a1, 0x7473 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2525E0u, 0x2525E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2525E8u;
label_2525e8:
    // 0x2525e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2525E8u;
    {
        const bool branch_taken_0x2525e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2525ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2525E8u;
        // 0x2525ec: 0x8f83e620  lw          $v1, -0x19E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2525e8) {
            ctx->pc = 0x2525F8u;
            goto label_2525f8;
        }
    }
    ctx->pc = 0x2525F0u;
    // 0x2525f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2525f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2525f4: 0xa0620fa3  sb          $v0, 0xFA3($v1)
    ctx->pc = 0x2525f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4003), (uint8_t)GPR_U32(ctx, 2));
label_2525f8:
    // 0x2525f8: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x2525F8u;
    SET_GPR_U32(ctx, 31, 0x252600u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x2525F8u, 0x252600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252600u;
label_252600:
    // 0x252600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252604: 0x3e00008  jr          $ra
    ctx->pc = 0x252604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252604u;
        // 0x252608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25260Cu;
    // 0x25260c: 0x0  nop
    ctx->pc = 0x25260cu;
    // NOP
}
