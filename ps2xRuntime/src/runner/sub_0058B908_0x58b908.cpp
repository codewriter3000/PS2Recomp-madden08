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

// Function: sub_0058B908
// Address: 0x58b908 - 0x58b970
void sub_0058B908_0x58b908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058B908_0x58b908");
#endif

    switch (ctx->pc) {
        case 0x58b964u: goto label_58b964;
        default: break;
    }

    ctx->pc = 0x58b908u;

    // 0x58b908: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58b908u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58b90c: 0x244227e8  addiu       $v0, $v0, 0x27E8
    ctx->pc = 0x58b90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10216));
    // 0x58b910: 0x3e00008  jr          $ra
    ctx->pc = 0x58B910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B918u;
    // 0x58b918: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x58b918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b91c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58b91cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58b920: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x58b920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x58b924: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58b924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58b928: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58b928u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58b92c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b930: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x58b930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x58b934: 0x24428980  addiu       $v0, $v0, -0x7680
    ctx->pc = 0x58b934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936960));
    // 0x58b938: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x58b938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x58b93c: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x58b93cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
    // 0x58b940: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x58b940u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x58b944: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x58b944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x58b948: 0xacc3000c  sw          $v1, 0xC($a2)
    ctx->pc = 0x58b948u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 3));
    // 0x58b94c: 0xacc40010  sw          $a0, 0x10($a2)
    ctx->pc = 0x58b94cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 4));
    // 0x58b950: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x58b950u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x58b954: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x58B954u;
    {
        const bool branch_taken_0x58b954 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B954u;
        // 0x58b958: 0xacc40004  sw          $a0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b954) {
            ctx->pc = 0x58B964u;
            goto label_58b964;
        }
    }
    ctx->pc = 0x58B95Cu;
    // 0x58b95c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x58B95Cu;
    SET_GPR_U32(ctx, 31, 0x58B964u);
    ctx->pc = 0x58B960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B95Cu;
    // 0x58b960: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x58B95Cu, 0x58B964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B964u;
label_58b964:
    // 0x58b964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b968: 0x3e00008  jr          $ra
    ctx->pc = 0x58B968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B968u;
        // 0x58b96c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B970u;
}
