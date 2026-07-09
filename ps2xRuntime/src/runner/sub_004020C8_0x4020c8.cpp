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

// Function: sub_004020C8
// Address: 0x4020c8 - 0x4022b8
void sub_004020C8_0x4020c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004020C8_0x4020c8");
#endif

    switch (ctx->pc) {
        case 0x402118u: goto label_402118;
        case 0x402160u: goto label_402160;
        default: break;
    }

    ctx->pc = 0x4020c8u;

    // 0x4020c8: 0x2402007e  addiu       $v0, $zero, 0x7E
    ctx->pc = 0x4020c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x4020cc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x4020ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4020d0: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x4020d0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4020d4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x4020d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4020d8: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x4020d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x4020dc: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x4020dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x4020e0: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4020E0u;
    {
        const bool branch_taken_0x4020e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4020E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4020E0u;
        // 0x4020e4: 0x24020061  addiu       $v0, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4020e0) {
            ctx->pc = 0x402188u;
            goto label_402188;
        }
    }
    ctx->pc = 0x4020E8u;
    // 0x4020e8: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x4020e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x4020ec: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x4020ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4020f0: 0x54620014  bnel        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4020F0u;
    {
        const bool branch_taken_0x4020f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4020f0) {
            ctx->pc = 0x4020F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4020F0u;
            // 0x4020f4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402144u;
            goto label_402144;
        }
    }
    ctx->pc = 0x4020F8u;
    // 0x4020f8: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x4020f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x4020fc: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x4020fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x402100: 0x2c420030  sltiu       $v0, $v0, 0x30
    ctx->pc = 0x402100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x402104: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x402104u;
    {
        const bool branch_taken_0x402104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402104u;
        // 0x402108: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402104) {
            ctx->pc = 0x402180u;
            goto label_402180;
        }
    }
    ctx->pc = 0x40210Cu;
    // 0x40210c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40210cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x402110: 0x24463028  addiu       $a2, $v0, 0x3028
    ctx->pc = 0x402110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 12328));
    // 0x402114: 0x0  nop
    ctx->pc = 0x402114u;
    // NOP
label_402118:
    // 0x402118: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x402118u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x40211c: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x40211cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x402120: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x402120u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x402124: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x402124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x402128: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x402128u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x40212c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x40212cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x402130: 0x2c420030  sltiu       $v0, $v0, 0x30
    ctx->pc = 0x402130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x402134: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x402134u;
    {
        const bool branch_taken_0x402134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402134u;
        // 0x402138: 0xa42825  or          $a1, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402134) {
            ctx->pc = 0x402118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402118;
        }
    }
    ctx->pc = 0x40213Cu;
    // 0x40213c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x40213Cu;
    {
        const bool branch_taken_0x40213c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40213Cu;
        // 0x402140: 0xa1050000  sb          $a1, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40213c) {
            ctx->pc = 0x4022A0u;
            goto label_4022a0;
        }
    }
    ctx->pc = 0x402144u;
label_402144:
    // 0x402144: 0x90e60000  lbu         $a2, 0x0($a3)
    ctx->pc = 0x402144u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x402148: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x402148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x40214c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x40214cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x402150: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x402150u;
    {
        const bool branch_taken_0x402150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402150u;
        // 0x402154: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402150) {
            ctx->pc = 0x402180u;
            goto label_402180;
        }
    }
    ctx->pc = 0x402158u;
    // 0x402158: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x402158u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40215c: 0x0  nop
    ctx->pc = 0x40215cu;
    // NOP
label_402160:
    // 0x402160: 0x30c4000f  andi        $a0, $a2, 0xF
    ctx->pc = 0x402160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x402164: 0xa91818  mult        $v1, $a1, $t1
    ctx->pc = 0x402164u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x402168: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x402168u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x40216c: 0x90e60000  lbu         $a2, 0x0($a3)
    ctx->pc = 0x40216cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x402170: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x402170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x402174: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x402174u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x402178: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x402178u;
    {
        const bool branch_taken_0x402178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402178u;
        // 0x40217c: 0x642821  addu        $a1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402178) {
            ctx->pc = 0x402160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402160;
        }
    }
    ctx->pc = 0x402180u;
