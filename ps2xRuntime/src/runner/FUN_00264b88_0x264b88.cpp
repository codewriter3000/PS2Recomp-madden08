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

// Function: FUN_00264b88
// Address: 0x264b88 - 0x264c70
void FUN_00264b88_0x264b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00264b88_0x264b88");
#endif

    switch (ctx->pc) {
        case 0x264c3cu: goto label_264c3c;
        case 0x264c50u: goto label_264c50;
        default: break;
    }

    ctx->pc = 0x264b88u;

    // 0x264b88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x264b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x264b8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x264b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264b90: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x264b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x264b94: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x264b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x264b98: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x264b98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x264b9c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x264b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x264ba0: 0x26100ee8  addiu       $s0, $s0, 0xEE8
    ctx->pc = 0x264ba0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3816));
    // 0x264ba4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x264ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x264ba8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x264ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x264bac: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x264bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x264bb0: 0x8e14005c  lw          $s4, 0x5C($s0)
    ctx->pc = 0x264bb0u;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x940F44u));
    // 0x264bb4: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x264bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x940F30u));
    // 0x264bb8: 0x8e07004c  lw          $a3, 0x4C($s0)
    ctx->pc = 0x264bb8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x940F34u));
    // 0x264bbc: 0x8e080058  lw          $t0, 0x58($s0)
    ctx->pc = 0x264bbcu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x940F40u));
    // 0x264bc0: 0x8e090054  lw          $t1, 0x54($s0)
    ctx->pc = 0x264bc0u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x940F3Cu));
    // 0x264bc4: 0x8e0a008c  lw          $t2, 0x8C($s0)
    ctx->pc = 0x264bc4u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x940F74u));
    // 0x264bc8: 0x8e0b0088  lw          $t3, 0x88($s0)
    ctx->pc = 0x264bc8u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x940F70u));
    // 0x264bcc: 0x8e0c0068  lw          $t4, 0x68($s0)
    ctx->pc = 0x264bccu;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x940F50u));
    // 0x264bd0: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x264bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x940F7Cu));
    // 0x264bd4: 0x8e060044  lw          $a2, 0x44($s0)
    ctx->pc = 0x264bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x940F2Cu));
    // 0x264bd8: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x264bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x940F68u));
    // 0x264bdc: 0x8e0e0050  lw          $t6, 0x50($s0)
    ctx->pc = 0x264bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x940F38u));
    // 0x264be0: 0x8e0f0084  lw          $t7, 0x84($s0)
    ctx->pc = 0x264be0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x940F6Cu));
    // 0x264be4: 0x8e0d0064  lw          $t5, 0x64($s0)
    ctx->pc = 0x264be4u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x940F4Cu));
    // 0x264be8: 0x8e110070  lw          $s1, 0x70($s0)
    ctx->pc = 0x264be8u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x940F58u));
    // 0x264bec: 0x8e120078  lw          $s2, 0x78($s0)
    ctx->pc = 0x264becu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x940F60u));
    // 0x264bf0: 0x8e130090  lw          $s3, 0x90($s0)
    ctx->pc = 0x264bf0u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x940F78u));
    // 0x264bf4: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x264bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x264bf8: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x264bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x264bfc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x264bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x264c00: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x264c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x264c04: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x264c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x264c08: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x264c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x264c0c: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x264c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x264c10: 0xafaa001c  sw          $t2, 0x1C($sp)
    ctx->pc = 0x264c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 10));
    // 0x264c14: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x264c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x264c18: 0xafac0024  sw          $t4, 0x24($sp)
    ctx->pc = 0x264c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 12));
    // 0x264c1c: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x264c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x264c20: 0xafb10034  sw          $s1, 0x34($sp)
    ctx->pc = 0x264c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
    // 0x264c24: 0xafb20038  sw          $s2, 0x38($sp)
    ctx->pc = 0x264c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 18));
    // 0x264c28: 0xafb3003c  sw          $s3, 0x3C($sp)
    ctx->pc = 0x264c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 19));
    // 0x264c2c: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x264c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
    // 0x264c30: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x264c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x264c34: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264C34u;
    SET_GPR_U32(ctx, 31, 0x264C3Cu);
    ctx->pc = 0x264C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264C34u;
    // 0x264c38: 0xafb40040  sw          $s4, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264C34u, 0x264C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264C3Cu;
label_264c3c:
    // 0x264c3c: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x264c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x264c40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x264c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264c44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x264c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264c48: 0xc0684e0  jal         func_1A1380
    ctx->pc = 0x264C48u;
    SET_GPR_U32(ctx, 31, 0x264C50u);
    ctx->pc = 0x264C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264C48u;
    // 0x264c4c: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1380u, 0x264C48u, 0x264C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264C50u;
label_264c50:
    // 0x264c50: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x264c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x264c54: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x264c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x264c58: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x264c58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x264c5c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x264c5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x264c60: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x264c60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x264c64: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x264c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x264c68: 0x3e00008  jr          $ra
    ctx->pc = 0x264C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264C68u;
        // 0x264c6c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264C70u;
}
