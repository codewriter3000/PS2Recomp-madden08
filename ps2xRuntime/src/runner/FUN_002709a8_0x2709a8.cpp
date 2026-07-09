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

// Function: FUN_002709a8
// Address: 0x2709a8 - 0x270a18
void FUN_002709a8_0x2709a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002709a8_0x2709a8");
#endif

    switch (ctx->pc) {
        case 0x2709c4u: goto label_2709c4;
        case 0x2709e4u: goto label_2709e4;
        case 0x2709f4u: goto label_2709f4;
        default: break;
    }

    ctx->pc = 0x2709a8u;

    // 0x2709a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2709a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2709ac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2709acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2709b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2709b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2709b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2709b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2709b8: 0x2786efd8  addiu       $a2, $gp, -0x1028
    ctx->pc = 0x2709b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294963160));
    // 0x2709bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2709BCu;
    SET_GPR_U32(ctx, 31, 0x2709C4u);
    ctx->pc = 0x2709C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2709BCu;
    // 0x2709c0: 0x24a5db60  addiu       $a1, $a1, -0x24A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2709BCu, 0x2709C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2709C4u;
label_2709c4:
    // 0x2709c4: 0x8f83efd8  lw          $v1, -0x1028($gp)
    ctx->pc = 0x2709c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963160)));
    // 0x2709c8: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x2709c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x2709cc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2709CCu;
    {
        const bool branch_taken_0x2709cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2709D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2709CCu;
        // 0x2709d0: 0x9382efd0  lbu         $v0, -0x1030($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294963152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2709cc) {
            ctx->pc = 0x2709ECu;
            goto label_2709ec;
        }
    }
    ctx->pc = 0x2709D4u;
    // 0x2709d4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2709D4u;
    {
        const bool branch_taken_0x2709d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2709D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2709D4u;
        // 0x2709d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2709d4) {
            ctx->pc = 0x270A0Cu;
            goto label_270a0c;
        }
    }
    ctx->pc = 0x2709DCu;
    // 0x2709dc: 0xc09c1d6  jal         func_270758
    ctx->pc = 0x2709DCu;
    SET_GPR_U32(ctx, 31, 0x2709E4u);
    ctx->pc = 0x270758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270758u, 0x2709DCu, 0x2709E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2709E4u;
label_2709e4:
    // 0x2709e4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2709E4u;
    {
        const bool branch_taken_0x2709e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2709E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2709E4u;
        // 0x2709e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2709e4) {
            ctx->pc = 0x270A10u;
            goto label_270a10;
        }
    }
    ctx->pc = 0x2709ECu;
label_2709ec:
    // 0x2709ec: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2709ECu;
    SET_GPR_U32(ctx, 31, 0x2709F4u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2709ECu, 0x2709F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2709F4u;
label_2709f4:
    // 0x2709f4: 0x8f83efd8  lw          $v1, -0x1028($gp)
    ctx->pc = 0x2709f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963160)));
    // 0x2709f8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2709F8u;
    {
        const bool branch_taken_0x2709f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2709f8) {
            ctx->pc = 0x2709FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2709F8u;
            // 0x2709fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x270A00u;
            goto label_270a00;
        }
    }
    ctx->pc = 0x270A00u;
label_270a00:
    // 0x270a00: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x270a00u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x270a04: 0x1812  mflo        $v1
    ctx->pc = 0x270a04u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x270a08: 0x1012  mflo        $v0
    ctx->pc = 0x270a08u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_270a0c:
    // 0x270a0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x270a0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_270a10:
    // 0x270a10: 0x3e00008  jr          $ra
    ctx->pc = 0x270A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270A10u;
        // 0x270a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270A18u;
}
