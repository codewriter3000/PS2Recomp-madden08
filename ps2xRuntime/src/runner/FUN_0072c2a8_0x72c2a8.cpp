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

// Function: FUN_0072c2a8
// Address: 0x72c2a8 - 0x72c360
void FUN_0072c2a8_0x72c2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072c2a8_0x72c2a8");
#endif

    ctx->pc = 0x72c2a8u;

    // 0x72c2a8: 0x2c820065  sltiu       $v0, $a0, 0x65
    ctx->pc = 0x72c2a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x72c2ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72C2ACu;
    {
        const bool branch_taken_0x72c2ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C2ACu;
        // 0x72c2b0: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c2ac) {
            ctx->pc = 0x72C2C4u;
            goto label_72c2c4;
        }
    }
    ctx->pc = 0x72C2B4u;
    // 0x72c2b4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x72c2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72c2b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x72c2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72c2bc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x72C2BCu;
    {
        const bool branch_taken_0x72c2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C2BCu;
        // 0x72c2c0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c2bc) {
            ctx->pc = 0x72C348u;
            goto label_72c348;
        }
    }
    ctx->pc = 0x72C2C4u;
label_72c2c4:
    // 0x72c2c4: 0x2c8200c8  sltiu       $v0, $a0, 0xC8
    ctx->pc = 0x72c2c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x72c2c8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x72C2C8u;
    {
        const bool branch_taken_0x72c2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C2C8u;
        // 0x72c2cc: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c2c8) {
            ctx->pc = 0x72C2ECu;
            goto label_72c2ec;
        }
    }
    ctx->pc = 0x72C2D0u;
    // 0x72c2d0: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x72c2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x72c2d4: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x72c2d4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x72c2d8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72C2D8u;
    {
        const bool branch_taken_0x72c2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72c2d8) {
            ctx->pc = 0x72C2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C2D8u;
            // 0x72c2dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C2E0u;
            goto label_72c2e0;
        }
    }
    ctx->pc = 0x72C2E0u;
label_72c2e0:
    // 0x72c2e0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x72c2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72c2e4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x72C2E4u;
    {
        const bool branch_taken_0x72c2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C2E4u;
        // 0x72c2e8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c2e4) {
            ctx->pc = 0x72C32Cu;
            goto label_72c32c;
        }
    }
    ctx->pc = 0x72C2ECu;
label_72c2ec:
    // 0x72c2ec: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x72c2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x72c2f0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72C2F0u;
    {
        const bool branch_taken_0x72c2f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x72C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C2F0u;
        // 0x72c2f4: 0x2c82012c  sltiu       $v0, $a0, 0x12C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)300) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c2f0) {
            ctx->pc = 0x72C30Cu;
            goto label_72c30c;
        }
    }
    ctx->pc = 0x72C2F8u;
    // 0x72c2f8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x72c2f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72c2fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x72c2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72c300: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x72c300u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c304: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x72C304u;
    {
        const bool branch_taken_0x72c304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C304u;
        // 0x72c308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c304) {
            ctx->pc = 0x72C348u;
            goto label_72c348;
        }
    }
    ctx->pc = 0x72C30Cu;
label_72c30c:
    // 0x72c30c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x72C30Cu;
    {
        const bool branch_taken_0x72c30c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C30Cu;
        // 0x72c310: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c30c) {
            ctx->pc = 0x72C338u;
            goto label_72c338;
        }
    }
    ctx->pc = 0x72C314u;
    // 0x72c314: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x72c314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x72c318: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x72c318u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x72c31c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x72C31Cu;
    {
        const bool branch_taken_0x72c31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72c31c) {
            ctx->pc = 0x72C320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C31Cu;
            // 0x72c320: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C324u;
            goto label_72c324;
        }
    }
    ctx->pc = 0x72C324u;
label_72c324:
    // 0x72c324: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x72c324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72c328: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x72c328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_72c32c:
    // 0x72c32c: 0x2010  mfhi        $a0
    ctx->pc = 0x72c32cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x72c330: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x72C330u;
    {
        const bool branch_taken_0x72c330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C330u;
        // 0x72c334: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c330) {
            ctx->pc = 0x72C348u;
            goto label_72c348;
        }
    }
    ctx->pc = 0x72C338u;
label_72c338:
    // 0x72c338: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x72c338u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72c33c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x72c33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72c340: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x72c340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x72c344: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x72c344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_72c348:
    // 0x72c348: 0x54c00003  bnel        $a2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x72C348u;
    {
        const bool branch_taken_0x72c348 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x72c348) {
            ctx->pc = 0x72C34Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C348u;
            // 0x72c34c: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C358u;
            goto label_72c358;
        }
    }
    ctx->pc = 0x72C350u;
    // 0x72c350: 0x3e00008  jr          $ra
    ctx->pc = 0x72C350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C350u;
        // 0x72c354: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72C350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72C358u;
label_72c358:
    // 0x72c358: 0x3e00008  jr          $ra
    ctx->pc = 0x72C358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C358u;
        // 0x72c35c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72C358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72C360u;
}
