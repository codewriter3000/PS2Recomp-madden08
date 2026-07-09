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

// Function: sub_004B22B8
// Address: 0x4b22b8 - 0x4b2328
void sub_004B22B8_0x4b22b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B22B8_0x4b22b8");
#endif

    switch (ctx->pc) {
        case 0x4b22e8u: goto label_4b22e8;
        default: break;
    }

    ctx->pc = 0x4b22b8u;

    // 0x4b22b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4b22b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4b22bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b22bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b22c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b22c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b22c4: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x4b22c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4b22c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4b22c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4b22cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4b22ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b22d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4b22d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b22d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b22d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b22d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b22d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b22dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4b22dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b22e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4B22E0u;
    SET_GPR_U32(ctx, 31, 0x4B22E8u);
    ctx->pc = 0x4B22E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B22E0u;
    // 0x4b22e4: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4B22E0u, 0x4B22E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B22E8u;
label_4b22e8:
    // 0x4b22e8: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4B22E8u;
    {
        const bool branch_taken_0x4b22e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B22ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B22E8u;
        // 0x4b22ec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b22e8) {
            ctx->pc = 0x4B230Cu;
            goto label_4b230c;
        }
    }
    ctx->pc = 0x4B22F0u;
    // 0x4b22f0: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4b22f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4b22f4: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x4b22f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4b22f8: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x4b22f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b22fc: 0xa2200004  sb          $zero, 0x4($s1)
    ctx->pc = 0x4b22fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b2300: 0xa6200008  sh          $zero, 0x8($s1)
    ctx->pc = 0x4b2300u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x4b2304: 0xa2200005  sb          $zero, 0x5($s1)
    ctx->pc = 0x4b2304u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b2308: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x4b2308u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
label_4b230c:
    // 0x4b230c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b230cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b2310: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b2310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b2314: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4b2314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b2318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b2318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b231c: 0x3e00008  jr          $ra
    ctx->pc = 0x4B231Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B231Cu;
        // 0x4b2320: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B231Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2324u;
    // 0x4b2324: 0x0  nop
    ctx->pc = 0x4b2324u;
    // NOP
}
