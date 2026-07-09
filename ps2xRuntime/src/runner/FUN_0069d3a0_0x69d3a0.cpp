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

// Function: FUN_0069d3a0
// Address: 0x69d3a0 - 0x69d460
void FUN_0069d3a0_0x69d3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069d3a0_0x69d3a0");
#endif

    switch (ctx->pc) {
        case 0x69d3f0u: goto label_69d3f0;
        case 0x69d3fcu: goto label_69d3fc;
        case 0x69d430u: goto label_69d430;
        default: break;
    }

    ctx->pc = 0x69d3a0u;

    // 0x69d3a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x69d3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x69d3a4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x69d3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x69d3a8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x69d3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x69d3ac: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x69d3acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d3b0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x69d3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x69d3b4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x69d3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x69d3b8: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x69d3b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d3bc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x69d3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x69d3c0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x69d3c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d3c4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x69d3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x69d3c8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x69d3c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d3cc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x69d3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x69d3d0: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x69d3d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d3d4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x69d3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x69d3d8: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x69d3d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d3dc: 0x8fb200c0  lw          $s2, 0xC0($sp)
    ctx->pc = 0x69d3dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x69d3e0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x69d3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x69d3e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x69d3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x69d3e8: 0xc1a7226  jal         func_69C898
    ctx->pc = 0x69D3E8u;
    SET_GPR_U32(ctx, 31, 0x69D3F0u);
    ctx->pc = 0x69D3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D3E8u;
    // 0x69d3ec: 0x120f02d  daddu       $fp, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C898u, 0x69D3E8u, 0x69D3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D3F0u;
label_69d3f0:
    // 0x69d3f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69d3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d3f4: 0xc1a7246  jal         func_69C918
    ctx->pc = 0x69D3F4u;
    SET_GPR_U32(ctx, 31, 0x69D3FCu);
    ctx->pc = 0x69D3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D3F4u;
    // 0x69d3f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C918u, 0x69D3F4u, 0x69D3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D3FCu;
label_69d3fc:
    // 0x69d3fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x69d3fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d400: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x69d400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x69d404: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x69d404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x69d408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69d408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d40c: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x69d40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x69d410: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x69d410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d414: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x69d414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d418: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x69d418u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d41c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x69d41cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d420: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x69d420u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d424: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x69d424u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d428: 0xc1a7518  jal         func_69D460
    ctx->pc = 0x69D428u;
    SET_GPR_U32(ctx, 31, 0x69D430u);
    ctx->pc = 0x69D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D428u;
    // 0x69d42c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69D460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69D460u, 0x69D428u, 0x69D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D430u;
label_69d430:
    // 0x69d430: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x69d430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x69d434: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x69d434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x69d438: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x69d438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x69d43c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x69d43cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x69d440: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x69d440u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69d444: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x69d444u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69d448: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x69d448u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69d44c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x69d44cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69d450: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x69d450u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69d454: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x69d454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69d458: 0x3e00008  jr          $ra
    ctx->pc = 0x69D458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69D45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D458u;
        // 0x69d45c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69D458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69D460u;
}
