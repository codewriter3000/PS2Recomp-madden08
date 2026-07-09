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

// Function: FUN_0065f6d0
// Address: 0x65f6d0 - 0x65f768
void FUN_0065f6d0_0x65f6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065f6d0_0x65f6d0");
#endif

    switch (ctx->pc) {
        case 0x65f6f4u: goto label_65f6f4;
        case 0x65f70cu: goto label_65f70c;
        case 0x65f750u: goto label_65f750;
        default: break;
    }

    ctx->pc = 0x65f6d0u;

    // 0x65f6d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x65f6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x65f6d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x65f6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65f6d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x65f6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x65f6dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x65f6dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f6e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x65f6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x65f6e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x65f6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f6e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x65f6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x65f6ec: 0xc197bdc  jal         func_65EF70
    ctx->pc = 0x65F6ECu;
    SET_GPR_U32(ctx, 31, 0x65F6F4u);
    ctx->pc = 0x65F6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F6ECu;
    // 0x65f6f0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65EF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65EF70u, 0x65F6ECu, 0x65F6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F6F4u;
label_65f6f4:
    // 0x65f6f4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x65F6F4u;
    {
        const bool branch_taken_0x65f6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F6F4u;
        // 0x65f6f8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f6f4) {
            ctx->pc = 0x65F750u;
            goto label_65f750;
        }
    }
    ctx->pc = 0x65F6FCu;
    // 0x65f6fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65f6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f700: 0x24a5c478  addiu       $a1, $a1, -0x3B88
    ctx->pc = 0x65f700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952056));
    // 0x65f704: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F704u;
    SET_GPR_U32(ctx, 31, 0x65F70Cu);
    ctx->pc = 0x65F708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F704u;
    // 0x65f708: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F704u, 0x65F70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F70Cu;
label_65f70c:
    // 0x65f70c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x65f70cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65f710: 0x2c820011  sltiu       $v0, $a0, 0x11
    ctx->pc = 0x65f710u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x65f714: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x65F714u;
    {
        const bool branch_taken_0x65f714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F714u;
        // 0x65f718: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65f714) {
            ctx->pc = 0x65F750u;
            goto label_65f750;
        }
    }
    ctx->pc = 0x65F71Cu;
    // 0x65f71c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x65f71cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x65f720: 0x244208b0  addiu       $v0, $v0, 0x8B0
    ctx->pc = 0x65f720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2224));
    // 0x65f724: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65f724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65f728: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65f728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65f72c: 0x24a5d710  addiu       $a1, $a1, -0x28F0
    ctx->pc = 0x65f72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956816));
    // 0x65f730: 0x94690000  lhu         $t1, 0x0($v1)
    ctx->pc = 0x65f730u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x65f734: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x65f734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f738: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x65f738u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f73c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x65f73cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f740: 0x894821  addu        $t1, $a0, $t1
    ctx->pc = 0x65f740u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x65f744: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x65f744u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65f748: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65F748u;
    SET_GPR_U32(ctx, 31, 0x65F750u);
    ctx->pc = 0x65F74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65F748u;
    // 0x65f74c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65F748u, 0x65F750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65F750u;
label_65f750:
    // 0x65f750: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x65f750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65f754: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x65f754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65f758: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x65f758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65f75c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x65f75cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65f760: 0x3e00008  jr          $ra
    ctx->pc = 0x65F760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65F760u;
        // 0x65f764: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65F760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65F768u;
}
