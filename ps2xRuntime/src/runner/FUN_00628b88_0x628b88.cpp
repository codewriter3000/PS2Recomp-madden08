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

// Function: FUN_00628b88
// Address: 0x628b88 - 0x628c38
void FUN_00628b88_0x628b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00628b88_0x628b88");
#endif

    switch (ctx->pc) {
        case 0x628bb4u: goto label_628bb4;
        case 0x628bd0u: goto label_628bd0;
        case 0x628be8u: goto label_628be8;
        case 0x628c0cu: goto label_628c0c;
        case 0x628c1cu: goto label_628c1c;
        default: break;
    }

    ctx->pc = 0x628b88u;

    // 0x628b88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x628b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x628b8c: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x628b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628b90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x628b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x628b94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x628b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x628b98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x628b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628b9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x628b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x628ba0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x628ba0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628ba4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x628ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x628ba8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x628ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x628bac: 0xc18a2c6  jal         func_628B18
    ctx->pc = 0x628BACu;
    SET_GPR_U32(ctx, 31, 0x628BB4u);
    ctx->pc = 0x628BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628BACu;
    // 0x628bb0: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x628B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x628B18u, 0x628BACu, 0x628BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628BB4u;
label_628bb4:
    // 0x628bb4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x628bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x628bb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x628bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x628bbc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x628bbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x628bc0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x628BC0u;
    {
        const bool branch_taken_0x628bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x628BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628BC0u;
        // 0x628bc4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628bc0) {
            ctx->pc = 0x628C24u;
            goto label_628c24;
        }
    }
    ctx->pc = 0x628BC8u;
    // 0x628bc8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x628BC8u;
    SET_GPR_U32(ctx, 31, 0x628BD0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x628BC8u, 0x628BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628BD0u;
label_628bd0:
    // 0x628bd0: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x628bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628bd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x628bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628bd8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x628bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x628bdc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x628bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x628be0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x628BE0u;
    SET_GPR_U32(ctx, 31, 0x628BE8u);
    ctx->pc = 0x628BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628BE0u;
    // 0x628be4: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x628BE0u, 0x628BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628BE8u;
label_628be8:
    // 0x628be8: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x628be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x628bec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x628becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x628bf0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x628bf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x628bf4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x628BF4u;
    {
        const bool branch_taken_0x628bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x628BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628BF4u;
        // 0x628bf8: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628bf4) {
            ctx->pc = 0x628C04u;
            goto label_628c04;
        }
    }
    ctx->pc = 0x628BFCu;
    // 0x628bfc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x628BFCu;
    {
        const bool branch_taken_0x628bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x628C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628BFCu;
        // 0x628c00: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628bfc) {
            ctx->pc = 0x628C24u;
            goto label_628c24;
        }
    }
    ctx->pc = 0x628C04u;
label_628c04:
    // 0x628c04: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x628C04u;
    SET_GPR_U32(ctx, 31, 0x628C0Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x628C04u, 0x628C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628C0Cu;
label_628c0c:
    // 0x628c0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x628C0Cu;
    {
        const bool branch_taken_0x628c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x628C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628C0Cu;
        // 0x628c10: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628c0c) {
            ctx->pc = 0x628C24u;
            goto label_628c24;
        }
    }
    ctx->pc = 0x628C14u;
    // 0x628c14: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x628C14u;
    SET_GPR_U32(ctx, 31, 0x628C1Cu);
    ctx->pc = 0x628C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628C14u;
    // 0x628c18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x628C14u, 0x628C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628C1Cu;
label_628c1c:
    // 0x628c1c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x628c1cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x628c20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x628c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_628c24:
    // 0x628c24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x628c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x628c28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x628c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x628c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x628c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x628c30: 0x3e00008  jr          $ra
    ctx->pc = 0x628C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628C30u;
        // 0x628c34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628C38u;
}
