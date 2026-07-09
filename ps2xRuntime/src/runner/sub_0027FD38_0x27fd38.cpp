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

// Function: sub_0027FD38
// Address: 0x27fd38 - 0x27fe38
void sub_0027FD38_0x27fd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027FD38_0x27fd38");
#endif

    switch (ctx->pc) {
        case 0x27fdc0u: goto label_27fdc0;
        case 0x27fe24u: goto label_27fe24;
        default: break;
    }

    ctx->pc = 0x27fd38u;

    // 0x27fd38: 0x9782f3fe  lhu         $v0, -0xC02($gp)
    ctx->pc = 0x27fd38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964222)));
    // 0x27fd3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27fd3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27fd40: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x27fd40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fd44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x27fd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27fd48: 0x240b01ff  addiu       $t3, $zero, 0x1FF
    ctx->pc = 0x27fd48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x27fd4c: 0x122102b  sltu        $v0, $t1, $v0
    ctx->pc = 0x27fd4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27fd50: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x27FD50u;
    {
        const bool branch_taken_0x27fd50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FD50u;
        // 0x27fd54: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fd50) {
            ctx->pc = 0x27FE28u;
            goto label_27fe28;
        }
    }
    ctx->pc = 0x27FD58u;
    // 0x27fd58: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27fd58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27fd5c: 0x9785f402  lhu         $a1, -0xBFE($gp)
    ctx->pc = 0x27fd5cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964226)));
    // 0x27fd60: 0x24461450  addiu       $a2, $v0, 0x1450
    ctx->pc = 0x27fd60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 5200));
    // 0x27fd64: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x27fd64u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fd68: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27fd68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27fd6c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x27fd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x27fd70: 0x246316f0  addiu       $v1, $v1, 0x16F0
    ctx->pc = 0x27fd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5872));
    // 0x27fd74: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x27fd74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x27fd78: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x27fd78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x27fd7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27fd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27fd80: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x27fd80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fd84: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x27fd84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27fd88: 0x248413d0  addiu       $a0, $a0, 0x13D0
    ctx->pc = 0x27fd88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5072));
    // 0x27fd8c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x27fd8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27fd90: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x27fd90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x27fd94: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x27fd94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27fd98: 0x10e30023  beq         $a3, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x27FD98u;
    {
        const bool branch_taken_0x27fd98 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x27FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FD98u;
        // 0x27fd9c: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fd98) {
            ctx->pc = 0x27FE28u;
            goto label_27fe28;
        }
    }
    ctx->pc = 0x27FDA0u;
    // 0x27fda0: 0x8d821450  lw          $v0, 0x1450($t4)
    ctx->pc = 0x27fda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 5200)));
    // 0x27fda4: 0x14e20006  bne         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27FDA4u;
    {
        const bool branch_taken_0x27fda4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x27FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FDA4u;
        // 0x27fda8: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fda4) {
            ctx->pc = 0x27FDC0u;
            goto label_27fdc0;
        }
    }
    ctx->pc = 0x27FDACu;
    // 0x27fdac: 0x8d4b13d0  lw          $t3, 0x13D0($t2)
    ctx->pc = 0x27fdacu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 5072)));
    // 0x27fdb0: 0xad4513d0  sw          $a1, 0x13D0($t2)
    ctx->pc = 0x27fdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 5072), GPR_U32(ctx, 5));
    // 0x27fdb4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x27FDB4u;
    {
        const bool branch_taken_0x27fdb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FDB4u;
        // 0x27fdb8: 0xad831450  sw          $v1, 0x1450($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 5200), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fdb4) {
            ctx->pc = 0x27FDE8u;
            goto label_27fde8;
        }
    }
    ctx->pc = 0x27FDBCu;
    // 0x27fdbc: 0x0  nop
    ctx->pc = 0x27fdbcu;
    // NOP
label_27fdc0:
    // 0x27fdc0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x27fdc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x27fdc4: 0x2d020020  sltiu       $v0, $t0, 0x20
    ctx->pc = 0x27fdc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x27fdc8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27FDC8u;
    {
        const bool branch_taken_0x27fdc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27FDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FDC8u;
        // 0x27fdcc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fdc8) {
            ctx->pc = 0x27FDE8u;
            goto label_27fde8;
        }
    }
    ctx->pc = 0x27FDD0u;
    // 0x27fdd0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x27fdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x27fdd4: 0x14e2fffa  bne         $a3, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x27FDD4u;
    {
        const bool branch_taken_0x27fdd4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x27FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FDD4u;
        // 0x27fdd8: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27fdd4) {
            ctx->pc = 0x27FDC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27fdc0;
        }
    }
    ctx->pc = 0x27FDDCu;
    // 0x27fddc: 0x8c8b0000  lw          $t3, 0x0($a0)
    ctx->pc = 0x27fddcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x27fde0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x27fde0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x27fde4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x27fde4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_27fde8:
    // 0x27fde8: 0x9783f402  lhu         $v1, -0xBFE($gp)
    ctx->pc = 0x27fde8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964226)));
    // 0x27fdec: 0x254513d0  addiu       $a1, $t2, 0x13D0
    ctx->pc = 0x27fdecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 5072));
    // 0x27fdf0: 0x25841450  addiu       $a0, $t4, 0x1450
    ctx->pc = 0x27fdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 5200));
    // 0x27fdf4: 0xa787f40e  sh          $a3, -0xBF2($gp)
    ctx->pc = 0x27fdf4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964238), (uint16_t)GPR_U32(ctx, 7));
    // 0x27fdf8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x27fdf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27fdfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27fdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27fe00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x27fe00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27fe04: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x27fe04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x27fe08: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x27fe08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27fe0c: 0xac6b0000  sw          $t3, 0x0($v1)
    ctx->pc = 0x27fe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 11));
    // 0x27fe10: 0x3164ffff  andi        $a0, $t3, 0xFFFF
    ctx->pc = 0x27fe10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x27fe14: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x27fe14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x27fe18: 0xa789f404  sh          $t1, -0xBFC($gp)
    ctx->pc = 0x27fe18u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964228), (uint16_t)GPR_U32(ctx, 9));
    // 0x27fe1c: 0xc09ff04  jal         func_27FC10
    ctx->pc = 0x27FE1Cu;
    SET_GPR_U32(ctx, 31, 0x27FE24u);
    ctx->pc = 0x27FE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27FE1Cu;
    // 0x27fe20: 0xa78bf40c  sh          $t3, -0xBF4($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964236), (uint16_t)GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27FC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FC10u, 0x27FE1Cu, 0x27FE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27FE24u;
label_27fe24:
    // 0x27fe24: 0xa782f406  sh          $v0, -0xBFA($gp)
    ctx->pc = 0x27fe24u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964230), (uint16_t)GPR_U32(ctx, 2));
label_27fe28:
    // 0x27fe28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27fe28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27fe2c: 0x3e00008  jr          $ra
    ctx->pc = 0x27FE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27FE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27FE2Cu;
        // 0x27fe30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27FE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27FE34u;
    // 0x27fe34: 0x0  nop
    ctx->pc = 0x27fe34u;
    // NOP
}
