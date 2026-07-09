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

// Function: sub_0018D970
// Address: 0x18d970 - 0x18da58
void sub_0018D970_0x18d970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D970_0x18d970");
#endif

    switch (ctx->pc) {
        case 0x18da2cu: goto label_18da2c;
        default: break;
    }

    ctx->pc = 0x18d970u;

    // 0x18d970: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x18d970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x18d974: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x18d974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d978: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x18d978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x18d97c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18d97cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d980: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18d980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18d984: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18d984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d988: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x18d988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x18d98c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x18d98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x18d990: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x18d990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x18d994: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x18d994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x18d998: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x18d998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x18d99c: 0x8e1500b4  lw          $s5, 0xB4($s0)
    ctx->pc = 0x18d99cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x18d9a0: 0x8e0300bc  lw          $v1, 0xBC($s0)
    ctx->pc = 0x18d9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x18d9a4: 0x8e0700c4  lw          $a3, 0xC4($s0)
    ctx->pc = 0x18d9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x18d9a8: 0x8e0800c8  lw          $t0, 0xC8($s0)
    ctx->pc = 0x18d9a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
    // 0x18d9ac: 0x8e0900cc  lw          $t1, 0xCC($s0)
    ctx->pc = 0x18d9acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
    // 0x18d9b0: 0x8e0a00d0  lw          $t2, 0xD0($s0)
    ctx->pc = 0x18d9b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
    // 0x18d9b4: 0x8e0b00d4  lw          $t3, 0xD4($s0)
    ctx->pc = 0x18d9b4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 212)));
    // 0x18d9b8: 0x8e0200b8  lw          $v0, 0xB8($s0)
    ctx->pc = 0x18d9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x18d9bc: 0x8e0400c0  lw          $a0, 0xC0($s0)
    ctx->pc = 0x18d9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x18d9c0: 0x8e0d00dc  lw          $t5, 0xDC($s0)
    ctx->pc = 0x18d9c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x18d9c4: 0x8e0e00e0  lw          $t6, 0xE0($s0)
    ctx->pc = 0x18d9c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x18d9c8: 0x8e0f00e4  lw          $t7, 0xE4($s0)
    ctx->pc = 0x18d9c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x18d9cc: 0x8e0c00d8  lw          $t4, 0xD8($s0)
    ctx->pc = 0x18d9ccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 216)));
    // 0x18d9d0: 0x8e1100e8  lw          $s1, 0xE8($s0)
    ctx->pc = 0x18d9d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x18d9d4: 0x8e1200ec  lw          $s2, 0xEC($s0)
    ctx->pc = 0x18d9d4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x18d9d8: 0x8e1300fc  lw          $s3, 0xFC($s0)
    ctx->pc = 0x18d9d8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 252)));
    // 0x18d9dc: 0x8e140100  lw          $s4, 0x100($s0)
    ctx->pc = 0x18d9dcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x18d9e0: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x18d9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x18d9e4: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x18d9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x18d9e8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x18d9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x18d9ec: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x18d9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x18d9f0: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x18d9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x18d9f4: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x18d9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x18d9f8: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x18d9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x18d9fc: 0xafaa001c  sw          $t2, 0x1C($sp)
    ctx->pc = 0x18d9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 10));
    // 0x18da00: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x18da00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x18da04: 0xafac0024  sw          $t4, 0x24($sp)
    ctx->pc = 0x18da04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 12));
    // 0x18da08: 0xafb10034  sw          $s1, 0x34($sp)
    ctx->pc = 0x18da08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 17));
    // 0x18da0c: 0xafb20038  sw          $s2, 0x38($sp)
    ctx->pc = 0x18da0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 18));
    // 0x18da10: 0xafb3003c  sw          $s3, 0x3C($sp)
    ctx->pc = 0x18da10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 19));
    // 0x18da14: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x18da14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x18da18: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x18da18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
    // 0x18da1c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x18da1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x18da20: 0xafb40040  sw          $s4, 0x40($sp)
    ctx->pc = 0x18da20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
    // 0x18da24: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x18DA24u;
    SET_GPR_U32(ctx, 31, 0x18DA2Cu);
    ctx->pc = 0x18DA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA24u;
    // 0x18da28: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x18DA24u, 0x18DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA2Cu;
label_18da2c:
    // 0x18da2c: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x18da2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x18da30: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x18da30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18da34: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x18da34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18da38: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x18da38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18da3c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x18da3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18da40: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x18da40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18da44: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x18da44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18da48: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18da48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18da4c: 0x3e00008  jr          $ra
    ctx->pc = 0x18DA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA4Cu;
        // 0x18da50: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DA54u;
    // 0x18da54: 0x0  nop
    ctx->pc = 0x18da54u;
    // NOP
}
