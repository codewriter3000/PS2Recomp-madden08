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

// Function: sub_00458B58
// Address: 0x458b58 - 0x458bd0
void sub_00458B58_0x458b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00458B58_0x458b58");
#endif

    switch (ctx->pc) {
        case 0x458b74u: goto label_458b74;
        case 0x458b7cu: goto label_458b7c;
        case 0x458b94u: goto label_458b94;
        case 0x458ba8u: goto label_458ba8;
        case 0x458bb4u: goto label_458bb4;
        default: break;
    }

    ctx->pc = 0x458b58u;

    // 0x458b58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x458b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x458b5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x458b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x458b60: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x458b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x458b64: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x458b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x458b68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x458b6c: 0xc117188  jal         func_45C620
    ctx->pc = 0x458B6Cu;
    SET_GPR_U32(ctx, 31, 0x458B74u);
    ctx->pc = 0x458B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458B6Cu;
    // 0x458b70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x458B6Cu, 0x458B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458B74u;
label_458b74:
    // 0x458b74: 0xc117a02  jal         func_45E808
    ctx->pc = 0x458B74u;
    SET_GPR_U32(ctx, 31, 0x458B7Cu);
    ctx->pc = 0x458B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458B74u;
    // 0x458b78: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x458B74u, 0x458B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458B7Cu;
label_458b7c:
    // 0x458b7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x458b7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458b80: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x458b80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458b84: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x458b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x458b88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x458b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458b8c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x458B8Cu;
    SET_GPR_U32(ctx, 31, 0x458B94u);
    ctx->pc = 0x458B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458B8Cu;
    // 0x458b90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x458B8Cu, 0x458B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458B94u;
label_458b94:
    // 0x458b94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x458b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458b98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x458b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458b9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x458b9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458ba0: 0xc11600c  jal         func_458030
    ctx->pc = 0x458BA0u;
    SET_GPR_U32(ctx, 31, 0x458BA8u);
    ctx->pc = 0x458BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458BA0u;
    // 0x458ba4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x458BA0u, 0x458BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458BA8u;
label_458ba8:
    // 0x458ba8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x458ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458bac: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x458BACu;
    SET_GPR_U32(ctx, 31, 0x458BB4u);
    ctx->pc = 0x458BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458BACu;
    // 0x458bb0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x458BACu, 0x458BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458BB4u;
label_458bb4:
    // 0x458bb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x458bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x458bb8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x458bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x458bbc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x458bbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x458bc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x458bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x458BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458BC4u;
        // 0x458bc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x458BCCu;
    // 0x458bcc: 0x0  nop
    ctx->pc = 0x458bccu;
    // NOP
}
