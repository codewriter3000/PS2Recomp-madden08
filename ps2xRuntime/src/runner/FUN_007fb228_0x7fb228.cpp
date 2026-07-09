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

// Function: FUN_007fb228
// Address: 0x7fb228 - 0x7fb320
void FUN_007fb228_0x7fb228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fb228_0x7fb228");
#endif

    switch (ctx->pc) {
        case 0x7fb238u: goto label_7fb238;
        case 0x7fb280u: goto label_7fb280;
        default: break;
    }

    ctx->pc = 0x7fb228u;

    // 0x7fb228: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x7fb228u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7fb22c: 0x1100003a  beqz        $t0, . + 4 + (0x3A << 2)
    ctx->pc = 0x7FB22Cu;
    {
        const bool branch_taken_0x7fb22c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB22Cu;
        // 0x7fb230: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb22c) {
            ctx->pc = 0x7FB318u;
            goto label_7fb318;
        }
    }
    ctx->pc = 0x7FB234u;
    // 0x7fb234: 0x8d020028  lw          $v0, 0x28($t0)
    ctx->pc = 0x7fb234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
label_7fb238:
    // 0x7fb238: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7fb238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7fb23c: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x7FB23Cu;
    {
        const bool branch_taken_0x7fb23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb23c) {
            ctx->pc = 0x7FB240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB23Cu;
            // 0x7fb240: 0x8d080004  lw          $t0, 0x4($t0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB310u;
            goto label_7fb310;
        }
    }
    ctx->pc = 0x7FB244u;
    // 0x7fb244: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x7fb244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x7fb248: 0xaca70004  sw          $a3, 0x4($a1)
    ctx->pc = 0x7fb248u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 7));
    // 0x7fb24c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7fb24cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x7fb250: 0x24e70024  addiu       $a3, $a3, 0x24
    ctx->pc = 0x7fb250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 36));
    // 0x7fb254: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x7fb254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x7fb258: 0x95040042  lhu         $a0, 0x42($t0)
    ctx->pc = 0x7fb258u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 66)));
    // 0x7fb25c: 0x8d030020  lw          $v1, 0x20($t0)
    ctx->pc = 0x7fb25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x7fb260: 0x9102004a  lbu         $v0, 0x4A($t0)
    ctx->pc = 0x7fb260u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 74)));
    // 0x7fb264: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x7fb264u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7fb268: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x7fb268u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x7fb26c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7fb26cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7fb270: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x7fb270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7fb274: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x7FB274u;
    {
        const bool branch_taken_0x7fb274 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB274u;
        // 0x7fb278: 0xe43821  addu        $a3, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb274) {
            ctx->pc = 0x7FB2DCu;
            goto label_7fb2dc;
        }
    }
    ctx->pc = 0x7FB27Cu;
    // 0x7fb27c: 0x90c20033  lbu         $v0, 0x33($a2)
    ctx->pc = 0x7fb27cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 51)));
