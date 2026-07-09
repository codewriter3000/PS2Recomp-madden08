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

// Function: sub_006AEB40
// Address: 0x6aeb40 - 0x6aebe0
void sub_006AEB40_0x6aeb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AEB40_0x6aeb40");
#endif

    switch (ctx->pc) {
        case 0x6aeb84u: goto label_6aeb84;
        case 0x6aebb8u: goto label_6aebb8;
        default: break;
    }

    ctx->pc = 0x6aeb40u;

    // 0x6aeb40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6aeb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6aeb44: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x6aeb44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x6aeb48: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x6aeb48u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x6aeb4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6aeb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6aeb50: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x6aeb50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6aeb54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6aeb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6aeb58: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6aeb58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6aeb5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6aeb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6aeb60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6aeb60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aeb64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6aeb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6aeb68: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6aeb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6aeb6c: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AEB6Cu;
    {
        const bool branch_taken_0x6aeb6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x6AEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEB6Cu;
        // 0x6aeb70: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aeb6c) {
            ctx->pc = 0x6AEB7Cu;
            goto label_6aeb7c;
        }
    }
    ctx->pc = 0x6AEB74u;
    // 0x6aeb74: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6AEB74u;
    {
        const bool branch_taken_0x6aeb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEB74u;
        // 0x6aeb78: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aeb74) {
            ctx->pc = 0x6AEBC4u;
            goto label_6aebc4;
        }
    }
    ctx->pc = 0x6AEB7Cu;
label_6aeb7c:
    // 0x6aeb7c: 0xc1ababa  jal         func_6AEAE8
    ctx->pc = 0x6AEB7Cu;
    SET_GPR_U32(ctx, 31, 0x6AEB84u);
    ctx->pc = 0x6AEAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AEAE8u, 0x6AEB7Cu, 0x6AEB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEB84u;
label_6aeb84:
    // 0x6aeb84: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AEB84u;
    {
        const bool branch_taken_0x6aeb84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEB84u;
        // 0x6aeb88: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aeb84) {
            ctx->pc = 0x6AEB94u;
            goto label_6aeb94;
        }
    }
    ctx->pc = 0x6AEB8Cu;
    // 0x6aeb8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6AEB8Cu;
    {
        const bool branch_taken_0x6aeb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEB8Cu;
        // 0x6aeb90: 0x26100032  addiu       $s0, $s0, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aeb8c) {
            ctx->pc = 0x6AEB98u;
            goto label_6aeb98;
        }
    }
    ctx->pc = 0x6AEB94u;
label_6aeb94:
    // 0x6aeb94: 0x26100019  addiu       $s0, $s0, 0x19
    ctx->pc = 0x6aeb94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25));
label_6aeb98:
    // 0x6aeb98: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6aeb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6aeb9c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6aeb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6aeba0: 0x24a53ad0  addiu       $a1, $a1, 0x3AD0
    ctx->pc = 0x6aeba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15056));
    // 0x6aeba4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6aeba4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aeba8: 0x8c470060  lw          $a3, 0x60($v0)
    ctx->pc = 0x6aeba8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    // 0x6aebac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6aebacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aebb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AEBB0u;
    SET_GPR_U32(ctx, 31, 0x6AEBB8u);
    ctx->pc = 0x6AEBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEBB0u;
    // 0x6aebb4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AEBB0u, 0x6AEBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEBB8u;
label_6aebb8:
    // 0x6aebb8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6aebb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aebbc: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x6aebbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6aebc0: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x6aebc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_6aebc4:
    // 0x6aebc4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6aebc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6aebc8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6aebc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6aebcc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6aebccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6aebd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6aebd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6aebd4: 0x3e00008  jr          $ra
    ctx->pc = 0x6AEBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AEBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEBD4u;
        // 0x6aebd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AEBD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AEBDCu;
    // 0x6aebdc: 0x0  nop
    ctx->pc = 0x6aebdcu;
    // NOP
}
