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

// Function: sub_0025E278
// Address: 0x25e278 - 0x25e448
void sub_0025E278_0x25e278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E278_0x25e278");
#endif

    switch (ctx->pc) {
        case 0x25e2b4u: goto label_25e2b4;
        case 0x25e318u: goto label_25e318;
        case 0x25e358u: goto label_25e358;
        case 0x25e368u: goto label_25e368;
        case 0x25e380u: goto label_25e380;
        case 0x25e390u: goto label_25e390;
        case 0x25e3a8u: goto label_25e3a8;
        case 0x25e3b8u: goto label_25e3b8;
        default: break;
    }

    ctx->pc = 0x25e278u;

label_25e278:
    // 0x25e278: 0x8f82eb34  lw          $v0, -0x14CC($gp)
    ctx->pc = 0x25e278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961972)));
    // 0x25e27c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25e27cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e280: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x25e280u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e284: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x25e284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x25e288: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x25E288u;
    {
        const bool branch_taken_0x25e288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E288u;
        // 0x25e28c: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e288) {
            ctx->pc = 0x25E2DCu;
            goto label_25e2dc;
        }
    }
    ctx->pc = 0x25E290u;
    // 0x25e290: 0x8f83eb30  lw          $v1, -0x14D0($gp)
    ctx->pc = 0x25e290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961968)));
    // 0x25e294: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x25e294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x25e298: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25E298u;
    {
        const bool branch_taken_0x25e298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x25E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E298u;
        // 0x25e29c: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e298) {
            ctx->pc = 0x25E2B0u;
            goto label_25e2b0;
        }
    }
    ctx->pc = 0x25E2A0u;
    // 0x25e2a0: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x25E2A0u;
    {
        const bool branch_taken_0x25e2a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2A0u;
        // 0x25e2a4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e2a0) {
            ctx->pc = 0x25E2DCu;
            goto label_25e2dc;
        }
    }
    ctx->pc = 0x25E2A8u;
    // 0x25e2a8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x25E2A8u;
    {
        const bool branch_taken_0x25e2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2A8u;
        // 0x25e2ac: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e2a8) {
            ctx->pc = 0x25E2DCu;
            goto label_25e2dc;
        }
    }
    ctx->pc = 0x25E2B0u;
label_25e2b0:
    // 0x25e2b0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x25e2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_25e2b4:
    // 0x25e2b4: 0xa9102b  sltu        $v0, $a1, $t1
    ctx->pc = 0x25e2b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x25e2b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x25E2B8u;
    {
        const bool branch_taken_0x25e2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2B8u;
        // 0x25e2bc: 0x51100  sll         $v0, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e2b8) {
            ctx->pc = 0x25E2DCu;
            goto label_25e2dc;
        }
    }
    ctx->pc = 0x25E2C0u;
    // 0x25e2c0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x25e2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x25e2c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x25e2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25e2c8: 0x5464fffa  bnel        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25E2C8u;
    {
        const bool branch_taken_0x25e2c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x25e2c8) {
            ctx->pc = 0x25E2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E2C8u;
            // 0x25e2cc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E2B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25e2b4;
        }
    }
    ctx->pc = 0x25E2D0u;
    // 0x25e2d0: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x25E2D0u;
    {
        const bool branch_taken_0x25e2d0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2D0u;
        // 0x25e2d4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e2d0) {
            ctx->pc = 0x25E2DCu;
            goto label_25e2dc;
        }
    }
    ctx->pc = 0x25E2D8u;
    // 0x25e2d8: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x25e2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
label_25e2dc:
    // 0x25e2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x25E2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2DCu;
        // 0x25e2e0: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E2E4u;
    // 0x25e2e4: 0x0  nop
    ctx->pc = 0x25e2e4u;
    // NOP
    // 0x25e2e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25e2e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25e2ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x25e2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x25e2f0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25e2f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e2f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25e2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25e2f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25e2f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e2fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x25e2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x25e300: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25e300u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e304: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x25e304u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e308: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x25e308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x25e30c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25e30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25e310: 0xc09789e  jal         func_25E278
    ctx->pc = 0x25E310u;
    SET_GPR_U32(ctx, 31, 0x25E318u);
    ctx->pc = 0x25E314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E310u;
    // 0x25e314: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E278u;
    goto label_25e278;
    ctx->pc = 0x25E318u;
