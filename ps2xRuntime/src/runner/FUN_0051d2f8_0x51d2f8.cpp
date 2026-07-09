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

// Function: FUN_0051d2f8
// Address: 0x51d2f8 - 0x51d390
void FUN_0051d2f8_0x51d2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051d2f8_0x51d2f8");
#endif

    switch (ctx->pc) {
        case 0x51d340u: goto label_51d340;
        case 0x51d35cu: goto label_51d35c;
        default: break;
    }

    ctx->pc = 0x51d2f8u;

    // 0x51d2f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x51d2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x51d2fc: 0x8f828d10  lw          $v0, -0x72F0($gp)
    ctx->pc = 0x51d2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51d300: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x51d300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x51d304: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x51d304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x51d308: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x51d308u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d30c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x51d30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x51d310: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x51d310u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d314: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x51d314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x51d318: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x51d318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x51d31c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x51d31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x51d320: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x51D320u;
    {
        const bool branch_taken_0x51d320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D320u;
        // 0x51d324: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d320) {
            ctx->pc = 0x51D368u;
            goto label_51d368;
        }
    }
    ctx->pc = 0x51D328u;
    // 0x51d328: 0x90540000  lbu         $s4, 0x0($v0)
    ctx->pc = 0x51d328u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x51d32c: 0x245100bc  addiu       $s1, $v0, 0xBC
    ctx->pc = 0x51d32cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 188));
    // 0x51d330: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x51d330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d334: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x51D334u;
    {
        const bool branch_taken_0x51d334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D334u;
        // 0x51d338: 0x24500008  addiu       $s0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d334) {
            ctx->pc = 0x51D348u;
            goto label_51d348;
        }
    }
    ctx->pc = 0x51D33Cu;
    // 0x51d33c: 0x0  nop
    ctx->pc = 0x51d33cu;
    // NOP
label_51d340:
    // 0x51d340: 0x263100f4  addiu       $s1, $s1, 0xF4
    ctx->pc = 0x51d340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 244));
    // 0x51d344: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x51d344u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_51d348:
    // 0x51d348: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x51d348u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x51d34c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51D34Cu;
    {
        const bool branch_taken_0x51d34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D34Cu;
        // 0x51d350: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d34c) {
            ctx->pc = 0x51D36Cu;
            goto label_51d36c;
        }
    }
    ctx->pc = 0x51D354u;
    // 0x51d354: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51D354u;
    SET_GPR_U32(ctx, 31, 0x51D35Cu);
    ctx->pc = 0x51D358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D354u;
    // 0x51d358: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51D354u, 0x51D35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D35Cu;
label_51d35c:
    // 0x51d35c: 0x5455fff8  bnel        $v0, $s5, . + 4 + (-0x8 << 2)
    ctx->pc = 0x51D35Cu;
    {
        const bool branch_taken_0x51d35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x51d35c) {
            ctx->pc = 0x51D360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51D35Cu;
            // 0x51d360: 0x261000f4  addiu       $s0, $s0, 0xF4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51D340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51d340;
        }
    }
    ctx->pc = 0x51D364u;
    // 0x51d364: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x51d364u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_51d368:
    // 0x51d368: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x51d368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_51d36c:
    // 0x51d36c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x51d36cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51d370: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x51d370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51d374: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x51d374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51d378: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x51d378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51d37c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x51d37cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51d380: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x51d380u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51d384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d388: 0x3e00008  jr          $ra
    ctx->pc = 0x51D388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D388u;
        // 0x51d38c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D390u;
}
