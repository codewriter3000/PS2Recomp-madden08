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

// Function: sub_003AE710
// Address: 0x3ae710 - 0x3ae7d0
void sub_003AE710_0x3ae710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AE710_0x3ae710");
#endif

    switch (ctx->pc) {
        case 0x3ae74cu: goto label_3ae74c;
        case 0x3ae758u: goto label_3ae758;
        case 0x3ae760u: goto label_3ae760;
        case 0x3ae784u: goto label_3ae784;
        case 0x3ae7a4u: goto label_3ae7a4;
        default: break;
    }

    ctx->pc = 0x3ae710u;

    // 0x3ae710: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3ae710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3ae714: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3ae714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3ae718: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3ae718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3ae71c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ae71cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae720: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3ae720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3ae724: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3ae724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3ae728: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3ae728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae72c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3ae72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3ae730: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3ae730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3ae734: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3ae734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3ae738: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3ae738u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae73c: 0xa2400290  sb          $zero, 0x290($s2)
    ctx->pc = 0x3ae73cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 656), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ae740: 0x8f9043a0  lw          $s0, 0x43A0($gp)
    ctx->pc = 0x3ae740u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3ae744: 0xc0ec210  jal         func_3B0840
    ctx->pc = 0x3AE744u;
    SET_GPR_U32(ctx, 31, 0x3AE74Cu);
    ctx->pc = 0x3AE748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE744u;
    // 0x3ae748: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3AE744u, 0x3AE74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE74Cu;
label_3ae74c:
    // 0x3ae74c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ae74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3ae750: 0xc0ec18a  jal         func_3B0628
    ctx->pc = 0x3AE750u;
    SET_GPR_U32(ctx, 31, 0x3AE758u);
    ctx->pc = 0x3AE754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE750u;
    // 0x3ae754: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0628u, 0x3AE750u, 0x3AE758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE758u;
label_3ae758:
    // 0x3ae758: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3ae758u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae75c: 0x0  nop
    ctx->pc = 0x3ae75cu;
    // NOP
label_3ae760:
    // 0x3ae760: 0x8e420100  lw          $v0, 0x100($s2)
    ctx->pc = 0x3ae760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 256)));
    // 0x3ae764: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x3ae764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3ae768: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3AE768u;
    {
        const bool branch_taken_0x3ae768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE768u;
        // 0x3ae76c: 0x26500290  addiu       $s0, $s2, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae768) {
            ctx->pc = 0x3AE7A4u;
            goto label_3ae7a4;
        }
    }
    ctx->pc = 0x3AE770u;
    // 0x3ae770: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3ae770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae774: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3ae774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae778: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3ae778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae77c: 0xc0fe1aa  jal         func_3F86A8
    ctx->pc = 0x3AE77Cu;
    SET_GPR_U32(ctx, 31, 0x3AE784u);
    ctx->pc = 0x3AE780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE77Cu;
    // 0x3ae780: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F86A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F86A8u, 0x3AE77Cu, 0x3AE784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE784u;
label_3ae784:
    // 0x3ae784: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3AE784u;
    {
        const bool branch_taken_0x3ae784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AE788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE784u;
        // 0x3ae788: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae784) {
            ctx->pc = 0x3AE7A4u;
            goto label_3ae7a4;
        }
    }
    ctx->pc = 0x3AE78Cu;
    // 0x3ae78c: 0x1455fff4  bne         $v0, $s5, . + 4 + (-0xC << 2)
    ctx->pc = 0x3AE78Cu;
    {
        const bool branch_taken_0x3ae78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x3AE790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE78Cu;
        // 0x3ae790: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae78c) {
            ctx->pc = 0x3AE760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ae760;
        }
    }
    ctx->pc = 0x3AE794u;
    // 0x3ae794: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ae794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae798: 0x27a50008  addiu       $a1, $sp, 0x8
    ctx->pc = 0x3ae798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x3ae79c: 0xc117104  jal         func_45C410
    ctx->pc = 0x3AE79Cu;
    SET_GPR_U32(ctx, 31, 0x3AE7A4u);
    ctx->pc = 0x3AE7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE79Cu;
    // 0x3ae7a0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3AE79Cu, 0x3AE7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE7A4u;
label_3ae7a4:
    // 0x3ae7a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ae7a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae7a8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3ae7a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3ae7ac: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3ae7acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3ae7b0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3ae7b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3ae7b4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3ae7b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3ae7b8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3ae7b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ae7bc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3ae7bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ae7c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3ae7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ae7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AE7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE7C4u;
        // 0x3ae7c8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE7CCu;
    // 0x3ae7cc: 0x0  nop
    ctx->pc = 0x3ae7ccu;
    // NOP
}
