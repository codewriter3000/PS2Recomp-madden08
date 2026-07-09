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

// Function: sub_0036ED30
// Address: 0x36ed30 - 0x36edc0
void sub_0036ED30_0x36ed30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036ED30_0x36ed30");
#endif

    switch (ctx->pc) {
        case 0x36ed44u: goto label_36ed44;
        case 0x36ed94u: goto label_36ed94;
        case 0x36eda8u: goto label_36eda8;
        default: break;
    }

    ctx->pc = 0x36ed30u;

    // 0x36ed30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36ed30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x36ed34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36ed34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x36ed38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ed38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36ed3c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x36ED3Cu;
    SET_GPR_U32(ctx, 31, 0x36ED44u);
    ctx->pc = 0x36ED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ED3Cu;
    // 0x36ed40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36ED3Cu, 0x36ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ED44u;
label_36ed44:
    // 0x36ed44: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36ed44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36ed48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36ed48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ed4c: 0x2463b680  addiu       $v1, $v1, -0x4980
    ctx->pc = 0x36ed4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948480));
    // 0x36ed50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36ed50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36ed54: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x36ed54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x36ed58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36ed58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36ed5c: 0x3e00008  jr          $ra
    ctx->pc = 0x36ED5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ED5Cu;
        // 0x36ed60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36ED5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36ED64u;
    // 0x36ed64: 0x0  nop
    ctx->pc = 0x36ed64u;
    // NOP
    // 0x36ed68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36ed68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36ed6c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36ed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36ed70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36ed70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36ed74: 0x2442b680  addiu       $v0, $v0, -0x4980
    ctx->pc = 0x36ed74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948480));
    // 0x36ed78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36ed78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36ed7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36ed7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ed80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ed80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36ed84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36ed84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ed88: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36ed88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36ed8c: 0xc115cda  jal         func_457368
    ctx->pc = 0x36ED8Cu;
    SET_GPR_U32(ctx, 31, 0x36ED94u);
    ctx->pc = 0x36ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36ED8Cu;
    // 0x36ed90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x36ED8Cu, 0x36ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36ED94u;
label_36ed94:
    // 0x36ed94: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36ed94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x36ed98: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36ED98u;
    {
        const bool branch_taken_0x36ed98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36ED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36ED98u;
        // 0x36ed9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ed98) {
            ctx->pc = 0x36EDACu;
            goto label_36edac;
        }
    }
    ctx->pc = 0x36EDA0u;
    // 0x36eda0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36EDA0u;
    SET_GPR_U32(ctx, 31, 0x36EDA8u);
    ctx->pc = 0x36EDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EDA0u;
    // 0x36eda4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36EDA0u, 0x36EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EDA8u;
label_36eda8:
    // 0x36eda8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36eda8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36edac:
    // 0x36edac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36edacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36edb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36edb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36edb4: 0x3e00008  jr          $ra
    ctx->pc = 0x36EDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EDB4u;
        // 0x36edb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36EDBCu;
    // 0x36edbc: 0x0  nop
    ctx->pc = 0x36edbcu;
    // NOP
}