label_25e318:
    // 0x25e318: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x25E318u;
    {
        const bool branch_taken_0x25e318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E318u;
        // 0x25e31c: 0x2646ffff  addiu       $a2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e318) {
            ctx->pc = 0x25E3C8u;
            goto label_25e3c8;
        }
    }
    ctx->pc = 0x25E320u;
    // 0x25e320: 0x2cc2000b  sltiu       $v0, $a2, 0xB
    ctx->pc = 0x25e320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x25e324: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x25E324u;
    {
        const bool branch_taken_0x25e324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E324u;
        // 0x25e328: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e324) {
            ctx->pc = 0x25E424u;
            goto label_25e424;
        }
    }
    ctx->pc = 0x25E32Cu;
    // 0x25e32c: 0x8f83eb30  lw          $v1, -0x14D0($gp)
    ctx->pc = 0x25e32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961968)));
    // 0x25e330: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x25e330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x25e334: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x25e334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25e338: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x25e338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25e33c: 0x10710039  beq         $v1, $s1, . + 4 + (0x39 << 2)
    ctx->pc = 0x25E33Cu;
    {
        const bool branch_taken_0x25e33c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x25E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E33Cu;
        // 0x25e340: 0x2cc20002  sltiu       $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e33c) {
            ctx->pc = 0x25E424u;
            goto label_25e424;
        }
    }
    ctx->pc = 0x25E344u;
    // 0x25e344: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x25E344u;
    {
        const bool branch_taken_0x25e344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E344u;
        // 0x25e348: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e344) {
            ctx->pc = 0x25E424u;
            goto label_25e424;
        }
    }
    ctx->pc = 0x25E34Cu;
    // 0x25e34c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x25e34cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x25e350: 0xc097890  jal         func_25E240
    ctx->pc = 0x25E350u;
    SET_GPR_U32(ctx, 31, 0x25E358u);
    ctx->pc = 0x25E354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E350u;
    // 0x25e354: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E240u, 0x25E350u, 0x25E358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E358u;
label_25e358:
    // 0x25e358: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25E358u;
    {
        const bool branch_taken_0x25e358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25e358) {
            ctx->pc = 0x25E378u;
            goto label_25e378;
        }
    }
    ctx->pc = 0x25E360u;
    // 0x25e360: 0xc097890  jal         func_25E240
    ctx->pc = 0x25E360u;
    SET_GPR_U32(ctx, 31, 0x25E368u);
    ctx->pc = 0x25E364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E360u;
    // 0x25e364: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E240u, 0x25E360u, 0x25E368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E368u;
label_25e368:
    // 0x25e368: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25E368u;
    {
        const bool branch_taken_0x25e368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E368u;
        // 0x25e36c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e368) {
            ctx->pc = 0x25E378u;
            goto label_25e378;
        }
    }
    ctx->pc = 0x25E370u;
    // 0x25e370: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x25E370u;
    {
        const bool branch_taken_0x25e370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E370u;
        // 0x25e374: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e370) {
            ctx->pc = 0x25E424u;
            goto label_25e424;
        }
    }
    ctx->pc = 0x25E378u;
label_25e378:
    // 0x25e378: 0xc097890  jal         func_25E240
    ctx->pc = 0x25E378u;
    SET_GPR_U32(ctx, 31, 0x25E380u);
    ctx->pc = 0x25E37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E378u;
    // 0x25e37c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E240u, 0x25E378u, 0x25E380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E380u;
label_25e380:
    // 0x25e380: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25E380u;
    {
        const bool branch_taken_0x25e380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e380) {
            ctx->pc = 0x25E3A0u;
            goto label_25e3a0;
        }
    }
    ctx->pc = 0x25E388u;
    // 0x25e388: 0xc097890  jal         func_25E240
    ctx->pc = 0x25E388u;
    SET_GPR_U32(ctx, 31, 0x25E390u);
    ctx->pc = 0x25E38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E388u;
    // 0x25e38c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E240u, 0x25E388u, 0x25E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E390u;
label_25e390:
    // 0x25e390: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25E390u;
    {
        const bool branch_taken_0x25e390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E390u;
        // 0x25e394: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e390) {
            ctx->pc = 0x25E3A0u;
            goto label_25e3a0;
        }
    }
    ctx->pc = 0x25E398u;
    // 0x25e398: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x25E398u;
    {
        const bool branch_taken_0x25e398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E398u;
        // 0x25e39c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e398) {
            ctx->pc = 0x25E424u;
            goto label_25e424;
        }
    }
    ctx->pc = 0x25E3A0u;
