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

// Function: FUN_007f9938
// Address: 0x7f9938 - 0x7f99b8
void FUN_007f9938_0x7f9938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f9938_0x7f9938");
#endif

    switch (ctx->pc) {
        case 0x7f9968u: goto label_7f9968;
        case 0x7f9988u: goto label_7f9988;
        case 0x7f9998u: goto label_7f9998;
        default: break;
    }

    ctx->pc = 0x7f9938u;

    // 0x7f9938: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x7f9938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x7f993c: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x7f993cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x7f9940: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x7f9940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x7f9944: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x7f9944u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9948: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x7f9948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x7f994c: 0xe7980b  movn        $s3, $a3, $a3
    ctx->pc = 0x7f994cu;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 7));
    // 0x7f9950: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x7f9950u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f9954: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7f9954u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9958: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x7f9958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x7f995c: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x7f995cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x7f9960: 0xc202414  jal         func_809050
    ctx->pc = 0x7F9960u;
    SET_GPR_U32(ctx, 31, 0x7F9968u);
    ctx->pc = 0x7F9964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9960u;
    // 0x7f9964: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809050u, 0x7F9960u, 0x7F9968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9968u;
label_7f9968:
    // 0x7f9968: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f9968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f996c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F996Cu;
    {
        const bool branch_taken_0x7f996c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F996Cu;
        // 0x7f9970: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f996c) {
            ctx->pc = 0x7F999Cu;
            goto label_7f999c;
        }
    }
    ctx->pc = 0x7F9974u;
    // 0x7f9974: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7f9974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9978: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7f9978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f997c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f997cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9980: 0xc20260e  jal         func_809838
    ctx->pc = 0x7F9980u;
    SET_GPR_U32(ctx, 31, 0x7F9988u);
    ctx->pc = 0x7F9984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9980u;
    // 0x7f9984: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809838u, 0x7F9980u, 0x7F9988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9988u;
label_7f9988:
    // 0x7f9988: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x7f9988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x7f998c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f998cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9990: 0xc2024d2  jal         func_809348
    ctx->pc = 0x7F9990u;
    SET_GPR_U32(ctx, 31, 0x7F9998u);
    ctx->pc = 0x7F9994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9990u;
    // 0x7f9994: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809348u, 0x7F9990u, 0x7F9998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9998u;
label_7f9998:
    // 0x7f9998: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f9998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f999c:
    // 0x7f999c: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x7f999cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x7f99a0: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x7f99a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x7f99a4: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x7f99a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7f99a8: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x7f99a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7f99ac: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x7f99acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x7f99b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F99B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F99B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F99B0u;
        // 0x7f99b4: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F99B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F99B8u;
}
