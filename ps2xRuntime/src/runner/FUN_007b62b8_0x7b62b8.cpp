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

// Function: FUN_007b62b8
// Address: 0x7b62b8 - 0x7b6320
void FUN_007b62b8_0x7b62b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b62b8_0x7b62b8");
#endif

    switch (ctx->pc) {
        case 0x7b62d8u: goto label_7b62d8;
        case 0x7b62e0u: goto label_7b62e0;
        case 0x7b62ecu: goto label_7b62ec;
        case 0x7b62f4u: goto label_7b62f4;
        case 0x7b6300u: goto label_7b6300;
        default: break;
    }

    ctx->pc = 0x7b62b8u;

    // 0x7b62b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b62b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b62bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b62bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b62c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b62c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b62c4: 0x3c120095  lui         $s2, 0x95
    ctx->pc = 0x7b62c4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)149 << 16));
    // 0x7b62c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b62c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b62cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B62CCu;
    {
        const bool branch_taken_0x7b62cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B62D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B62CCu;
        // 0x7b62d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b62cc) {
            ctx->pc = 0x7B62E0u;
            goto label_7b62e0;
        }
    }
    ctx->pc = 0x7B62D4u;
    // 0x7b62d4: 0x0  nop
    ctx->pc = 0x7b62d4u;
    // NOP
label_7b62d8:
    // 0x7b62d8: 0xc1f82bc  jal         func_7E0AF0
    ctx->pc = 0x7B62D8u;
    SET_GPR_U32(ctx, 31, 0x7B62E0u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7B62D8u, 0x7B62E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B62E0u;
label_7b62e0:
    // 0x7b62e0: 0x265030f0  addiu       $s0, $s2, 0x30F0
    ctx->pc = 0x7b62e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12528));
    // 0x7b62e4: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7B62E4u;
    SET_GPR_U32(ctx, 31, 0x7B62ECu);
    ctx->pc = 0x7B62E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B62E4u;
    // 0x7b62e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B62E4u, 0x7B62ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B62ECu;
label_7b62ec:
    // 0x7b62ec: 0xc1ed1a6  jal         func_7B4698
    ctx->pc = 0x7B62ECu;
    SET_GPR_U32(ctx, 31, 0x7B62F4u);
    ctx->pc = 0x7B62F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B62ECu;
    // 0x7b62f0: 0x8f8458fc  lw          $a0, 0x58FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4698u, 0x7B62ECu, 0x7B62F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B62F4u;
label_7b62f4:
    // 0x7b62f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b62f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b62f8: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7B62F8u;
    SET_GPR_U32(ctx, 31, 0x7B6300u);
    ctx->pc = 0x7B62FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B62F8u;
    // 0x7b62fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B62F8u, 0x7B6300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B6300u;
label_7b6300:
    // 0x7b6300: 0x1220fff5  beqz        $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x7B6300u;
    {
        const bool branch_taken_0x7b6300 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B6304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6300u;
        // 0x7b6304: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b6300) {
            ctx->pc = 0x7B62D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b62d8;
        }
    }
    ctx->pc = 0x7B6308u;
    // 0x7b6308: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b6308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b630c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b630cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b6310: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b6310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b6314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b6314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b6318: 0x3e00008  jr          $ra
    ctx->pc = 0x7B6318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B6318u;
        // 0x7b631c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B6318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B6320u;
}
