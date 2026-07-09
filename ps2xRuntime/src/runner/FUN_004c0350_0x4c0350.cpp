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

// Function: FUN_004c0350
// Address: 0x4c0350 - 0x4c040c
void FUN_004c0350_0x4c0350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c0350_0x4c0350");
#endif

    switch (ctx->pc) {
        case 0x4c037cu: goto label_4c037c;
        case 0x4c039cu: goto label_4c039c;
        case 0x4c03bcu: goto label_4c03bc;
        case 0x4c03c4u: goto label_4c03c4;
        case 0x4c03ccu: goto label_4c03cc;
        case 0x4c03d8u: goto label_4c03d8;
        case 0x4c03e8u: goto label_4c03e8;
        case 0x4c03f4u: goto label_4c03f4;
        default: break;
    }

    ctx->pc = 0x4c0350u;

    // 0x4c0350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4c0350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4c0354: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4c0354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4c0358: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4c0358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4c035c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c035cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0360: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c0360u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0364: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c0364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c0368: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4c0368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4c036c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C036Cu;
    {
        const bool branch_taken_0x4c036c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C036Cu;
        // 0x4c0370: 0x26300150  addiu       $s0, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c036c) {
            ctx->pc = 0x4C0388u;
            goto label_4c0388;
        }
    }
    ctx->pc = 0x4C0374u;
    // 0x4c0374: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4C0374u;
    SET_GPR_U32(ctx, 31, 0x4C037Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4C0374u, 0x4C037Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C037Cu;
label_4c037c:
    // 0x4c037c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4c037cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c0380: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x4C0380u;
    {
        const bool branch_taken_0x4c0380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C0384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0380u;
        // 0x4c0384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0380) {
            ctx->pc = 0x4C03F8u;
            goto label_4c03f8;
        }
    }
    ctx->pc = 0x4C0388u;
label_4c0388:
    // 0x4c0388: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x4c0388u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c038c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x4c038cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x4c0390: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4c0390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x4c0394: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C0394u;
    SET_GPR_U32(ctx, 31, 0x4C039Cu);
    ctx->pc = 0x4C0398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0394u;
    // 0x4c0398: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C0394u, 0x4C039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C039Cu;
label_4c039c:
    // 0x4c039c: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4C039Cu;
    {
        const bool branch_taken_0x4c039c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C03A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C039Cu;
        // 0x4c03a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c039c) {
            ctx->pc = 0x4C03F8u;
            goto label_4c03f8;
        }
    }
    ctx->pc = 0x4C03A4u;
    // 0x4c03a4: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4c03a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4c03a8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4c03a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4c03ac: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C03ACu;
    {
        const bool branch_taken_0x4c03ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C03ACu;
        // 0x4c03b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c03ac) {
            ctx->pc = 0x4C03F8u;
            goto label_4c03f8;
        }
    }
    ctx->pc = 0x4C03B4u;
    // 0x4c03b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C03B4u;
    SET_GPR_U32(ctx, 31, 0x4C03BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C03B4u, 0x4C03BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C03BCu;
label_4c03bc:
    // 0x4c03bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4C03BCu;
    SET_GPR_U32(ctx, 31, 0x4C03C4u);
    ctx->pc = 0x4C03C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C03BCu;
    // 0x4c03c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4C03BCu, 0x4C03C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C03C4u;
label_4c03c4:
    // 0x4c03c4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C03C4u;
    SET_GPR_U32(ctx, 31, 0x4C03CCu);
    ctx->pc = 0x4C03C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C03C4u;
    // 0x4c03c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C03C4u, 0x4C03CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C03CCu;
label_4c03cc:
    // 0x4c03cc: 0x9045156a  lbu         $a1, 0x156A($v0)
    ctx->pc = 0x4c03ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5482)));
    // 0x4c03d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C03D0u;
    SET_GPR_U32(ctx, 31, 0x4C03D8u);
    ctx->pc = 0x4C03D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C03D0u;
    // 0x4c03d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C03D0u, 0x4C03D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C03D8u;
label_4c03d8:
    // 0x4c03d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c03d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c03dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c03dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c03e0: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x4C03E0u;
    SET_GPR_U32(ctx, 31, 0x4C03E8u);
    ctx->pc = 0x4C03E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C03E0u;
    // 0x4c03e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x4C03E0u, 0x4C03E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C03E8u;
label_4c03e8:
    // 0x4c03e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c03e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c03ec: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x4C03ECu;
    SET_GPR_U32(ctx, 31, 0x4C03F4u);
    ctx->pc = 0x4C03F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C03ECu;
    // 0x4c03f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x4C03ECu, 0x4C03F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C03F4u;
label_4c03f4:
    // 0x4c03f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c03f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c03f8:
    // 0x4c03f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4c03f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c03fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4c03fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c0400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0404: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0404u;
        // 0x4c0408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C040Cu;
}
