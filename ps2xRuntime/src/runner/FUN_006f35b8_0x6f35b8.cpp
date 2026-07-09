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

// Function: FUN_006f35b8
// Address: 0x6f35b8 - 0x6f3618
void FUN_006f35b8_0x6f35b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f35b8_0x6f35b8");
#endif

    switch (ctx->pc) {
        case 0x6f35f4u: goto label_6f35f4;
        case 0x6f3604u: goto label_6f3604;
        default: break;
    }

    ctx->pc = 0x6f35b8u;

    // 0x6f35b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6f35b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6f35bc: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6f35bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f35c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6f35c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6f35c4: 0x24c80001  addiu       $t0, $a2, 0x1
    ctx->pc = 0x6f35c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6f35c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6f35c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6f35cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f35ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f35d0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6f35d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f35d4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f35d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f35d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f35d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f35dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f35dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f35e0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6f35e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f35e4: 0x24a51260  addiu       $a1, $a1, 0x1260
    ctx->pc = 0x6f35e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4704));
    // 0x6f35e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f35e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f35ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F35ECu;
    SET_GPR_U32(ctx, 31, 0x6F35F4u);
    ctx->pc = 0x6F35F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F35ECu;
    // 0x6f35f0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F35ECu, 0x6F35F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F35F4u;
label_6f35f4:
    // 0x6f35f4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6f35f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f35f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f35f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f35fc: 0xc1bcd3a  jal         func_6F34E8
    ctx->pc = 0x6F35FCu;
    SET_GPR_U32(ctx, 31, 0x6F3604u);
    ctx->pc = 0x6F3600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F35FCu;
    // 0x6f3600: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F34E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F34E8u, 0x6F35FCu, 0x6F3604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3604u;
label_6f3604:
    // 0x6f3604: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6f3604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f3608: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6f3608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f360c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f360cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f3610: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3610u;
        // 0x6f3614: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F3618u;
}
