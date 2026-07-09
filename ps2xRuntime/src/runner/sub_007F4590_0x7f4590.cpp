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

// Function: sub_007F4590
// Address: 0x7f4590 - 0x7f4628
void sub_007F4590_0x7f4590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F4590_0x7f4590");
#endif

    switch (ctx->pc) {
        case 0x7f45acu: goto label_7f45ac;
        case 0x7f45c0u: goto label_7f45c0;
        case 0x7f45d8u: goto label_7f45d8;
        case 0x7f45e4u: goto label_7f45e4;
        case 0x7f45ecu: goto label_7f45ec;
        case 0x7f4608u: goto label_7f4608;
        default: break;
    }

    ctx->pc = 0x7f4590u;

    // 0x7f4590: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f4590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f4594: 0x93822000  lbu         $v0, 0x2000($gp)
    ctx->pc = 0x7f4594u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8192)));
    // 0x7f4598: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f4598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f459c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7F459Cu;
    {
        const bool branch_taken_0x7f459c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F45A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F459Cu;
        // 0x7f45a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f459c) {
            ctx->pc = 0x7F45F8u;
            goto label_7f45f8;
        }
    }
    ctx->pc = 0x7F45A4u;
    // 0x7f45a4: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x7F45A4u;
    SET_GPR_U32(ctx, 31, 0x7F45ACu);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x7F45A4u, 0x7F45ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F45ACu;
label_7f45ac:
    // 0x7f45ac: 0x8f842004  lw          $a0, 0x2004($gp)
    ctx->pc = 0x7f45acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8196)));
    // 0x7f45b0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F45B0u;
    {
        const bool branch_taken_0x7f45b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f45b0) {
            ctx->pc = 0x7F45B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F45B0u;
            // 0x7f45b4: 0x8f842008  lw          $a0, 0x2008($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8200)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F45C8u;
            goto label_7f45c8;
        }
    }
    ctx->pc = 0x7F45B8u;
    // 0x7f45b8: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7F45B8u;
    SET_GPR_U32(ctx, 31, 0x7F45C0u);
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7F45B8u, 0x7F45C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F45C0u;
label_7f45c0:
    // 0x7f45c0: 0xaf802004  sw          $zero, 0x2004($gp)
    ctx->pc = 0x7f45c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8196), GPR_U32(ctx, 0));
    // 0x7f45c4: 0x8f842008  lw          $a0, 0x2008($gp)
    ctx->pc = 0x7f45c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8200)));
label_7f45c8:
    // 0x7f45c8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F45C8u;
    {
        const bool branch_taken_0x7f45c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f45c8) {
            ctx->pc = 0x7F45DCu;
            goto label_7f45dc;
        }
    }
    ctx->pc = 0x7F45D0u;
    // 0x7f45d0: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x7F45D0u;
    SET_GPR_U32(ctx, 31, 0x7F45D8u);
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x7F45D0u, 0x7F45D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F45D8u;
label_7f45d8:
    // 0x7f45d8: 0xaf802008  sw          $zero, 0x2008($gp)
    ctx->pc = 0x7f45d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8200), GPR_U32(ctx, 0));
label_7f45dc:
    // 0x7f45dc: 0xc1f1002  jal         func_7C4008
    ctx->pc = 0x7F45DCu;
    SET_GPR_U32(ctx, 31, 0x7F45E4u);
    ctx->pc = 0x7F45E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F45DCu;
    // 0x7f45e0: 0x93845a34  lbu         $a0, 0x5A34($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23092)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4008u, 0x7F45DCu, 0x7F45E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F45E4u;
label_7f45e4:
    // 0x7f45e4: 0xc1fd324  jal         func_7F4C90
    ctx->pc = 0x7F45E4u;
    SET_GPR_U32(ctx, 31, 0x7F45ECu);
    ctx->pc = 0x7F4C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4C90u, 0x7F45E4u, 0x7F45ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F45ECu;
label_7f45ec:
    // 0x7f45ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f45ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f45f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F45F0u;
    {
        const bool branch_taken_0x7f45f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F45F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F45F0u;
        // 0x7f45f4: 0xa3802000  sb          $zero, 0x2000($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 8192), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f45f0) {
            ctx->pc = 0x7F4600u;
            goto label_7f4600;
        }
    }
    ctx->pc = 0x7F45F8u;
label_7f45f8:
    // 0x7f45f8: 0x3c100008  lui         $s0, 0x8
    ctx->pc = 0x7f45f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8 << 16));
    // 0x7f45fc: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7f45fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7f4600:
    // 0x7f4600: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7F4600u;
    SET_GPR_U32(ctx, 31, 0x7F4608u);
    ctx->pc = 0x7F4604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4600u;
    // 0x7f4604: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7F4600u, 0x7F4608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4608u;
label_7f4608:
    // 0x7f4608: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f4608u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f460c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f460cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f4610: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f4610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f4614: 0x3e00008  jr          $ra
    ctx->pc = 0x7F4614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4614u;
        // 0x7f4618: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F4614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F461Cu;
    // 0x7f461c: 0x0  nop
    ctx->pc = 0x7f461cu;
    // NOP
    // 0x7f4620: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7f4620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f4624: 0x0  nop
    ctx->pc = 0x7f4624u;
    // NOP
}
