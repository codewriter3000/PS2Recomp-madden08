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

// Function: FUN_003dca10
// Address: 0x3dca10 - 0x3dcb38
void FUN_003dca10_0x3dca10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003dca10_0x3dca10");
#endif

    switch (ctx->pc) {
        case 0x3dca40u: goto label_3dca40;
        case 0x3dcaa0u: goto label_3dcaa0;
        case 0x3dcaa8u: goto label_3dcaa8;
        case 0x3dcad8u: goto label_3dcad8;
        case 0x3dcb04u: goto label_3dcb04;
        default: break;
    }

    ctx->pc = 0x3dca10u;

    // 0x3dca10: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x3dca10u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dca14: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x3dca14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dca18: 0x1100001f  beqz        $t0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3DCA18u;
    {
        const bool branch_taken_0x3dca18 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCA18u;
        // 0x3dca1c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dca18) {
            ctx->pc = 0x3DCA98u;
            goto label_3dca98;
        }
    }
    ctx->pc = 0x3DCA20u;
    // 0x3dca20: 0x1140001d  beqz        $t2, . + 4 + (0x1D << 2)
    ctx->pc = 0x3DCA20u;
    {
        const bool branch_taken_0x3dca20 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dca20) {
            ctx->pc = 0x3DCA98u;
            goto label_3dca98;
        }
    }
    ctx->pc = 0x3DCA28u;
    // 0x3dca28: 0x91420000  lbu         $v0, 0x0($t2)
    ctx->pc = 0x3dca28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x3dca2c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3DCA2Cu;
    {
        const bool branch_taken_0x3dca2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCA2Cu;
        // 0x3dca30: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dca2c) {
            ctx->pc = 0x3DCA98u;
            goto label_3dca98;
        }
    }
    ctx->pc = 0x3DCA34u;
    // 0x3dca34: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x3dca34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dca38: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x3dca38u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dca3c: 0x24470890  addiu       $a3, $v0, 0x890
    ctx->pc = 0x3dca3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2192));
label_3dca40:
    // 0x3dca40: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x3dca40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3dca44: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3DCA44u;
    {
        const bool branch_taken_0x3dca44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCA44u;
        // 0x3dca48: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dca44) {
            ctx->pc = 0x3DCA98u;
            goto label_3dca98;
        }
    }
    ctx->pc = 0x3DCA4Cu;
    // 0x3dca4c: 0x90c40000  lbu         $a0, 0x0($a2)
    ctx->pc = 0x3dca4cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dca50: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x3dca50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x3dca54: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3dca54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3dca58: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x3dca58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x3dca5c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3dca5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dca60: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x3dca60u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dca64: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3dca64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3dca68: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x3dca68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dca6c: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x3dca6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x3dca70: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x3DCA70u;
    {
        const bool branch_taken_0x3dca70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DCA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCA70u;
        // 0x3dca74: 0x1224825  or          $t1, $t1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dca70) {
            ctx->pc = 0x3DCA40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dca40;
        }
    }
    ctx->pc = 0x3DCA78u;
    // 0x3dca78: 0xca6023  subu        $t4, $a2, $t2
    ctx->pc = 0x3dca78u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x3dca7c: 0x15200004  bnez        $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DCA7Cu;
    {
        const bool branch_taken_0x3dca7c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DCA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCA7Cu;
        // 0x3dca80: 0x91030000  lbu         $v1, 0x0($t0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dca7c) {
            ctx->pc = 0x3DCA90u;
            goto label_3dca90;
        }
    }
    ctx->pc = 0x3DCA84u;
    // 0x3dca84: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x3dca84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x3dca88: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x3DCA88u;
    {
        const bool branch_taken_0x3dca88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3DCA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCA88u;
        // 0x3dca8c: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dca88) {
            ctx->pc = 0x3DCB30u;
            goto label_3dcb30;
        }
    }
    ctx->pc = 0x3DCA90u;
label_3dca90:
    // 0x3dca90: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x3DCA90u;
    {
        const bool branch_taken_0x3dca90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DCA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCA90u;
        // 0x3dca94: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dca90) {
            ctx->pc = 0x3DCB04u;
            goto label_3dcb04;
        }
    }
    ctx->pc = 0x3DCA98u;
label_3dca98:
    // 0x3dca98: 0x3e00008  jr          $ra
    ctx->pc = 0x3DCA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DCA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCA98u;
        // 0x3dca9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DCA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DCAA0u;
