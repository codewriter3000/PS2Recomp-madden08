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

// Function: sub_003F1840
// Address: 0x3f1840 - 0x3f1900
void sub_003F1840_0x3f1840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F1840_0x3f1840");
#endif

    switch (ctx->pc) {
        case 0x3f1858u: goto label_3f1858;
        default: break;
    }

    ctx->pc = 0x3f1840u;

    // 0x3f1840: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x3f1840u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x3f1844: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x3f1844u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1848: 0x73e03  sra         $a3, $a3, 24
    ctx->pc = 0x3f1848u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    // 0x3f184c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x3f184cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x3f1850: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f1850u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1854: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x3f1854u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_3f1858:
    // 0x3f1858: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3f1858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x3f185c: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x3F185Cu;
    {
        const bool branch_taken_0x3f185c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f185c) {
            ctx->pc = 0x3F18B4u;
            goto label_3f18b4;
        }
    }
    ctx->pc = 0x3F1864u;
    // 0x3f1864: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3f1864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f1868: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x3f1868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f186c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3F186Cu;
    {
        const bool branch_taken_0x3f186c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f186c) {
            ctx->pc = 0x3F1870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F186Cu;
            // 0x3f1870: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f1858;
        }
    }
    ctx->pc = 0x3F1874u;
    // 0x3f1874: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x3f1874u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x3f1878: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3F1878u;
    {
        const bool branch_taken_0x3f1878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f1878) {
            ctx->pc = 0x3F187Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F1878u;
            // 0x3f187c: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f1858;
        }
    }
    ctx->pc = 0x3F1880u;
    // 0x3f1880: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x3f1880u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f1884: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x3f1884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3f1888: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x3f1888u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x3f188c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x3f188cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x3f1890: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x3f1890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x3f1894: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3f1894u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3f1898: 0x54490004  bnel        $v0, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F1898u;
    {
        const bool branch_taken_0x3f1898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x3f1898) {
            ctx->pc = 0x3F189Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F1898u;
            // 0x3f189c: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F18ACu;
            goto label_3f18ac;
        }
    }
    ctx->pc = 0x3F18A0u;
    // 0x3f18a0: 0x50e00002  beql        $a3, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F18A0u;
    {
        const bool branch_taken_0x3f18a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f18a0) {
            ctx->pc = 0x3F18A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F18A0u;
            // 0x3f18a4: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F18ACu;
            goto label_3f18ac;
        }
    }
    ctx->pc = 0x3F18A8u;
    // 0x3f18a8: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x3f18a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
label_3f18ac:
    // 0x3f18ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3f18acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3f18b0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3f18b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f18b4:
    // 0x3f18b4: 0x15000005  bnez        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F18B4u;
    {
        const bool branch_taken_0x3f18b4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f18b4) {
            ctx->pc = 0x3F18CCu;
            goto label_3f18cc;
        }
    }
    ctx->pc = 0x3F18BCu;
    // 0x3f18bc: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F18BCu;
    {
        const bool branch_taken_0x3f18bc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f18bc) {
            ctx->pc = 0x3F18CCu;
            goto label_3f18cc;
        }
    }
    ctx->pc = 0x3F18C4u;
    // 0x3f18c4: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x3f18c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x3f18c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3f18c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3f18cc:
    // 0x3f18cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3F18CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F18D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F18CCu;
        // 0x3f18d0: 0x8a1023  subu        $v0, $a0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F18CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F18D4u;
    // 0x3f18d4: 0x0  nop
    ctx->pc = 0x3f18d4u;
    // NOP
    // 0x3f18d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3f18d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f18dc: 0x0  nop
    ctx->pc = 0x3f18dcu;
    // NOP
    // 0x3f18e0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x3f18e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3f18e4: 0x0  nop
    ctx->pc = 0x3f18e4u;
    // NOP
    // 0x3f18e8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x3f18e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3f18ec: 0x0  nop
    ctx->pc = 0x3f18ecu;
    // NOP
    // 0x3f18f0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3f18f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3f18f4: 0x0  nop
    ctx->pc = 0x3f18f4u;
    // NOP
    // 0x3f18f8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x3f18f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3f18fc: 0x0  nop
    ctx->pc = 0x3f18fcu;
    // NOP
}
