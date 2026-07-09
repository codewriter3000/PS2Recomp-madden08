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

// Function: sub_006AF158
// Address: 0x6af158 - 0x6af1e8
void sub_006AF158_0x6af158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AF158_0x6af158");
#endif

    switch (ctx->pc) {
        case 0x6af198u: goto label_6af198;
        case 0x6af1b4u: goto label_6af1b4;
        default: break;
    }

    ctx->pc = 0x6af158u;

    // 0x6af158: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6af158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6af15c: 0x8f82b850  lw          $v0, -0x47B0($gp)
    ctx->pc = 0x6af15cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af160: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6af160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6af164: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6af164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af168: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6af168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6af16c: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6af16cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6af170: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6af170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6af174: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6af174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af178: 0x26103b40  addiu       $s0, $s0, 0x3B40
    ctx->pc = 0x6af178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15168));
    // 0x6af17c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af180: 0x8c47005c  lw          $a3, 0x5C($v0)
    ctx->pc = 0x6af180u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x6af184: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6af184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af188: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6af188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6af18c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6af18cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af190: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF190u;
    SET_GPR_U32(ctx, 31, 0x6AF198u);
    ctx->pc = 0x6AF194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF190u;
    // 0x6af194: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF190u, 0x6AF198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF198u;
label_6af198:
    // 0x6af198: 0x8f83b850  lw          $v1, -0x47B0($gp)
    ctx->pc = 0x6af198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6af19c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6af19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af1a0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6af1a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af1a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6af1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6af1a8: 0x8c670060  lw          $a3, 0x60($v1)
    ctx->pc = 0x6af1a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x6af1ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AF1ACu;
    SET_GPR_U32(ctx, 31, 0x6AF1B4u);
    ctx->pc = 0x6AF1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AF1ACu;
    // 0x6af1b0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AF1ACu, 0x6AF1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AF1B4u;
label_6af1b4:
    // 0x6af1b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6af1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6af1b8: 0x2c63000b  sltiu       $v1, $v1, 0xB
    ctx->pc = 0x6af1b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6af1bc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AF1BCu;
    {
        const bool branch_taken_0x6af1bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AF1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF1BCu;
        // 0x6af1c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6af1bc) {
            ctx->pc = 0x6AF1D0u;
            goto label_6af1d0;
        }
    }
    ctx->pc = 0x6AF1C4u;
    // 0x6af1c4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6af1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6af1c8: 0x2c42000c  sltiu       $v0, $v0, 0xC
    ctx->pc = 0x6af1c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6af1cc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6af1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_6af1d0:
    // 0x6af1d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6af1d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6af1d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6af1d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6af1d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6af1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6af1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6AF1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AF1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AF1DCu;
        // 0x6af1e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AF1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AF1E4u;
    // 0x6af1e4: 0x0  nop
    ctx->pc = 0x6af1e4u;
    // NOP
}