label_3dcaa0:
    // 0x3dcaa0: 0x3e00008  jr          $ra
    ctx->pc = 0x3DCAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DCAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCAA0u;
        // 0x3dcaa4: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DCAA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DCAA8u;
label_3dcaa8:
    // 0x3dcaa8: 0x90c2ffff  lbu         $v0, -0x1($a2)
    ctx->pc = 0x3dcaa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4294967295)));
    // 0x3dcaac: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3dcaacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3dcab0: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x3DCAB0u;
    {
        const bool branch_taken_0x3dcab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dcab0) {
            ctx->pc = 0x3DCAB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DCAB0u;
            // 0x3dcab4: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DCB04u;
            goto label_3dcb04;
        }
    }
    ctx->pc = 0x3DCAB8u;
    // 0x3dcab8: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x3dcab8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcabc: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x3dcabcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dcac0: 0x90e40000  lbu         $a0, 0x0($a3)
    ctx->pc = 0x3dcac0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3dcac4: 0x25a90890  addiu       $t1, $t5, 0x890
    ctx->pc = 0x3dcac4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 2192));
    // 0x3dcac8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x3dcac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x3dcacc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3DCACCu;
    {
        const bool branch_taken_0x3dcacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCACCu;
        // 0x3dcad0: 0x250b0001  addiu       $t3, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcacc) {
            ctx->pc = 0x3DCAE8u;
            goto label_3dcae8;
        }
    }
    ctx->pc = 0x3DCAD4u;
    // 0x3dcad4: 0x0  nop
    ctx->pc = 0x3dcad4u;
    // NOP
label_3dcad8:
    // 0x3dcad8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3dcad8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3dcadc: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x3dcadcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3dcae0: 0x90e40000  lbu         $a0, 0x0($a3)
    ctx->pc = 0x3dcae0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3dcae4: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x3dcae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_3dcae8:
    // 0x3dcae8: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x3dcae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x3dcaec: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x3dcaecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3dcaf0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3dcaf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dcaf4: 0x50a2fff8  beql        $a1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3DCAF4u;
    {
        const bool branch_taken_0x3dcaf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3dcaf4) {
            ctx->pc = 0x3DCAF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DCAF4u;
            // 0x3dcaf8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DCAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dcad8;
        }
    }
    ctx->pc = 0x3DCAFCu;
    // 0x3dcafc: 0x10c8ffe8  beq         $a2, $t0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x3DCAFCu;
    {
        const bool branch_taken_0x3dcafc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        ctx->pc = 0x3DCB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCAFCu;
        // 0x3dcb00: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcafc) {
            ctx->pc = 0x3DCAA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dcaa0;
        }
    }
    ctx->pc = 0x3DCB04u;
label_3dcb04:
    // 0x3dcb04: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x3dcb04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x3dcb08: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DCB08u;
    {
        const bool branch_taken_0x3dcb08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCB08u;
        // 0x3dcb0c: 0x2402003d  addiu       $v0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcb08) {
            ctx->pc = 0x3DCB28u;
            goto label_3dcb28;
        }
    }
    ctx->pc = 0x3DCB10u;
    // 0x3dcb10: 0x5462fffc  bnel        $v1, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3DCB10u;
    {
        const bool branch_taken_0x3dcb10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3dcb10) {
            ctx->pc = 0x3DCB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DCB10u;
            // 0x3dcb14: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DCB04u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dcb04;
        }
    }
    ctx->pc = 0x3DCB18u;
    // 0x3dcb18: 0x9102ffff  lbu         $v0, -0x1($t0)
    ctx->pc = 0x3dcb18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4294967295)));
    // 0x3dcb1c: 0x2c420021  sltiu       $v0, $v0, 0x21
    ctx->pc = 0x3dcb1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3dcb20: 0x1040ffe1  beqz        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x3DCB20u;
    {
        const bool branch_taken_0x3dcb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCB20u;
        // 0x3dcb24: 0x10c3023  subu        $a2, $t0, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcb20) {
            ctx->pc = 0x3DCAA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dcaa8;
        }
    }
    ctx->pc = 0x3DCB28u;
label_3dcb28:
    // 0x3dcb28: 0x3e00008  jr          $ra
    ctx->pc = 0x3DCB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DCB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCB28u;
        // 0x3dcb2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DCB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DCB30u;
label_3dcb30:
    // 0x3dcb30: 0x3e00008  jr          $ra
    ctx->pc = 0x3DCB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DCB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DCB38u;
}