label_402180:
    // 0x402180: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x402180u;
    {
        const bool branch_taken_0x402180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402180u;
        // 0x402184: 0xa1050000  sb          $a1, 0x0($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402180) {
            ctx->pc = 0x4022A0u;
            goto label_4022a0;
        }
    }
    ctx->pc = 0x402188u;
label_402188:
    // 0x402188: 0x5462001f  bnel        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x402188u;
    {
        const bool branch_taken_0x402188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x402188) {
            ctx->pc = 0x40218Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402188u;
            // 0x40218c: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402208u;
            goto label_402208;
        }
    }
    ctx->pc = 0x402190u;
    // 0x402190: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x402190u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x402194: 0x2403006d  addiu       $v1, $zero, 0x6D
    ctx->pc = 0x402194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x402198: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x402198u;
    {
        const bool branch_taken_0x402198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x40219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402198u;
        // 0x40219c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402198) {
            ctx->pc = 0x4021BCu;
            goto label_4021bc;
        }
    }
    ctx->pc = 0x4021A0u;
    // 0x4021a0: 0x90e30002  lbu         $v1, 0x2($a3)
    ctx->pc = 0x4021a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x4021a4: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x4021a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x4021a8: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4021A8u;
    {
        const bool branch_taken_0x4021a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4021a8) {
            ctx->pc = 0x4021ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4021A8u;
            // 0x4021ac: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4021C0u;
            goto label_4021c0;
        }
    }
    ctx->pc = 0x4021B0u;
    // 0x4021b0: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x4021b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x4021b4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x4021B4u;
    {
        const bool branch_taken_0x4021b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4021B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4021B4u;
        // 0x4021b8: 0x24e70003  addiu       $a3, $a3, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4021b4) {
            ctx->pc = 0x40229Cu;
            goto label_40229c;
        }
    }
    ctx->pc = 0x4021BCu;
label_4021bc:
    // 0x4021bc: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x4021bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_4021c0:
    // 0x4021c0: 0x24020061  addiu       $v0, $zero, 0x61
    ctx->pc = 0x4021c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x4021c4: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4021C4u;
    {
        const bool branch_taken_0x4021c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4021c4) {
            ctx->pc = 0x4021C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4021C4u;
            // 0x4021c8: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402208u;
            goto label_402208;
        }
    }
    ctx->pc = 0x4021CCu;
    // 0x4021cc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x4021ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4021d0: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x4021d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x4021d4: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4021D4u;
    {
        const bool branch_taken_0x4021d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4021d4) {
            ctx->pc = 0x4021D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4021D4u;
            // 0x4021d8: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402208u;
            goto label_402208;
        }
    }
    ctx->pc = 0x4021DCu;
    // 0x4021dc: 0x90e30002  lbu         $v1, 0x2($a3)
    ctx->pc = 0x4021dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x4021e0: 0x2402006f  addiu       $v0, $zero, 0x6F
    ctx->pc = 0x4021e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x4021e4: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4021E4u;
    {
        const bool branch_taken_0x4021e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4021e4) {
            ctx->pc = 0x4021E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4021E4u;
            // 0x4021e8: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402208u;
            goto label_402208;
        }
    }
    ctx->pc = 0x4021ECu;
    // 0x4021ec: 0x90e30003  lbu         $v1, 0x3($a3)
    ctx->pc = 0x4021ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x4021f0: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x4021f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x4021f4: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4021F4u;
    {
        const bool branch_taken_0x4021f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4021f4) {
            ctx->pc = 0x4021F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4021F4u;
            // 0x4021f8: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402208u;
            goto label_402208;
        }
    }
    ctx->pc = 0x4021FCu;
    // 0x4021fc: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x4021fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x402200: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x402200u;
    {
        const bool branch_taken_0x402200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402200u;
        // 0x402204: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402200) {
            ctx->pc = 0x40229Cu;
            goto label_40229c;
        }
    }
    ctx->pc = 0x402208u;
