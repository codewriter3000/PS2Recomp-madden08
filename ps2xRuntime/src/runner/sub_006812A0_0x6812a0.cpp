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

// Function: sub_006812A0
// Address: 0x6812a0 - 0x6812f0
void sub_006812A0_0x6812a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006812A0_0x6812a0");
#endif

    switch (ctx->pc) {
        case 0x6812c0u: goto label_6812c0;
        default: break;
    }

    ctx->pc = 0x6812a0u;

    // 0x6812a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6812a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6812a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6812a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6812a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6812a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6812ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6812acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6812b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6812b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6812b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6812b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6812b8: 0xc1a0106  jal         func_680418
    ctx->pc = 0x6812B8u;
    SET_GPR_U32(ctx, 31, 0x6812C0u);
    ctx->pc = 0x6812BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6812B8u;
    // 0x6812bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680418u, 0x6812B8u, 0x6812C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6812C0u;
label_6812c0:
    // 0x6812c0: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6812C0u;
    {
        const bool branch_taken_0x6812c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6812C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6812C0u;
        // 0x6812c4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6812c0) {
            ctx->pc = 0x6812CCu;
            goto label_6812cc;
        }
    }
    ctx->pc = 0x6812C8u;
    // 0x6812c8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x6812c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_6812cc:
    // 0x6812cc: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6812CCu;
    {
        const bool branch_taken_0x6812cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6812D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6812CCu;
        // 0x6812d0: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6812cc) {
            ctx->pc = 0x6812D8u;
            goto label_6812d8;
        }
    }
    ctx->pc = 0x6812D4u;
    // 0x6812d4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x6812d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_6812d8:
    // 0x6812d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6812d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6812dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6812dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6812e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6812e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6812e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6812E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6812E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6812E4u;
        // 0x6812e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6812E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6812ECu;
    // 0x6812ec: 0x0  nop
    ctx->pc = 0x6812ecu;
    // NOP
}
