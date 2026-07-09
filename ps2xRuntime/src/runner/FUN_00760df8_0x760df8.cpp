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

// Function: FUN_00760df8
// Address: 0x760df8 - 0x760eb8
void FUN_00760df8_0x760df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00760df8_0x760df8");
#endif

    switch (ctx->pc) {
        case 0x760e28u: goto label_760e28;
        default: break;
    }

    ctx->pc = 0x760df8u;

    // 0x760df8: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x760df8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760dfc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x760dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x760e00: 0x3c031100  lui         $v1, 0x1100
    ctx->pc = 0x760e00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4352 << 16));
    // 0x760e04: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x760e04u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
    // 0x760e08: 0xad430008  sw          $v1, 0x8($t2)
    ctx->pc = 0x760e08u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 3));
    // 0x760e0c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x760e0cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760e10: 0xad40000c  sw          $zero, 0xC($t2)
    ctx->pc = 0x760e10u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 0));
    // 0x760e14: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x760e14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x760e18: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
    ctx->pc = 0x760E18u;
    {
        const bool branch_taken_0x760e18 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x760E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760E18u;
        // 0x760e1c: 0x25490010  addiu       $t1, $t2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760e18) {
            ctx->pc = 0x760E68u;
            goto label_760e68;
        }
    }
    ctx->pc = 0x760E20u;
    // 0x760e20: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x760e20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x760e24: 0x0  nop
    ctx->pc = 0x760e24u;
    // NOP
label_760e28:
    // 0x760e28: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x760e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x760e2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x760e2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x760e30: 0x0  nop
    ctx->pc = 0x760e30u;
    // NOP
    // 0x760e34: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x760E34u;
    {
        const bool branch_taken_0x760e34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x760e34) {
            ctx->pc = 0x760E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x760E34u;
            // 0x760e38: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x760E60u;
            goto label_760e60;
        }
    }
    ctx->pc = 0x760E3Cu;
    // 0x760e3c: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x760e3cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x760e40: 0x7d220000  sq          $v0, 0x0($t1)
    ctx->pc = 0x760e40u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 2));
    // 0x760e44: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x760e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x760e48: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x760e48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x760e4c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x760e4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x760e50: 0xad22000c  sw          $v0, 0xC($t1)
    ctx->pc = 0x760e50u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 2));
    // 0x760e54: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x760e54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x760e58: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x760e58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x760e5c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x760e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_760e60:
    // 0x760e60: 0x14e0fff1  bnez        $a3, . + 4 + (-0xF << 2)
    ctx->pc = 0x760E60u;
    {
        const bool branch_taken_0x760e60 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x760E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760E60u;
        // 0x760e64: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760e60) {
            ctx->pc = 0x760E28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_760e28;
        }
    }
    ctx->pc = 0x760E68u;
label_760e68:
    // 0x760e68: 0x11600010  beqz        $t3, . + 4 + (0x10 << 2)
    ctx->pc = 0x760E68u;
    {
        const bool branch_taken_0x760e68 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x760E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760E68u;
        // 0x760e6c: 0x3c046c00  lui         $a0, 0x6C00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27648 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760e68) {
            ctx->pc = 0x760EACu;
            goto label_760eac;
        }
    }
    ctx->pc = 0x760E70u;
    // 0x760e70: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x760e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x760e74: 0x30c53fff  andi        $a1, $a2, 0x3FFF
    ctx->pc = 0x760e74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16383);
    // 0x760e78: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x760e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x760e7c: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x760e7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x760e80: 0x316300ff  andi        $v1, $t3, 0xFF
    ctx->pc = 0x760e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x760e84: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x760e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x760e88: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x760e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x760e8c: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x760e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x760e90: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x760e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x760e94: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x760e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x760e98: 0x34840101  ori         $a0, $a0, 0x101
    ctx->pc = 0x760e98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)257);
    // 0x760e9c: 0xad43000c  sw          $v1, 0xC($t2)
    ctx->pc = 0x760e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 3));
    // 0x760ea0: 0xfd420000  sd          $v0, 0x0($t2)
    ctx->pc = 0x760ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2));
    // 0x760ea4: 0xad440008  sw          $a0, 0x8($t2)
    ctx->pc = 0x760ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 4));
    // 0x760ea8: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x760ea8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_760eac:
    // 0x760eac: 0xad0b0000  sw          $t3, 0x0($t0)
    ctx->pc = 0x760eacu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 11));
    // 0x760eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x760EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x760EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760EB0u;
        // 0x760eb4: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x760EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x760EB8u;
}
