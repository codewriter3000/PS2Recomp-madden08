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

// Function: FUN_00592e10
// Address: 0x592e10 - 0x592ed0
void FUN_00592e10_0x592e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00592e10_0x592e10");
#endif

    switch (ctx->pc) {
        case 0x592e70u: goto label_592e70;
        default: break;
    }

    ctx->pc = 0x592e10u;

    // 0x592e10: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x592e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x592e14: 0x3c0dffff  lui         $t5, 0xFFFF
    ctx->pc = 0x592e14u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65535 << 16));
    // 0x592e18: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x592e18u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x592e1c: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x592e1cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x592e20: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x592e20u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x592e24: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x592e24u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x592e28: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x592e28u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x592e2c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x592e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x592e30: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x592e30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x592e34: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x592e34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x592e38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x592e38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x592e3c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x592e3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x592e40: 0x244fda88  addiu       $t7, $v0, -0x2578
    ctx->pc = 0x592e40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957704));
    // 0x592e44: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x592e44u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592e48: 0x35adfff7  ori         $t5, $t5, 0xFFF7
    ctx->pc = 0x592e48u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65527);
    // 0x592e4c: 0x358cffef  ori         $t4, $t4, 0xFFEF
    ctx->pc = 0x592e4cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65519);
    // 0x592e50: 0x356bffdf  ori         $t3, $t3, 0xFFDF
    ctx->pc = 0x592e50u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65503);
    // 0x592e54: 0x354affbf  ori         $t2, $t2, 0xFFBF
    ctx->pc = 0x592e54u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65471);
    // 0x592e58: 0x3529ff7f  ori         $t1, $t1, 0xFF7F
    ctx->pc = 0x592e58u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65407);
    // 0x592e5c: 0x3508feff  ori         $t0, $t0, 0xFEFF
    ctx->pc = 0x592e5cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65279);
    // 0x592e60: 0x34e7fdff  ori         $a3, $a3, 0xFDFF
    ctx->pc = 0x592e60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65023);
    // 0x592e64: 0x34c6fffd  ori         $a2, $a2, 0xFFFD
    ctx->pc = 0x592e64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65533);
    // 0x592e68: 0x8de30000  lw          $v1, 0x0($t7)
    ctx->pc = 0x592e68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91DA88u));
    // 0x592e6c: 0x0  nop
    ctx->pc = 0x592e6cu;
    // NOP
label_592e70:
    // 0x592e70: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x592e70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x592e74: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x592e74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x592e78: 0x8c6200c4  lw          $v0, 0xC4($v1)
    ctx->pc = 0x592e78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
    // 0x592e7c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x592E7Cu;
    {
        const bool branch_taken_0x592e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x592E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592E7Cu;
        // 0x592e80: 0x2dc50005  sltiu       $a1, $t6, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x592e7c) {
            ctx->pc = 0x592EC0u;
            goto label_592ec0;
        }
    }
    ctx->pc = 0x592E84u;
    // 0x592e84: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x592e84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x592e88: 0x1444000d  bne         $v0, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x592E88u;
    {
        const bool branch_taken_0x592e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x592e88) {
            ctx->pc = 0x592EC0u;
            goto label_592ec0;
        }
    }
    ctx->pc = 0x592E90u;
    // 0x592e90: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x592e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x592e94: 0xac6000c4  sw          $zero, 0xC4($v1)
    ctx->pc = 0x592e94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 0));
    // 0x592e98: 0x4d1024  and         $v0, $v0, $t5
    ctx->pc = 0x592e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 13));
    // 0x592e9c: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x592e9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x592ea0: 0x4c1024  and         $v0, $v0, $t4
    ctx->pc = 0x592ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 12));
    // 0x592ea4: 0x4b1024  and         $v0, $v0, $t3
    ctx->pc = 0x592ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 11));
    // 0x592ea8: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x592ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x592eac: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x592eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x592eb0: 0x481024  and         $v0, $v0, $t0
    ctx->pc = 0x592eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 8));
    // 0x592eb4: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x592eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x592eb8: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x592eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x592ebc: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x592ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_592ec0:
    // 0x592ec0: 0x54a0ffeb  bnel        $a1, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x592EC0u;
    {
        const bool branch_taken_0x592ec0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x592ec0) {
            ctx->pc = 0x592EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x592EC0u;
            // 0x592ec4: 0x8de30000  lw          $v1, 0x0($t7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x592E70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_592e70;
        }
    }
    ctx->pc = 0x592EC8u;
    // 0x592ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x592EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x592ED0u;
}
