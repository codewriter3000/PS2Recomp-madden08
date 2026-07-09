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

// Function: sub_0076FA80
// Address: 0x76fa80 - 0x76fbb0
void sub_0076FA80_0x76fa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076FA80_0x76fa80");
#endif

    switch (ctx->pc) {
        case 0x76faa8u: goto label_76faa8;
        case 0x76fb28u: goto label_76fb28;
        case 0x76fb88u: goto label_76fb88;
        default: break;
    }

    ctx->pc = 0x76fa80u;

    // 0x76fa80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x76fa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x76fa84: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x76fa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x76fa88: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x76fa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x76fa8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x76fa8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fa90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x76fa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x76fa94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76fa94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fa98: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x76fa98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x76fa9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76fa9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76faa0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x76FAA0u;
    SET_GPR_U32(ctx, 31, 0x76FAA8u);
    ctx->pc = 0x76FAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FAA0u;
    // 0x76faa4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x76FAA0u, 0x76FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FAA8u;
label_76faa8:
    // 0x76faa8: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x76FAA8u;
    {
        const bool branch_taken_0x76faa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FAA8u;
        // 0x76faac: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76faa8) {
            ctx->pc = 0x76FB54u;
            goto label_76fb54;
        }
    }
    ctx->pc = 0x76FAB0u;
    // 0x76fab0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x76fab0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x76fab4: 0x2e040002  sltiu       $a0, $s0, 0x2
    ctx->pc = 0x76fab4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x76fab8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x76fab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x76fabc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x76fabcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76fac0: 0x8c4301d8  lw          $v1, 0x1D8($v0)
    ctx->pc = 0x76fac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 472)));
    // 0x76fac4: 0x2c730001  sltiu       $s3, $v1, 0x1
    ctx->pc = 0x76fac4u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x76fac8: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x76FAC8u;
    {
        const bool branch_taken_0x76fac8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FAC8u;
        // 0x76facc: 0xa4800a  movz        $s0, $a1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fac8) {
            ctx->pc = 0x76FAF0u;
            goto label_76faf0;
        }
    }
    ctx->pc = 0x76FAD0u;
    // 0x76fad0: 0x16050008  bne         $s0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x76FAD0u;
    {
        const bool branch_taken_0x76fad0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 5));
        ctx->pc = 0x76FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FAD0u;
        // 0x76fad4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fad0) {
            ctx->pc = 0x76FAF4u;
            goto label_76faf4;
        }
    }
    ctx->pc = 0x76FAD8u;
    // 0x76fad8: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x76fad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x76fadc: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x76fadcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x76fae0: 0x8c828f7c  lw          $v0, -0x7084($a0)
    ctx->pc = 0x76fae0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x878F7Cu));
    // 0x76fae4: 0x8ca38f6c  lw          $v1, -0x7094($a1)
    ctx->pc = 0x76fae4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x878F6Cu));
    // 0x76fae8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x76fae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x76faec: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x76faecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_76faf0:
    // 0x76faf0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x76faf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_76faf4:
    // 0x76faf4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x76faf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x76faf8: 0x24428f48  addiu       $v0, $v0, -0x70B8
    ctx->pc = 0x76faf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938440));
    // 0x76fafc: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x76fafcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x76fb00: 0x24638f58  addiu       $v1, $v1, -0x70A8
    ctx->pc = 0x76fb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938456));
    // 0x76fb04: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x76fb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x76fb08: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x76fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x76fb0c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x76fb0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76fb10: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x76fb10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x76fb14: 0x262601e4  addiu       $a2, $s1, 0x1E4
    ctx->pc = 0x76fb14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 484));
    // 0x76fb18: 0x8e2901e0  lw          $t1, 0x1E0($s1)
    ctx->pc = 0x76fb18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 480)));
    // 0x76fb1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76fb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fb20: 0xc20553e  jal         func_8154F8
    ctx->pc = 0x76FB20u;
    SET_GPR_U32(ctx, 31, 0x76FB28u);
    ctx->pc = 0x76FB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FB20u;
    // 0x76fb24: 0x262501c8  addiu       $a1, $s1, 0x1C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8154F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8154F8u, 0x76FB20u, 0x76FB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FB28u;
label_76fb28:
    // 0x76fb28: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76fb28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fb2c: 0x50c00018  beql        $a2, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x76FB2Cu;
    {
        const bool branch_taken_0x76fb2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x76fb2c) {
            ctx->pc = 0x76FB30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76FB2Cu;
            // 0x76fb30: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76FB90u;
            goto label_76fb90;
        }
    }
    ctx->pc = 0x76FB34u;
    // 0x76fb34: 0x12600015  beqz        $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x76FB34u;
    {
        const bool branch_taken_0x76fb34 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FB34u;
        // 0x76fb38: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fb34) {
            ctx->pc = 0x76FB8Cu;
            goto label_76fb8c;
        }
    }
    ctx->pc = 0x76FB3Cu;
    // 0x76fb3c: 0x24638f78  addiu       $v1, $v1, -0x7088
    ctx->pc = 0x76fb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938488));
    // 0x76fb40: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x76fb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x76fb44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x76fb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x76fb48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x76fb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x76fb4c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x76FB4Cu;
    {
        const bool branch_taken_0x76fb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FB4Cu;
        // 0x76fb50: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fb4c) {
            ctx->pc = 0x76FB8Cu;
            goto label_76fb8c;
        }
    }
    ctx->pc = 0x76FB54u;
label_76fb54:
    // 0x76fb54: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x76fb54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x76fb58: 0x24428f48  addiu       $v0, $v0, -0x70B8
    ctx->pc = 0x76fb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938440));
    // 0x76fb5c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x76fb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x76fb60: 0x24848f58  addiu       $a0, $a0, -0x70A8
    ctx->pc = 0x76fb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938456));
    // 0x76fb64: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x76fb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x76fb68: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x76fb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x76fb6c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x76fb6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76fb70: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x76fb70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x76fb74: 0x262601e4  addiu       $a2, $s1, 0x1E4
    ctx->pc = 0x76fb74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 484));
    // 0x76fb78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76fb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fb7c: 0x262501c8  addiu       $a1, $s1, 0x1C8
    ctx->pc = 0x76fb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 456));
    // 0x76fb80: 0xc20553e  jal         func_8154F8
    ctx->pc = 0x76FB80u;
    SET_GPR_U32(ctx, 31, 0x76FB88u);
    ctx->pc = 0x76FB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FB80u;
    // 0x76fb84: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8154F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8154F8u, 0x76FB80u, 0x76FB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FB88u;
label_76fb88:
    // 0x76fb88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76fb88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_76fb8c:
    // 0x76fb8c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x76fb8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_76fb90:
    // 0x76fb90: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x76fb90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fb94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x76fb94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76fb98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x76fb98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76fb9c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x76fb9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76fba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76fba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76fba4: 0x3e00008  jr          $ra
    ctx->pc = 0x76FBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FBA4u;
        // 0x76fba8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76FBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76FBACu;
    // 0x76fbac: 0x0  nop
    ctx->pc = 0x76fbacu;
    // NOP
}
