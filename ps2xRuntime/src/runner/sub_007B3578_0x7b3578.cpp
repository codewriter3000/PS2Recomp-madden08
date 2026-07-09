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

// Function: sub_007B3578
// Address: 0x7b3578 - 0x7b35f0
void sub_007B3578_0x7b3578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B3578_0x7b3578");
#endif

    switch (ctx->pc) {
        case 0x7b35a0u: goto label_7b35a0;
        case 0x7b35b0u: goto label_7b35b0;
        case 0x7b35d0u: goto label_7b35d0;
        default: break;
    }

    ctx->pc = 0x7b3578u;

    // 0x7b3578: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b3578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b357c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b357cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b3580: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b3580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b3584: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b3584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3588: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b3588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b358c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7b358cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b3594: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b3594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b3598: 0xc1ecd4c  jal         func_7B3530
    ctx->pc = 0x7B3598u;
    SET_GPR_U32(ctx, 31, 0x7B35A0u);
    ctx->pc = 0x7B359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B3598u;
    // 0x7b359c: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3530u, 0x7B3598u, 0x7B35A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B35A0u;
label_7b35a0:
    // 0x7b35a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b35a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b35a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b35a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b35a8: 0xc1ed150  jal         func_7B4540
    ctx->pc = 0x7B35A8u;
    SET_GPR_U32(ctx, 31, 0x7B35B0u);
    ctx->pc = 0x7B35ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B35A8u;
    // 0x7b35ac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4540u, 0x7B35A8u, 0x7B35B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B35B0u;
label_7b35b0:
    // 0x7b35b0: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x7b35b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7b35b4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7b35b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7b35b8: 0x2048018  mult        $s0, $s0, $a0
    ctx->pc = 0x7b35b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7b35bc: 0x24632ae8  addiu       $v1, $v1, 0x2AE8
    ctx->pc = 0x7b35bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10984));
    // 0x7b35c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b35c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b35c4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x7b35c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7b35c8: 0xc1ecd46  jal         func_7B3518
    ctx->pc = 0x7B35C8u;
    SET_GPR_U32(ctx, 31, 0x7B35D0u);
    ctx->pc = 0x7B35CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B35C8u;
    // 0x7b35cc: 0x8c640024  lw          $a0, 0x24($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3518u, 0x7B35C8u, 0x7B35D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B35D0u;
label_7b35d0:
    // 0x7b35d0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7b35d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7b35d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b35d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b35d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b35d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b35dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b35dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b35e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b35e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b35e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B35E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B35E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B35E4u;
        // 0x7b35e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B35E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B35ECu;
    // 0x7b35ec: 0x0  nop
    ctx->pc = 0x7b35ecu;
    // NOP
}
