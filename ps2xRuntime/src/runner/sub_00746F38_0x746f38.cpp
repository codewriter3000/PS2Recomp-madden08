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

// Function: sub_00746F38
// Address: 0x746f38 - 0x746f88
void sub_00746F38_0x746f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00746F38_0x746f38");
#endif

    switch (ctx->pc) {
        case 0x746f78u: goto label_746f78;
        default: break;
    }

    ctx->pc = 0x746f38u;

    // 0x746f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x746f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x746f3c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x746f3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x746f40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x746f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x746f44: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x746f44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x746f48: 0x25040010  addiu       $a0, $t0, 0x10
    ctx->pc = 0x746f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x746f4c: 0x24e50010  addiu       $a1, $a3, 0x10
    ctx->pc = 0x746f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x746f50: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x746f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x746f54: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x746f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x746f58: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x746f58u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x746f5c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x746f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x746f60: 0xad020004  sw          $v0, 0x4($t0)
    ctx->pc = 0x746f60u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 2));
    // 0x746f64: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x746f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x746f68: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x746f68u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x746f6c: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x746f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x746f70: 0xc117104  jal         func_45C410
    ctx->pc = 0x746F70u;
    SET_GPR_U32(ctx, 31, 0x746F78u);
    ctx->pc = 0x746F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746F70u;
    // 0x746f74: 0xad02000c  sw          $v0, 0xC($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x746F70u, 0x746F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746F78u;
label_746f78:
    // 0x746f78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x746f78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x746f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x746F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746F7Cu;
        // 0x746f80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x746F84u;
    // 0x746f84: 0x0  nop
    ctx->pc = 0x746f84u;
    // NOP
}
