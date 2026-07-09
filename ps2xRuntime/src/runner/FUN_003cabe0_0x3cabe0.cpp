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

// Function: FUN_003cabe0
// Address: 0x3cabe0 - 0x3cac78
void FUN_003cabe0_0x3cabe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cabe0_0x3cabe0");
#endif

    switch (ctx->pc) {
        case 0x3cabf4u: goto label_3cabf4;
        case 0x3cac48u: goto label_3cac48;
        default: break;
    }

    ctx->pc = 0x3cabe0u;

    // 0x3cabe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cabe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3cabe4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cabe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3cabe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cabe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cabec: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3CABECu;
    SET_GPR_U32(ctx, 31, 0x3CABF4u);
    ctx->pc = 0x3CABF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CABECu;
    // 0x3cabf0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CABECu, 0x3CABF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CABF4u;
label_3cabf4:
    // 0x3cabf4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cabf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3cabf8: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x3cabf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x3cabfc: 0x24633d78  addiu       $v1, $v1, 0x3D78
    ctx->pc = 0x3cabfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15736));
    // 0x3cac00: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x3cac00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x3cac04: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3cac04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3cac08: 0x260200c8  addiu       $v0, $s0, 0xC8
    ctx->pc = 0x3cac08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
    // 0x3cac0c: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x3cac0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x3cac10: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x3cac10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x3cac14: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x3cac14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x3cac18: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x3cac18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x3cac1c: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x3cac1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
    // 0x3cac20: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x3cac20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
    // 0x3cac24: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x3cac24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    // 0x3cac28: 0xae000074  sw          $zero, 0x74($s0)
    ctx->pc = 0x3cac28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
    // 0x3cac2c: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x3cac2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
    // 0x3cac30: 0xae0000cc  sw          $zero, 0xCC($s0)
    ctx->pc = 0x3cac30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 0));
    // 0x3cac34: 0xae0000d0  sw          $zero, 0xD0($s0)
    ctx->pc = 0x3cac34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 0));
    // 0x3cac38: 0xae0000d4  sw          $zero, 0xD4($s0)
    ctx->pc = 0x3cac38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 0));
    // 0x3cac3c: 0xae0000d8  sw          $zero, 0xD8($s0)
    ctx->pc = 0x3cac3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
    // 0x3cac40: 0xae0000dc  sw          $zero, 0xDC($s0)
    ctx->pc = 0x3cac40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
    // 0x3cac44: 0x0  nop
    ctx->pc = 0x3cac44u;
    // NOP
label_3cac48:
    // 0x3cac48: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x3cac48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x3cac4c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3cac4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3cac50: 0x0  nop
    ctx->pc = 0x3cac50u;
    // NOP
    // 0x3cac54: 0x0  nop
    ctx->pc = 0x3cac54u;
    // NOP
    // 0x3cac58: 0x0  nop
    ctx->pc = 0x3cac58u;
    // NOP
    // 0x3cac5c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3CAC5Cu;
    {
        const bool branch_taken_0x3cac5c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x3CAC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAC5Cu;
        // 0x3cac60: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cac5c) {
            ctx->pc = 0x3CAC48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3cac48;
        }
    }
    ctx->pc = 0x3CAC64u;
    // 0x3cac64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cac64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cac68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cac68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cac6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cac6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cac70: 0x3e00008  jr          $ra
    ctx->pc = 0x3CAC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CAC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CAC70u;
        // 0x3cac74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CAC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CAC78u;
}
