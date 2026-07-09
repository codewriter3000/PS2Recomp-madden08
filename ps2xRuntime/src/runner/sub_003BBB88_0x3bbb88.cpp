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

// Function: sub_003BBB88
// Address: 0x3bbb88 - 0x3bbc00
void sub_003BBB88_0x3bbb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BBB88_0x3bbb88");
#endif

    switch (ctx->pc) {
        case 0x3bbbb4u: goto label_3bbbb4;
        case 0x3bbbd0u: goto label_3bbbd0;
        case 0x3bbbe0u: goto label_3bbbe0;
        default: break;
    }

    ctx->pc = 0x3bbb88u;

    // 0x3bbb88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bbb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3bbb8c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3bbb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3bbb90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bbb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3bbb94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bbb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3bbb98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bbb98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbb9c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3bbb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3bbba0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bbba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbba4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bbba8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3bbba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbbac: 0xc0ec162  jal         func_3B0588
    ctx->pc = 0x3BBBACu;
    SET_GPR_U32(ctx, 31, 0x3BBBB4u);
    ctx->pc = 0x3BBBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBBACu;
    // 0x3bbbb0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3BBBACu, 0x3BBBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBBB4u;
label_3bbbb4:
    // 0x3bbbb4: 0x8f8345c8  lw          $v1, 0x45C8($gp)
    ctx->pc = 0x3bbbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3bbbb8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3bbbb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbbbc: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x3bbbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3bbbc0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3bbbc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbbc4: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x3bbbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3bbbc8: 0xc0ed6d0  jal         func_3B5B40
    ctx->pc = 0x3BBBC8u;
    SET_GPR_U32(ctx, 31, 0x3BBBD0u);
    ctx->pc = 0x3BBBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBBC8u;
    // 0x3bbbcc: 0x26280018  addiu       $t0, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B5B40u, 0x3BBBC8u, 0x3BBBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBBD0u;
label_3bbbd0:
    // 0x3bbbd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bbbd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbbd4: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x3bbbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x3bbbd8: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BBBD8u;
    SET_GPR_U32(ctx, 31, 0x3BBBE0u);
    ctx->pc = 0x3BBBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBBD8u;
    // 0x3bbbdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBBD8u, 0x3BBBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBBE0u;
label_3bbbe0:
    // 0x3bbbe0: 0xae300028  sw          $s0, 0x28($s1)
    ctx->pc = 0x3bbbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
    // 0x3bbbe4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bbbe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3bbbe8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bbbe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bbbec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3bbbecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bbbf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bbbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x3BBBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBBF4u;
        // 0x3bbbf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBBFCu;
    // 0x3bbbfc: 0x0  nop
    ctx->pc = 0x3bbbfcu;
    // NOP
}
