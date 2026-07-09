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

// Function: sub_0053C5E0
// Address: 0x53c5e0 - 0x53c690
void sub_0053C5E0_0x53c5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053C5E0_0x53c5e0");
#endif

    switch (ctx->pc) {
        case 0x53c608u: goto label_53c608;
        case 0x53c63cu: goto label_53c63c;
        case 0x53c660u: goto label_53c660;
        case 0x53c674u: goto label_53c674;
        default: break;
    }

    ctx->pc = 0x53c5e0u;

    // 0x53c5e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x53c5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x53c5e4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x53c5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x53c5e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x53c5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x53c5ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x53c5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x53c5f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53c5f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c5f4: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x53c5f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x53c5f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53c5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c5fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x53c5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x53c600: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53C600u;
    SET_GPR_U32(ctx, 31, 0x53C608u);
    ctx->pc = 0x53C604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C600u;
    // 0x53c604: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53C600u, 0x53C608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C608u;
label_53c608:
    // 0x53c608: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x53c608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x53c60c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x53c60cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x53c610: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x53c610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x53c614: 0x24a532a0  addiu       $a1, $a1, 0x32A0
    ctx->pc = 0x53c614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12960));
    // 0x53c618: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x53c618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x53c61c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x53c61cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c620: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x53c620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x53c624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53c624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c628: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x53c628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c62c: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x53c62cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x53c630: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x53c630u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x53c634: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x53C634u;
    SET_GPR_U32(ctx, 31, 0x53C63Cu);
    ctx->pc = 0x53C638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C634u;
    // 0x53c638: 0x240a0009  addiu       $t2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x53C634u, 0x53C63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C63Cu;
label_53c63c:
    // 0x53c63c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x53C63Cu;
    {
        const bool branch_taken_0x53c63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53C640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C63Cu;
        // 0x53c640: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c63c) {
            ctx->pc = 0x53C664u;
            goto label_53c664;
        }
    }
    ctx->pc = 0x53C644u;
    // 0x53c644: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x53c644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x53c648: 0xa7b10004  sh          $s1, 0x4($sp)
    ctx->pc = 0x53c648u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x53c64c: 0x24a53320  addiu       $a1, $a1, 0x3320
    ctx->pc = 0x53c64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13088));
    // 0x53c650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53c650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c654: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x53c654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c658: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x53C658u;
    SET_GPR_U32(ctx, 31, 0x53C660u);
    ctx->pc = 0x53C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C658u;
    // 0x53c65c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x53C658u, 0x53C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C660u;
label_53c660:
    // 0x53c660: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x53c660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_53c664:
    // 0x53c664: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x53C664u;
    {
        const bool branch_taken_0x53c664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C664u;
        // 0x53c668: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c664) {
            ctx->pc = 0x53C678u;
            goto label_53c678;
        }
    }
    ctx->pc = 0x53C66Cu;
    // 0x53c66c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x53C66Cu;
    SET_GPR_U32(ctx, 31, 0x53C674u);
    ctx->pc = 0x53C670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C66Cu;
    // 0x53c670: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x53C66Cu, 0x53C674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C674u;
label_53c674:
    // 0x53c674: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x53c674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_53c678:
    // 0x53c678: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x53c678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53c67c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x53c67cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53c680: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x53c680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53c684: 0x3e00008  jr          $ra
    ctx->pc = 0x53C684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C684u;
        // 0x53c688: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53C684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53C68Cu;
    // 0x53c68c: 0x0  nop
    ctx->pc = 0x53c68cu;
    // NOP
}
