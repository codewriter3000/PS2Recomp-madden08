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

// Function: sub_007CD790
// Address: 0x7cd790 - 0x7cd820
void sub_007CD790_0x7cd790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CD790_0x7cd790");
#endif

    switch (ctx->pc) {
        case 0x7cd7c8u: goto label_7cd7c8;
        case 0x7cd7f0u: goto label_7cd7f0;
        case 0x7cd7fcu: goto label_7cd7fc;
        default: break;
    }

    ctx->pc = 0x7cd790u;

    // 0x7cd790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7cd790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7cd794: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7cd794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7cd798: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7cd798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7cd79c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7cd79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd7a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7cd7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7cd7a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7cd7a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd7a8: 0x8e08000c  lw          $t0, 0xC($s0)
    ctx->pc = 0x7cd7a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7cd7ac: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7CD7ACu;
    {
        const bool branch_taken_0x7cd7ac = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD7ACu;
        // 0x7cd7b0: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd7ac) {
            ctx->pc = 0x7CD7D0u;
            goto label_7cd7d0;
        }
    }
    ctx->pc = 0x7CD7B4u;
    // 0x7cd7b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7cd7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cd7b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cd7b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd7bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7cd7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd7c0: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x7CD7C0u;
    SET_GPR_U32(ctx, 31, 0x7CD7C8u);
    ctx->pc = 0x7CD7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD7C0u;
    // 0x7cd7c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x7CD7C0u, 0x7CD7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD7C8u;
label_7cd7c8:
    // 0x7cd7c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7CD7C8u;
    {
        const bool branch_taken_0x7cd7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD7C8u;
        // 0x7cd7cc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd7c8) {
            ctx->pc = 0x7CD7F4u;
            goto label_7cd7f4;
        }
    }
    ctx->pc = 0x7CD7D0u;
label_7cd7d0:
    // 0x7cd7d0: 0x3c08007d  lui         $t0, 0x7D
    ctx->pc = 0x7cd7d0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)125 << 16));
    // 0x7cd7d4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7cd7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cd7d8: 0x2508d1f8  addiu       $t0, $t0, -0x2E08
    ctx->pc = 0x7cd7d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294955512));
    // 0x7cd7dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cd7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd7e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7cd7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd7e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7cd7e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd7e8: 0xc1ecf5a  jal         func_7B3D68
    ctx->pc = 0x7CD7E8u;
    SET_GPR_U32(ctx, 31, 0x7CD7F0u);
    ctx->pc = 0x7CD7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD7E8u;
    // 0x7cd7ec: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3D68u, 0x7CD7E8u, 0x7CD7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD7F0u;
label_7cd7f0:
    // 0x7cd7f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7cd7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7cd7f4:
    // 0x7cd7f4: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7CD7F4u;
    SET_GPR_U32(ctx, 31, 0x7CD7FCu);
    ctx->pc = 0x7CD7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD7F4u;
    // 0x7cd7f8: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7CD7F4u, 0x7CD7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD7FCu;
label_7cd7fc:
    // 0x7cd7fc: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x7cd7fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7cd800: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7cd800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cd804: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7cd804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7cd808: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7cd808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd80c: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x7cd80cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x7cd810: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7cd810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cd814: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD814u;
        // 0x7cd818: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD81Cu;
    // 0x7cd81c: 0x0  nop
    ctx->pc = 0x7cd81cu;
    // NOP
}
