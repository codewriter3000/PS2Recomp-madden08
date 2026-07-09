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

// Function: FUN_001f0920
// Address: 0x1f0920 - 0x1f09c8
void FUN_001f0920_0x1f0920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f0920_0x1f0920");
#endif

    switch (ctx->pc) {
        case 0x1f0960u: goto label_1f0960;
        case 0x1f0998u: goto label_1f0998;
        default: break;
    }

    ctx->pc = 0x1f0920u;

    // 0x1f0920: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1f0920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1f0924: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1f0924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1f0928: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1f0928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1f092c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f092cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0930: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F0930u;
    {
        const bool branch_taken_0x1f0930 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0930u;
        // 0x1f0934: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0930) {
            ctx->pc = 0x1F0948u;
            goto label_1f0948;
        }
    }
    ctx->pc = 0x1F0938u;
    // 0x1f0938: 0x5600001e  bnel        $s0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1F0938u;
    {
        const bool branch_taken_0x1f0938 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0938) {
            ctx->pc = 0x1F093Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0938u;
            // 0x1f093c: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F09B4u;
            goto label_1f09b4;
        }
    }
    ctx->pc = 0x1F0940u;
    // 0x1f0940: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1F0940u;
    {
        const bool branch_taken_0x1f0940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0940u;
        // 0x1f0944: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0940) {
            ctx->pc = 0x1F09B8u;
            goto label_1f09b8;
        }
    }
    ctx->pc = 0x1F0948u;
label_1f0948:
    // 0x1f0948: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F0948u;
    {
        const bool branch_taken_0x1f0948 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0948u;
        // 0x1f094c: 0x3c110088  lui         $s1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0948) {
            ctx->pc = 0x1F09B4u;
            goto label_1f09b4;
        }
    }
    ctx->pc = 0x1F0950u;
    // 0x1f0950: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f0950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f0954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0958: 0x26253e78  addiu       $a1, $s1, 0x3E78
    ctx->pc = 0x1f0958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 15992));
    // 0x1f095c: 0x0  nop
    ctx->pc = 0x1f095cu;
    // NOP
label_1f0960:
    // 0x1f0960: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1f0960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f0964: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1f0964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1f0968: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1f0968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1f096c: 0x2cc20011  sltiu       $v0, $a2, 0x11
    ctx->pc = 0x1f096cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1f0970: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1f0970u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1f0974: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F0974u;
    {
        const bool branch_taken_0x1f0974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0974u;
        // 0x1f0978: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0974) {
            ctx->pc = 0x1F0960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f0960;
        }
    }
    ctx->pc = 0x1F097Cu;
    // 0x1f097c: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x1f097cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x1f0980: 0x8f84d870  lw          $a0, -0x2790($gp)
    ctx->pc = 0x1f0980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957168)));
    // 0x1f0984: 0x8f85d874  lw          $a1, -0x278C($gp)
    ctx->pc = 0x1f0984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957172)));
    // 0x1f0988: 0x25080278  addiu       $t0, $t0, 0x278
    ctx->pc = 0x1f0988u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 632));
    // 0x1f098c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f098cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0990: 0xc07e414  jal         func_1F9050
    ctx->pc = 0x1F0990u;
    SET_GPR_U32(ctx, 31, 0x1F0998u);
    ctx->pc = 0x1F0994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0990u;
    // 0x1f0994: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9050u, 0x1F0990u, 0x1F0998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0998u;
label_1f0998:
    // 0x1f0998: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F0998u;
    {
        const bool branch_taken_0x1f0998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0998u;
        // 0x1f099c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0998) {
            ctx->pc = 0x1F09B0u;
            goto label_1f09b0;
        }
    }
    ctx->pc = 0x1F09A0u;
    // 0x1f09a0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1f09a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f09a4: 0x26223e78  addiu       $v0, $s1, 0x3E78
    ctx->pc = 0x1f09a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 15992));
    // 0x1f09a8: 0xac430100  sw          $v1, 0x100($v0)
    ctx->pc = 0x1f09a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 3));
    // 0x1f09ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f09acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f09b0:
    // 0x1f09b0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1f09b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1f09b4:
    // 0x1f09b4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1f09b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1f09b8:
    // 0x1f09b8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1f09b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f09bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1f09bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f09c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F09C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F09C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F09C0u;
        // 0x1f09c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F09C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F09C8u;
}
