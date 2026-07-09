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

// Function: sub_003BF298
// Address: 0x3bf298 - 0x3bf330
void sub_003BF298_0x3bf298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BF298_0x3bf298");
#endif

    switch (ctx->pc) {
        case 0x3bf2d4u: goto label_3bf2d4;
        case 0x3bf304u: goto label_3bf304;
        default: break;
    }

    ctx->pc = 0x3bf298u;

    // 0x3bf298: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3bf298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3bf29c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3bf29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3bf2a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bf2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf2a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3bf2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3bf2a8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3bf2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3bf2ac: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x3bf2acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf2b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3bf2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3bf2b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3bf2b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf2b8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3bf2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3bf2bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3bf2bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf2c0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3bf2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3bf2c4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x3bf2c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bf2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bf2cc: 0xc0db2e0  jal         func_36CB80
    ctx->pc = 0x3BF2CCu;
    SET_GPR_U32(ctx, 31, 0x3BF2D4u);
    ctx->pc = 0x3BF2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF2CCu;
    // 0x3bf2d0: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CB80u, 0x3BF2CCu, 0x3BF2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF2D4u;
label_3bf2d4:
    // 0x3bf2d4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bf2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3bf2d8: 0x2918821  addu        $s1, $s4, $s1
    ctx->pc = 0x3bf2d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x3bf2dc: 0x24632c88  addiu       $v1, $v1, 0x2C88
    ctx->pc = 0x3bf2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11400));
    // 0x3bf2e0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x3bf2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x3bf2e4: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x3bf2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x3bf2e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bf2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf2ec: 0xae150010  sw          $s5, 0x10($s0)
    ctx->pc = 0x3bf2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 21));
    // 0x3bf2f0: 0xae140014  sw          $s4, 0x14($s0)
    ctx->pc = 0x3bf2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 20));
    // 0x3bf2f4: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x3bf2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    // 0x3bf2f8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3bf2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3bf2fc: 0xc0efbde  jal         func_3BEF78
    ctx->pc = 0x3BF2FCu;
    SET_GPR_U32(ctx, 31, 0x3BF304u);
    ctx->pc = 0x3BF300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF2FCu;
    // 0x3bf300: 0xae110018  sw          $s1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEF78u, 0x3BF2FCu, 0x3BF304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF304u;
label_3bf304:
    // 0x3bf304: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3bf304u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf308: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3bf308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3bf30c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3bf30cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3bf310: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3bf310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3bf314: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3bf314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3bf318: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3bf318u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bf31c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3bf31cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bf320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bf324: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF324u;
        // 0x3bf328: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF32Cu;
    // 0x3bf32c: 0x0  nop
    ctx->pc = 0x3bf32cu;
    // NOP
}
