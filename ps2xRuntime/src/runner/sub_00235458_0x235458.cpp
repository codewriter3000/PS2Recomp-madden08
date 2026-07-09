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

// Function: sub_00235458
// Address: 0x235458 - 0x2354c0
void sub_00235458_0x235458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235458_0x235458");
#endif

    switch (ctx->pc) {
        case 0x235490u: goto label_235490;
        case 0x2354a8u: goto label_2354a8;
        default: break;
    }

    ctx->pc = 0x235458u;

    // 0x235458: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x235458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23545c: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x23545cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x235460: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x235460u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x235464: 0x8f83dd30  lw          $v1, -0x22D0($gp)
    ctx->pc = 0x235464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
    // 0x235468: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x235468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x23546c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23546cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235470: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x235470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x235474: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x235474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235478: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x235478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x23547c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x23547cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x235480: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x235480u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x235484: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x235484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x235488: 0xc11bfa4  jal         func_46FE90
    ctx->pc = 0x235488u;
    SET_GPR_U32(ctx, 31, 0x235490u);
    ctx->pc = 0x23548Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235488u;
    // 0x23548c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FE90u, 0x235488u, 0x235490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235490u;
label_235490:
    // 0x235490: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x235490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x235494: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x235494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235498: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x235498u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23549c: 0x24a59750  addiu       $a1, $a1, -0x68B0
    ctx->pc = 0x23549cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940496));
    // 0x2354a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2354A0u;
    SET_GPR_U32(ctx, 31, 0x2354A8u);
    ctx->pc = 0x2354A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2354A0u;
    // 0x2354a4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2354A0u, 0x2354A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2354A8u;
label_2354a8:
    // 0x2354a8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2354a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2354ac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2354acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2354b0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2354b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2354b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2354B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2354B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2354B4u;
        // 0x2354b8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2354B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2354BCu;
    // 0x2354bc: 0x0  nop
    ctx->pc = 0x2354bcu;
    // NOP
}