label_25e3a0:
    // 0x25e3a0: 0xc097890  jal         func_25E240
    ctx->pc = 0x25E3A0u;
    SET_GPR_U32(ctx, 31, 0x25E3A8u);
    ctx->pc = 0x25E3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E3A0u;
    // 0x25e3a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E240u, 0x25E3A0u, 0x25E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E3A8u;
label_25e3a8:
    // 0x25e3a8: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x25E3A8u;
    {
        const bool branch_taken_0x25e3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e3a8) {
            ctx->pc = 0x25E3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E3A8u;
            // 0x25e3ac: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E428u;
            goto label_25e428;
        }
    }
    ctx->pc = 0x25E3B0u;
    // 0x25e3b0: 0xc097890  jal         func_25E240
    ctx->pc = 0x25E3B0u;
    SET_GPR_U32(ctx, 31, 0x25E3B8u);
    ctx->pc = 0x25E3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E3B0u;
    // 0x25e3b4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E240u, 0x25E3B0u, 0x25E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E3B8u;
label_25e3b8:
    // 0x25e3b8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x25E3B8u;
    {
        const bool branch_taken_0x25e3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E3B8u;
        // 0x25e3bc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e3b8) {
            ctx->pc = 0x25E424u;
            goto label_25e424;
        }
    }
    ctx->pc = 0x25E3C0u;
    // 0x25e3c0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x25E3C0u;
    {
        const bool branch_taken_0x25e3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E3C0u;
        // 0x25e3c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e3c0) {
            ctx->pc = 0x25E424u;
            goto label_25e424;
        }
    }
    ctx->pc = 0x25E3C8u;
label_25e3c8:
    // 0x25e3c8: 0x2644ffff  addiu       $a0, $s2, -0x1
    ctx->pc = 0x25e3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x25e3cc: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x25e3ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x25e3d0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x25E3D0u;
    {
        const bool branch_taken_0x25e3d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E3D0u;
        // 0x25e3d4: 0x8f82eb34  lw          $v0, -0x14CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961972)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e3d0) {
            ctx->pc = 0x25E424u;
            goto label_25e424;
        }
    }
    ctx->pc = 0x25E3D8u;
    // 0x25e3d8: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x25e3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x25e3dc: 0x8f83eb30  lw          $v1, -0x14D0($gp)
    ctx->pc = 0x25e3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961968)));
    // 0x25e3e0: 0x2c840002  sltiu       $a0, $a0, 0x2
    ctx->pc = 0x25e3e0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x25e3e4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x25e3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x25e3e8: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x25e3e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25e3ec: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x25e3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x25e3f0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x25e3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x25e3f4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25E3F4u;
    {
        const bool branch_taken_0x25e3f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E3F4u;
        // 0x25e3f8: 0xae05000c  sw          $a1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e3f4) {
            ctx->pc = 0x25E408u;
            goto label_25e408;
        }
    }
    ctx->pc = 0x25E3FCu;
    // 0x25e3fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25e3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e400: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x25E400u;
    {
        const bool branch_taken_0x25e400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E400u;
        // 0x25e404: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e400) {
            ctx->pc = 0x25E418u;
            goto label_25e418;
        }
    }
    ctx->pc = 0x25E408u;
label_25e408:
    // 0x25e408: 0x2642fffd  addiu       $v0, $s2, -0x3
    ctx->pc = 0x25e408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967293));
    // 0x25e40c: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x25e40cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x25e410: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25E410u;
    {
        const bool branch_taken_0x25e410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25e410) {
            ctx->pc = 0x25E414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E410u;
            // 0x25e414: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E418u;
            goto label_25e418;
        }
    }
    ctx->pc = 0x25E418u;
label_25e418:
    // 0x25e418: 0x8f82eb34  lw          $v0, -0x14CC($gp)
    ctx->pc = 0x25e418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961972)));
    // 0x25e41c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25e41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x25e420: 0xaf82eb34  sw          $v0, -0x14CC($gp)
    ctx->pc = 0x25e420u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961972), GPR_U32(ctx, 2));
label_25e424:
    // 0x25e424: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25e424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_25e428:
    // 0x25e428: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25e428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e42c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x25e42cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25e430: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25e430u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25e434: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x25e434u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e438: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25e438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e43c: 0x3e00008  jr          $ra
    ctx->pc = 0x25E43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E43Cu;
        // 0x25e440: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E444u;
    // 0x25e444: 0x0  nop
    ctx->pc = 0x25e444u;
    // NOP
}