label_402208:
    // 0x402208: 0x24030071  addiu       $v1, $zero, 0x71
    ctx->pc = 0x402208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x40220c: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x40220Cu;
    {
        const bool branch_taken_0x40220c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x402210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40220Cu;
        // 0x402210: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40220c) {
            ctx->pc = 0x402250u;
            goto label_402250;
        }
    }
    ctx->pc = 0x402214u;
    // 0x402214: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x402214u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x402218: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x402218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x40221c: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x40221Cu;
    {
        const bool branch_taken_0x40221c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x402220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40221Cu;
        // 0x402220: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40221c) {
            ctx->pc = 0x402254u;
            goto label_402254;
        }
    }
    ctx->pc = 0x402224u;
    // 0x402224: 0x90e30002  lbu         $v1, 0x2($a3)
    ctx->pc = 0x402224u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x402228: 0x2402006f  addiu       $v0, $zero, 0x6F
    ctx->pc = 0x402228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x40222c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x40222Cu;
    {
        const bool branch_taken_0x40222c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x402230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40222Cu;
        // 0x402230: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40222c) {
            ctx->pc = 0x402254u;
            goto label_402254;
        }
    }
    ctx->pc = 0x402234u;
    // 0x402234: 0x90e30003  lbu         $v1, 0x3($a3)
    ctx->pc = 0x402234u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x402238: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x402238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x40223c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40223Cu;
    {
        const bool branch_taken_0x40223c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x402240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40223Cu;
        // 0x402240: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40223c) {
            ctx->pc = 0x402254u;
            goto label_402254;
        }
    }
    ctx->pc = 0x402244u;
    // 0x402244: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x402244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x402248: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x402248u;
    {
        const bool branch_taken_0x402248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402248u;
        // 0x40224c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402248) {
            ctx->pc = 0x40229Cu;
            goto label_40229c;
        }
    }
    ctx->pc = 0x402250u;
label_402250:
    // 0x402250: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x402250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_402254:
    // 0x402254: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x402254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x402258: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x402258u;
    {
        const bool branch_taken_0x402258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x402258) {
            ctx->pc = 0x40225Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402258u;
            // 0x40225c: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402278u;
            goto label_402278;
        }
    }
    ctx->pc = 0x402260u;
    // 0x402260: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x402260u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x402264: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x402264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x402268: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x402268u;
    {
        const bool branch_taken_0x402268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x402268) {
            ctx->pc = 0x40226Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402268u;
            // 0x40226c: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402278u;
            goto label_402278;
        }
    }
    ctx->pc = 0x402270u;
    // 0x402270: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x402270u;
    {
        const bool branch_taken_0x402270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402270u;
        // 0x402274: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402270) {
            ctx->pc = 0x402298u;
            goto label_402298;
        }
    }
    ctx->pc = 0x402278u;
label_402278:
    // 0x402278: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x402278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x40227c: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x40227Cu;
    {
        const bool branch_taken_0x40227c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x40227c) {
            ctx->pc = 0x402280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40227Cu;
            // 0x402280: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4022A4u;
            goto label_4022a4;
        }
    }
    ctx->pc = 0x402284u;
    // 0x402284: 0x90e30001  lbu         $v1, 0x1($a3)
    ctx->pc = 0x402284u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x402288: 0x24020074  addiu       $v0, $zero, 0x74
    ctx->pc = 0x402288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x40228c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40228Cu;
    {
        const bool branch_taken_0x40228c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x40228c) {
            ctx->pc = 0x402290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40228Cu;
            // 0x402290: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4022A4u;
            goto label_4022a4;
        }
    }
    ctx->pc = 0x402294u;
    // 0x402294: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x402294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
label_402298:
    // 0x402298: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x402298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
label_40229c:
    // 0x40229c: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x40229cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
label_4022a0:
    // 0x4022a0: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x4022a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_4022a4:
    // 0x4022a4: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x4022a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x4022a8: 0x3863003b  xori        $v1, $v1, 0x3B
    ctx->pc = 0x4022a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)59);
    // 0x4022ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4022ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4022B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4022ACu;
        // 0x4022b0: 0xe3100b  movn        $v0, $a3, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4022ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4022B4u;
    // 0x4022b4: 0x0  nop
    ctx->pc = 0x4022b4u;
    // NOP
}