label_7fb280:
    // 0x7fb280: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x7FB280u;
    {
        const bool branch_taken_0x7fb280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb280) {
            ctx->pc = 0x7FB284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB280u;
            // 0x7fb284: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB2D4u;
            goto label_7fb2d4;
        }
    }
    ctx->pc = 0x7FB288u;
    // 0x7fb288: 0x90c20039  lbu         $v0, 0x39($a2)
    ctx->pc = 0x7fb288u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 57)));
    // 0x7fb28c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x7fb28cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x7fb290: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7fb290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7fb294: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7fb294u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7fb298: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7FB298u;
    {
        const bool branch_taken_0x7fb298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB298u;
        // 0x7fb29c: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb298) {
            ctx->pc = 0x7FB2D0u;
            goto label_7fb2d0;
        }
    }
    ctx->pc = 0x7FB2A0u;
    // 0x7fb2a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7fb2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7fb2a4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7fb2a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fb2a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FB2A8u;
    {
        const bool branch_taken_0x7fb2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB2A8u;
        // 0x7fb2ac: 0x24e70028  addiu       $a3, $a3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb2a8) {
            ctx->pc = 0x7FB2B8u;
            goto label_7fb2b8;
        }
    }
    ctx->pc = 0x7FB2B0u;
    // 0x7fb2b0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fb2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fb2b4: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x7fb2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_7fb2b8:
    // 0x7fb2b8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7fb2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7fb2bc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7fb2bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fb2c0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FB2C0u;
    {
        const bool branch_taken_0x7fb2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb2c0) {
            ctx->pc = 0x7FB2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB2C0u;
            // 0x7fb2c4: 0x8cc60004  lw          $a2, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB2D4u;
            goto label_7fb2d4;
        }
    }
    ctx->pc = 0x7FB2C8u;
    // 0x7fb2c8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7fb2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7fb2cc: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x7fb2ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_7fb2d0:
    // 0x7fb2d0: 0x8cc60004  lw          $a2, 0x4($a2)
    ctx->pc = 0x7fb2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7fb2d4:
    // 0x7fb2d4: 0x54c0ffea  bnel        $a2, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7FB2D4u;
    {
        const bool branch_taken_0x7fb2d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb2d4) {
            ctx->pc = 0x7FB2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB2D4u;
            // 0x7fb2d8: 0x90c20033  lbu         $v0, 0x33($a2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 51)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB280u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb280;
        }
    }
    ctx->pc = 0x7FB2DCu;
label_7fb2dc:
    // 0x7fb2dc: 0x8d020028  lw          $v0, 0x28($t0)
    ctx->pc = 0x7fb2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
    // 0x7fb2e0: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x7fb2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
    // 0x7fb2e4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FB2E4u;
    {
        const bool branch_taken_0x7fb2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fb2e4) {
            ctx->pc = 0x7FB2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB2E4u;
            // 0x7fb2e8: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB30Cu;
            goto label_7fb30c;
        }
    }
    ctx->pc = 0x7FB2ECu;
    // 0x7fb2ec: 0x8d02002c  lw          $v0, 0x2C($t0)
    ctx->pc = 0x7fb2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x7fb2f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FB2F0u;
    {
        const bool branch_taken_0x7fb2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB2F0u;
        // 0x7fb2f4: 0x30430007  andi        $v1, $v0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb2f0) {
            ctx->pc = 0x7FB308u;
            goto label_7fb308;
        }
    }
    ctx->pc = 0x7FB2F8u;
    // 0x7fb2f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FB2F8u;
    {
        const bool branch_taken_0x7fb2f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB2F8u;
        // 0x7fb2fc: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb2f8) {
            ctx->pc = 0x7FB308u;
            goto label_7fb308;
        }
    }
    ctx->pc = 0x7FB300u;
    // 0x7fb300: 0x24e20008  addiu       $v0, $a3, 0x8
    ctx->pc = 0x7fb300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x7fb304: 0x433823  subu        $a3, $v0, $v1
    ctx->pc = 0x7fb304u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7fb308:
    // 0x7fb308: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x7fb308u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_7fb30c:
    // 0x7fb30c: 0x8d080004  lw          $t0, 0x4($t0)
    ctx->pc = 0x7fb30cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_7fb310:
    // 0x7fb310: 0x5500ffc9  bnel        $t0, $zero, . + 4 + (-0x37 << 2)
    ctx->pc = 0x7FB310u;
    {
        const bool branch_taken_0x7fb310 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fb310) {
            ctx->pc = 0x7FB314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB310u;
            // 0x7fb314: 0x8d020028  lw          $v0, 0x28($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fb238;
        }
    }
    ctx->pc = 0x7FB318u;
label_7fb318:
    // 0x7fb318: 0x3e00008  jr          $ra
    ctx->pc = 0x7FB318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FB31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB318u;
        // 0x7fb31c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FB318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FB320u;
}
