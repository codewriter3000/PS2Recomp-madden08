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

// Function: sub_002BAA30
// Address: 0x2baa30 - 0x2baa98
void sub_002BAA30_0x2baa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BAA30_0x2baa30");
#endif

    switch (ctx->pc) {
        case 0x2baa58u: goto label_2baa58;
        case 0x2baa68u: goto label_2baa68;
        case 0x2baa70u: goto label_2baa70;
        case 0x2baa7cu: goto label_2baa7c;
        default: break;
    }

    ctx->pc = 0x2baa30u;

    // 0x2baa30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2baa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2baa34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2baa34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2baa38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2baa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2baa3c: 0x38d00001  xori        $s0, $a2, 0x1
    ctx->pc = 0x2baa3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x2baa40: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2baa40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2baa44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2baa44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baa48: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2baa48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baa4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2baa4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2baa50: 0xc0aeb7e  jal         func_2BADF8
    ctx->pc = 0x2BAA50u;
    SET_GPR_U32(ctx, 31, 0x2BAA58u);
    ctx->pc = 0x2BAA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BAA50u;
    // 0x2baa54: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BADF8u, 0x2BAA50u, 0x2BAA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BAA58u;
label_2baa58:
    // 0x2baa58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2baa58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baa5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2baa5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baa60: 0xc0743c0  jal         func_1D0F00
    ctx->pc = 0x2BAA60u;
    SET_GPR_U32(ctx, 31, 0x2BAA68u);
    ctx->pc = 0x2BAA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BAA60u;
    // 0x2baa64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F00u, 0x2BAA60u, 0x2BAA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BAA68u;
label_2baa68:
    // 0x2baa68: 0xc0aeaa6  jal         func_2BAA98
    ctx->pc = 0x2BAA68u;
    SET_GPR_U32(ctx, 31, 0x2BAA70u);
    ctx->pc = 0x2BAA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BAA98u, 0x2BAA68u, 0x2BAA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BAA70u;
label_2baa70:
    // 0x2baa70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2baa70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2baa74: 0xc0aea06  jal         func_2BA818
    ctx->pc = 0x2BAA74u;
    SET_GPR_U32(ctx, 31, 0x2BAA7Cu);
    ctx->pc = 0x2BAA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BAA74u;
    // 0x2baa78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA818u, 0x2BAA74u, 0x2BAA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BAA7Cu;
label_2baa7c:
    // 0x2baa7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2baa7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2baa80: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2baa80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2baa84: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2baa84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2baa88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2baa88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2baa8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BAA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BAA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BAA8Cu;
        // 0x2baa90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BAA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BAA94u;
    // 0x2baa94: 0x0  nop
    ctx->pc = 0x2baa94u;
    // NOP
}
