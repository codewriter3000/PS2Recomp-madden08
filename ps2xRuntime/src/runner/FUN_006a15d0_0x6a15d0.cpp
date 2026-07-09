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

// Function: FUN_006a15d0
// Address: 0x6a15d0 - 0x6a1668
void FUN_006a15d0_0x6a15d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a15d0_0x6a15d0");
#endif

    switch (ctx->pc) {
        case 0x6a1618u: goto label_6a1618;
        case 0x6a1630u: goto label_6a1630;
        case 0x6a163cu: goto label_6a163c;
        case 0x6a1644u: goto label_6a1644;
        case 0x6a164cu: goto label_6a164c;
        default: break;
    }

    ctx->pc = 0x6a15d0u;

    // 0x6a15d0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6a15d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6a15d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6a15d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a15d8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6a15d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6a15dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a15dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a15e0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6a15e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6a15e4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6a15e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a15e8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6a15e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6a15ec: 0x138400  sll         $s0, $s3, 16
    ctx->pc = 0x6a15ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x6a15f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6a15f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a15f4: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x6a15f4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x6a15f8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6a15f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6a15fc: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x6a15fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6a1600: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6a1600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6a1604: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6a1604u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1608: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a1608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a160c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6a160cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1610: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x6A1610u;
    SET_GPR_U32(ctx, 31, 0x6A1618u);
    ctx->pc = 0x6A1614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1610u;
    // 0x6a1614: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x6A1610u, 0x6A1618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1618u;
label_6a1618:
    // 0x6a1618: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6a1618u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6a161c: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x6a161cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6a1620: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6a1620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a1624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1628: 0xc1f2b28  jal         func_7CACA0
    ctx->pc = 0x6A1628u;
    SET_GPR_U32(ctx, 31, 0x6A1630u);
    ctx->pc = 0x6A162Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1628u;
    // 0x6a162c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x6A1628u, 0x6A1630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1630u;
label_6a1630:
    // 0x6a1630: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a1630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1634: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x6A1634u;
    SET_GPR_U32(ctx, 31, 0x6A163Cu);
    ctx->pc = 0x6A1638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1634u;
    // 0x6a1638: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x6A1634u, 0x6A163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A163Cu;
label_6a163c:
    // 0x6a163c: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x6A163Cu;
    SET_GPR_U32(ctx, 31, 0x6A1644u);
    ctx->pc = 0x6A1640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A163Cu;
    // 0x6a1640: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x6A163Cu, 0x6A1644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1644u;
label_6a1644:
    // 0x6a1644: 0xc1c24ae  jal         func_7092B8
    ctx->pc = 0x6A1644u;
    SET_GPR_U32(ctx, 31, 0x6A164Cu);
    ctx->pc = 0x6A1648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1644u;
    // 0x6a1648: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7092B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7092B8u, 0x6A1644u, 0x6A164Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A164Cu;
label_6a164c:
    // 0x6a164c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6a164cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a1650: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6a1650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a1654: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6a1654u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a1658: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6a1658u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a165c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6a165cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a1660: 0x3e00008  jr          $ra
    ctx->pc = 0x6A1660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1660u;
        // 0x6a1664: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A1660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1668u;
}
