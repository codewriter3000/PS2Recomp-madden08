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

// Function: FUN_007d0df0
// Address: 0x7d0df0 - 0x7d0e90
void FUN_007d0df0_0x7d0df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d0df0_0x7d0df0");
#endif

    switch (ctx->pc) {
        case 0x7d0e20u: goto label_7d0e20;
        default: break;
    }

    ctx->pc = 0x7d0df0u;

    // 0x7d0df0: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7d0df0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0df4: 0x30a9ffff  andi        $t1, $a1, 0xFFFF
    ctx->pc = 0x7d0df4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7d0df8: 0x95420000  lhu         $v0, 0x0($t2)
    ctx->pc = 0x7d0df8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x7d0dfc: 0x25450008  addiu       $a1, $t2, 0x8
    ctx->pc = 0x7d0dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x7d0e00: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x7d0e00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7d0e04: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7d0e04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0e08: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x7d0e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7d0e0c: 0x127102b  sltu        $v0, $t1, $a3
    ctx->pc = 0x7d0e0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7d0e10: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7D0E10u;
    {
        const bool branch_taken_0x7d0e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0E10u;
        // 0x7d0e14: 0x8c6b0000  lw          $t3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0e10) {
            ctx->pc = 0x7D0E48u;
            goto label_7d0e48;
        }
    }
    ctx->pc = 0x7D0E18u;
    // 0x7d0e18: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x7d0e18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0e1c: 0x0  nop
    ctx->pc = 0x7d0e1cu;
    // NOP
label_7d0e20:
    // 0x7d0e20: 0x24e4ffff  addiu       $a0, $a3, -0x1
    ctx->pc = 0x7d0e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7d0e24: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x7d0e24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7d0e28: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7d0e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7d0e2c: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x7d0e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x7d0e30: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7d0e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7d0e34: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x7d0e34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7d0e38: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7d0e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d0e3c: 0x127202b  sltu        $a0, $t1, $a3
    ctx->pc = 0x7d0e3cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x7d0e40: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7D0E40u;
    {
        const bool branch_taken_0x7d0e40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D0E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0E40u;
        // 0x7d0e44: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0e40) {
            ctx->pc = 0x7D0E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d0e20;
        }
    }
    ctx->pc = 0x7D0E48u;
label_7d0e48:
    // 0x7d0e48: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x7d0e48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x7d0e4c: 0x25420008  addiu       $v0, $t2, 0x8
    ctx->pc = 0x7d0e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x7d0e50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d0e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d0e54: 0xac4b0000  sw          $t3, 0x0($v0)
    ctx->pc = 0x7d0e54u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 11));
    // 0x7d0e58: 0xe56c0000  swc1        $f12, 0x0($t3)
    ctx->pc = 0x7d0e58u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x7d0e5c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7d0e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d0e60: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x7d0e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0e64: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x7d0e64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x7d0e68: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7d0e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d0e6c: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x7d0e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0e70: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x7d0e70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7d0e74: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7d0e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7d0e78: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x7d0e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0e7c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x7d0e7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x7d0e80: 0x95420000  lhu         $v0, 0x0($t2)
    ctx->pc = 0x7d0e80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x7d0e84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7d0e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7d0e88: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0E88u;
        // 0x7d0e8c: 0xa5420000  sh          $v0, 0x0($t2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0E90u;
}
