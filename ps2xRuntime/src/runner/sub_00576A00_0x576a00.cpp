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

// Function: sub_00576A00
// Address: 0x576a00 - 0x576a88
void sub_00576A00_0x576a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00576A00_0x576a00");
#endif

    switch (ctx->pc) {
        case 0x576a18u: goto label_576a18;
        case 0x576a28u: goto label_576a28;
        default: break;
    }

    ctx->pc = 0x576a00u;

    // 0x576a00: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x576a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x576a04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x576a04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x576a08: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x576a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576a0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x576a0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576a10: 0x240a0084  addiu       $t2, $zero, 0x84
    ctx->pc = 0x576a10u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x576a14: 0x0  nop
    ctx->pc = 0x576a14u;
    // NOP
label_576a18:
    // 0x576a18: 0xea2818  mult        $a1, $a3, $t2
    ctx->pc = 0x576a18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x576a1c: 0x74880  sll         $t1, $a3, 2
    ctx->pc = 0x576a1cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x576a20: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x576a20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576a24: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x576a24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_576a28:
    // 0x576a28: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x576a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x576a2c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x576a2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x576a30: 0x2d04000b  sltiu       $a0, $t0, 0xB
    ctx->pc = 0x576a30u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x576a34: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x576a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x576a38: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x576a38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x576a3c: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x576a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x576a40: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x576a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x576a44: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x576a44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x576a48: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x576a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x576a4c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x576a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x576a50: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x576a50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x576a54: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x576A54u;
    {
        const bool branch_taken_0x576a54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x576A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576A54u;
        // 0x576a58: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576a54) {
            ctx->pc = 0x576A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_576a28;
        }
    }
    ctx->pc = 0x576A5Cu;
    // 0x576a5c: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x576a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x576a60: 0x2ce40002  sltiu       $a0, $a3, 0x2
    ctx->pc = 0x576a60u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x576a64: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x576a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x576a68: 0xe4400108  swc1        $f0, 0x108($v0)
    ctx->pc = 0x576a68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 264), bits); }
    // 0x576a6c: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x576a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x576a70: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x576a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x576a74: 0x1480ffe8  bnez        $a0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x576A74u;
    {
        const bool branch_taken_0x576a74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x576A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576A74u;
        // 0x576a78: 0xac600110  sw          $zero, 0x110($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576a74) {
            ctx->pc = 0x576A18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_576a18;
        }
    }
    ctx->pc = 0x576A7Cu;
    // 0x576a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x576A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x576A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x576A84u;
    // 0x576a84: 0x0  nop
    ctx->pc = 0x576a84u;
    // NOP
}
