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

// Function: FUN_0076bf20
// Address: 0x76bf20 - 0x76bfac
void FUN_0076bf20_0x76bf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076bf20_0x76bf20");
#endif

    switch (ctx->pc) {
        case 0x76bf4cu: goto label_76bf4c;
        case 0x76bf54u: goto label_76bf54;
        case 0x76bf60u: goto label_76bf60;
        case 0x76bf80u: goto label_76bf80;
        case 0x76bf88u: goto label_76bf88;
        case 0x76bf94u: goto label_76bf94;
        default: break;
    }

    ctx->pc = 0x76bf20u;

    // 0x76bf20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x76bf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x76bf24: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x76bf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x76bf28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x76bf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x76bf2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76bf2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bf30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x76bf30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x76bf34: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x76bf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x76bf38: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x76bf38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x76bf3c: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x76BF3Cu;
    {
        const bool branch_taken_0x76bf3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76bf3c) {
            ctx->pc = 0x76BF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76BF3Cu;
            // 0x76bf40: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76BF98u;
            goto label_76bf98;
        }
    }
    ctx->pc = 0x76BF44u;
    // 0x76bf44: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x76BF44u;
    SET_GPR_U32(ctx, 31, 0x76BF4Cu);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x76BF44u, 0x76BF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BF4Cu;
label_76bf4c:
    // 0x76bf4c: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x76BF4Cu;
    SET_GPR_U32(ctx, 31, 0x76BF54u);
    ctx->pc = 0x76BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BF4Cu;
    // 0x76bf50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x76BF4Cu, 0x76BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BF54u;
label_76bf54:
    // 0x76bf54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76bf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bf58: 0xc1dae8a  jal         func_76BA28
    ctx->pc = 0x76BF58u;
    SET_GPR_U32(ctx, 31, 0x76BF60u);
    ctx->pc = 0x76BF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BF58u;
    // 0x76bf5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BA28u, 0x76BF58u, 0x76BF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BF60u;
label_76bf60:
    // 0x76bf60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x76bf60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bf64: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x76bf64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x76bf68: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x76bf68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x76bf6c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x76BF6Cu;
    {
        const bool branch_taken_0x76bf6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76bf6c) {
            ctx->pc = 0x76BF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76BF6Cu;
            // 0x76bf70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76BF98u;
            goto label_76bf98;
        }
    }
    ctx->pc = 0x76BF74u;
    // 0x76bf74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x76bf74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bf78: 0xc1daea4  jal         func_76BA90
    ctx->pc = 0x76BF78u;
    SET_GPR_U32(ctx, 31, 0x76BF80u);
    ctx->pc = 0x76BF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BF78u;
    // 0x76bf7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BA90u, 0x76BF78u, 0x76BF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BF80u;
label_76bf80:
    // 0x76bf80: 0xc1daec4  jal         func_76BB10
    ctx->pc = 0x76BF80u;
    SET_GPR_U32(ctx, 31, 0x76BF88u);
    ctx->pc = 0x76BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BF80u;
    // 0x76bf84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BB10u, 0x76BF80u, 0x76BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BF88u;
label_76bf88:
    // 0x76bf88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76bf88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bf8c: 0xc1daeee  jal         func_76BBB8
    ctx->pc = 0x76BF8Cu;
    SET_GPR_U32(ctx, 31, 0x76BF94u);
    ctx->pc = 0x76BF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76BF8Cu;
    // 0x76bf90: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BBB8u, 0x76BF8Cu, 0x76BF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76BF94u;
label_76bf94:
    // 0x76bf94: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x76bf94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_76bf98:
    // 0x76bf98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x76bf98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76bf9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x76bf9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76bfa0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x76bfa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76bfa4: 0x3e00008  jr          $ra
    ctx->pc = 0x76BFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76BFA4u;
        // 0x76bfa8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76BFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76BFACu;
}
