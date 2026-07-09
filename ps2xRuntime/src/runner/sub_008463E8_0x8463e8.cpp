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

// Function: sub_008463E8
// Address: 0x8463e8 - 0x8464e0
void sub_008463E8_0x8463e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008463E8_0x8463e8");
#endif

    switch (ctx->pc) {
        case 0x846428u: goto label_846428;
        case 0x846448u: goto label_846448;
        default: break;
    }

    ctx->pc = 0x8463e8u;

    // 0x8463e8: 0x84880008  lh          $t0, 0x8($a0)
    ctx->pc = 0x8463e8u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8463ec: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x8463ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x8463f0: 0x8c990000  lw          $t9, 0x0($a0)
    ctx->pc = 0x8463f0u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8463f4: 0x2443e018  addiu       $v1, $v0, -0x1FE8
    ctx->pc = 0x8463f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959128));
    // 0x8463f8: 0xa448e018  sh          $t0, -0x1FE8($v0)
    ctx->pc = 0x8463f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x97E018u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x97E018u, _value); } while (0);
    // 0x8463fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8463fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x846400: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x846400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846404: 0x19000033  blez        $t0, . + 4 + (0x33 << 2)
    ctx->pc = 0x846404u;
    {
        const bool branch_taken_0x846404 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x846408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846404u;
        // 0x846408: 0xa4680002  sh          $t0, 0x2($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846404) {
            ctx->pc = 0x8464D4u;
            goto label_8464d4;
        }
    }
    ctx->pc = 0x84640Cu;
    // 0x84640c: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x84640cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846410: 0x40c02d  daddu       $t8, $v0, $zero
    ctx->pc = 0x846410u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846414: 0x25cc0002  addiu       $t4, $t6, 0x2
    ctx->pc = 0x846414u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x846418: 0x3c0b0002  lui         $t3, 0x2
    ctx->pc = 0x846418u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)2 << 16));
    // 0x84641c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x84641cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x846420: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x846420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x846424: 0x0  nop
    ctx->pc = 0x846424u;
    // NOP
label_846428:
    // 0x846428: 0x591021  addu        $v0, $v0, $t9
    ctx->pc = 0x846428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 25)));
    // 0x84642c: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x84642cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x846430: 0x18a00023  blez        $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x846430u;
    {
        const bool branch_taken_0x846430 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x846434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846430u;
        // 0x846434: 0x24cd0001  addiu       $t5, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846430) {
            ctx->pc = 0x8464C0u;
            goto label_8464c0;
        }
    }
    ctx->pc = 0x846438u;
    // 0x846438: 0x944a0000  lhu         $t2, 0x0($v0)
    ctx->pc = 0x846438u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x84643c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x84643cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846440: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x846440u;
    {
        const bool branch_taken_0x846440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x846444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846440u;
        // 0x846444: 0x64823  negu        $t1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846440) {
            ctx->pc = 0x846494u;
            goto label_846494;
        }
    }
    ctx->pc = 0x846448u;
label_846448:
    // 0x846448: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x846448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x84644c: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x84644cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x846450: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x846450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x846454: 0x2707e018  addiu       $a3, $t8, -0x1FE8
    ctx->pc = 0x846454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 24), 4294959128));
    // 0x846458: 0x673021  addu        $a2, $v1, $a3
    ctx->pc = 0x846458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x84645c: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x84645cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x846460: 0x50480003  beql        $v0, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x846460u;
    {
        const bool branch_taken_0x846460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x846460) {
            ctx->pc = 0x846464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x846460u;
            // 0x846464: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x846470u;
            goto label_846470;
        }
    }
    ctx->pc = 0x846468u;
    // 0x846468: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x846468u;
    {
        const bool branch_taken_0x846468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846468u;
        // 0x84646c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846468) {
            ctx->pc = 0x846494u;
            goto label_846494;
        }
    }
    ctx->pc = 0x846470u;
label_846470:
    // 0x846470: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x846470u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x846474: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x846474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x846478: 0xb2403  sra         $a0, $t3, 16
    ctx->pc = 0x846478u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 11), 16));
    // 0x84647c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x84647cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x846480: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x846480u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x846484: 0xa4680000  sh          $t0, 0x0($v1)
    ctx->pc = 0x846484u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x846488: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x846488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84648c: 0xa5880000  sh          $t0, 0x0($t4)
    ctx->pc = 0x84648cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x846490: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x846490u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
label_846494:
    // 0x846494: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x846494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x846498: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x846498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x84649c: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x84649cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x8464a0: 0xaa1807  srav        $v1, $t2, $a1
    ctx->pc = 0x8464a0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 10), GPR_U32(ctx, 5) & 0x1F));
    // 0x8464a4: 0x14a0ffe8  bnez        $a1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x8464A4u;
    {
        const bool branch_taken_0x8464a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x8464A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8464A4u;
        // 0x8464a8: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8464a4) {
            ctx->pc = 0x846448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846448;
        }
    }
    ctx->pc = 0x8464ACu;
    // 0x8464ac: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x8464acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x8464b0: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x8464b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x8464b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8464b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8464b8: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x8464b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x8464bc: 0xa4490000  sh          $t1, 0x0($v0)
    ctx->pc = 0x8464bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 9));
label_8464c0:
    // 0x8464c0: 0xd1400  sll         $v0, $t5, 16
    ctx->pc = 0x8464c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x8464c4: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x8464c4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x8464c8: 0xc8182a  slt         $v1, $a2, $t0
    ctx->pc = 0x8464c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x8464cc: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x8464CCu;
    {
        const bool branch_taken_0x8464cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8464D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8464CCu;
        // 0x8464d0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8464cc) {
            ctx->pc = 0x846428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846428;
        }
    }
    ctx->pc = 0x8464D4u;
label_8464d4:
    // 0x8464d4: 0x3e00008  jr          $ra
    ctx->pc = 0x8464D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8464D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8464DCu;
    // 0x8464dc: 0x0  nop
    ctx->pc = 0x8464dcu;
    // NOP
}
