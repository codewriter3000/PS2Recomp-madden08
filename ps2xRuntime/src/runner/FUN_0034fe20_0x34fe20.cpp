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

// Function: FUN_0034fe20
// Address: 0x34fe20 - 0x34feb0
void FUN_0034fe20_0x34fe20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034fe20_0x34fe20");
#endif

    switch (ctx->pc) {
        case 0x34fe48u: goto label_34fe48;
        case 0x34fe50u: goto label_34fe50;
        case 0x34fe64u: goto label_34fe64;
        case 0x34fe78u: goto label_34fe78;
        case 0x34fe84u: goto label_34fe84;
        case 0x34fe94u: goto label_34fe94;
        default: break;
    }

    ctx->pc = 0x34fe20u;

    // 0x34fe20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34fe20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x34fe24: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34fe24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x34fe28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34fe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34fe2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34fe2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fe30: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34fe30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x34fe34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34fe34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fe38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34fe38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x34fe3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34fe3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x34fe40: 0xc117a02  jal         func_45E808
    ctx->pc = 0x34FE40u;
    SET_GPR_U32(ctx, 31, 0x34FE48u);
    ctx->pc = 0x34FE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FE40u;
    // 0x34fe44: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34FE40u, 0x34FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FE48u;
label_34fe48:
    // 0x34fe48: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x34FE48u;
    SET_GPR_U32(ctx, 31, 0x34FE50u);
    ctx->pc = 0x34FE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FE48u;
    // 0x34fe4c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34FE48u, 0x34FE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FE50u;
label_34fe50:
    // 0x34fe50: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34fe50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fe54: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x34fe54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x34fe58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34fe58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fe5c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x34FE5Cu;
    SET_GPR_U32(ctx, 31, 0x34FE64u);
    ctx->pc = 0x34FE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FE5Cu;
    // 0x34fe60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34FE5Cu, 0x34FE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FE64u;
label_34fe64:
    // 0x34fe64: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x34fe64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34fe68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34fe68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fe6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34fe6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fe70: 0xc0dc3ca  jal         func_370F28
    ctx->pc = 0x34FE70u;
    SET_GPR_U32(ctx, 31, 0x34FE78u);
    ctx->pc = 0x34FE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FE70u;
    // 0x34fe74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x370F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x370F28u, 0x34FE70u, 0x34FE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FE78u;
label_34fe78:
    // 0x34fe78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34fe78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fe7c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x34FE7Cu;
    SET_GPR_U32(ctx, 31, 0x34FE84u);
    ctx->pc = 0x34FE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FE7Cu;
    // 0x34fe80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34FE7Cu, 0x34FE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FE84u;
label_34fe84:
    // 0x34fe84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34fe84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fe88: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x34fe88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34fe8c: 0xc0d3fac  jal         func_34FEB0
    ctx->pc = 0x34FE8Cu;
    SET_GPR_U32(ctx, 31, 0x34FE94u);
    ctx->pc = 0x34FE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34FE8Cu;
    // 0x34fe90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FEB0u, 0x34FE8Cu, 0x34FE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34FE94u;
label_34fe94:
    // 0x34fe94: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34fe94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34fe98: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34fe98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34fe9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34fe9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34fea0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34fea0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34fea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34fea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34fea8: 0x3e00008  jr          $ra
    ctx->pc = 0x34FEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34FEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FEA8u;
        // 0x34feac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34FEB0u;
}
