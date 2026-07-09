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

// Function: FUN_00264c70
// Address: 0x264c70 - 0x264d60
void FUN_00264c70_0x264c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00264c70_0x264c70");
#endif

    switch (ctx->pc) {
        case 0x264d2cu: goto label_264d2c;
        case 0x264d3cu: goto label_264d3c;
        default: break;
    }

    ctx->pc = 0x264c70u;

    // 0x264c70: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x264c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x264c74: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x264c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x264c78: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x264c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x264c7c: 0x24420ee8  addiu       $v0, $v0, 0xEE8
    ctx->pc = 0x264c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    // 0x264c80: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x264c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x264c84: 0x309500ff  andi        $s5, $a0, 0xFF
    ctx->pc = 0x264c84u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x264c88: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x264c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x264c8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x264c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264c90: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x264c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x264c94: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x264c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x264c98: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x264c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x264c9c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x264c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x264ca0: 0x8c54005c  lw          $s4, 0x5C($v0)
    ctx->pc = 0x264ca0u;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x940F44u));
    // 0x264ca4: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x264ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x940F68u));
    // 0x264ca8: 0x8c470044  lw          $a3, 0x44($v0)
    ctx->pc = 0x264ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x940F2Cu));
    // 0x264cac: 0x8c48004c  lw          $t0, 0x4C($v0)
    ctx->pc = 0x264cacu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x940F34u));
    // 0x264cb0: 0x8c490058  lw          $t1, 0x58($v0)
    ctx->pc = 0x264cb0u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x940F40u));
    // 0x264cb4: 0x8c4a0054  lw          $t2, 0x54($v0)
    ctx->pc = 0x264cb4u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x940F3Cu));
    // 0x264cb8: 0x8c4b008c  lw          $t3, 0x8C($v0)
    ctx->pc = 0x264cb8u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x940F74u));
    // 0x264cbc: 0x8c4c0088  lw          $t4, 0x88($v0)
    ctx->pc = 0x264cbcu;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x940F70u));
    // 0x264cc0: 0x8c450048  lw          $a1, 0x48($v0)
    ctx->pc = 0x264cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x940F30u));
    // 0x264cc4: 0x8c460094  lw          $a2, 0x94($v0)
    ctx->pc = 0x264cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x940F7Cu));
    // 0x264cc8: 0x8c4e0064  lw          $t6, 0x64($v0)
    ctx->pc = 0x264cc8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x940F4Cu));
    // 0x264ccc: 0x8c4f0050  lw          $t7, 0x50($v0)
    ctx->pc = 0x264cccu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x940F38u));
    // 0x264cd0: 0x8c4d0068  lw          $t5, 0x68($v0)
    ctx->pc = 0x264cd0u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x940F50u));
    // 0x264cd4: 0x8c500084  lw          $s0, 0x84($v0)
    ctx->pc = 0x264cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x940F6Cu));
    // 0x264cd8: 0x8c510070  lw          $s1, 0x70($v0)
    ctx->pc = 0x264cd8u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x940F58u));
    // 0x264cdc: 0x8c520078  lw          $s2, 0x78($v0)
    ctx->pc = 0x264cdcu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x940F60u));
    // 0x264ce0: 0x8c530090  lw          $s3, 0x90($v0)
    ctx->pc = 0x264ce0u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x940F78u));
    // 0x264ce4: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x264ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x264ce8: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x264ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x264cec: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x264cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x264cf0: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x264cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x264cf4: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x264cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x264cf8: 0xafa90014  sw          $t1, 0x14($sp)
    ctx->pc = 0x264cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 9));
    // 0x264cfc: 0xafaa0018  sw          $t2, 0x18($sp)
    ctx->pc = 0x264cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 10));
    // 0x264d00: 0xafab001c  sw          $t3, 0x1C($sp)
    ctx->pc = 0x264d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 11));
    // 0x264d04: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x264d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x264d08: 0xafad0024  sw          $t5, 0x24($sp)
    ctx->pc = 0x264d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    // 0x264d0c: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x264d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
    // 0x264d10: 0xafb10034  sw          $s1, 0x34($sp)
    ctx->pc = 0x264d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
    // 0x264d14: 0xafb20038  sw          $s2, 0x38($sp)
    ctx->pc = 0x264d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 18));
    // 0x264d18: 0xafb3003c  sw          $s3, 0x3C($sp)
    ctx->pc = 0x264d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 19));
    // 0x264d1c: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x264d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x264d20: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x264d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x264d24: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264D24u;
    SET_GPR_U32(ctx, 31, 0x264D2Cu);
    ctx->pc = 0x264D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264D24u;
    // 0x264d28: 0xafb40040  sw          $s4, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264D24u, 0x264D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264D2Cu;
label_264d2c:
    // 0x264d2c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x264d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264d30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x264d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264d34: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x264D34u;
    SET_GPR_U32(ctx, 31, 0x264D3Cu);
    ctx->pc = 0x264D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264D34u;
    // 0x264d38: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x264D34u, 0x264D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264D3Cu;
label_264d3c:
    // 0x264d3c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x264d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x264d40: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x264d40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x264d44: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x264d44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x264d48: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x264d48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x264d4c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x264d4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x264d50: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x264d50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x264d54: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x264d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x264d58: 0x3e00008  jr          $ra
    ctx->pc = 0x264D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264D58u;
        // 0x264d5c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264D60u;
}
