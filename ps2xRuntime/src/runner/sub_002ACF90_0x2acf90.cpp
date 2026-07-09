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

// Function: sub_002ACF90
// Address: 0x2acf90 - 0x2ad008
void sub_002ACF90_0x2acf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ACF90_0x2acf90");
#endif

    switch (ctx->pc) {
        case 0x2acfb4u: goto label_2acfb4;
        case 0x2acff8u: goto label_2acff8;
        default: break;
    }

    ctx->pc = 0x2acf90u;

    // 0x2acf90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2acf90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2acf94: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2acf94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acf98: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2acf98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2acf9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2acf9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acfa0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2acfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2acfa4: 0x24a500e0  addiu       $a1, $a1, 0xE0
    ctx->pc = 0x2acfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 224));
    // 0x2acfa8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2acfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2acfac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ACFACu;
    SET_GPR_U32(ctx, 31, 0x2ACFB4u);
    ctx->pc = 0x2ACFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACFACu;
    // 0x2acfb0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ACFACu, 0x2ACFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACFB4u;
label_2acfb4:
    // 0x2acfb4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2acfb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acfb8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2ACFB8u;
    {
        const bool branch_taken_0x2acfb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACFB8u;
        // 0x2acfbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acfb8) {
            ctx->pc = 0x2ACFDCu;
            goto label_2acfdc;
        }
    }
    ctx->pc = 0x2ACFC0u;
    // 0x2acfc0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2acfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2acfc4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ACFC4u;
    {
        const bool branch_taken_0x2acfc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ACFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACFC4u;
        // 0x2acfc8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acfc4) {
            ctx->pc = 0x2ACFDCu;
            goto label_2acfdc;
        }
    }
    ctx->pc = 0x2ACFCCu;
    // 0x2acfcc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACFCCu;
    {
        const bool branch_taken_0x2acfcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ACFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACFCCu;
        // 0x2acfd0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acfcc) {
            ctx->pc = 0x2ACFDCu;
            goto label_2acfdc;
        }
    }
    ctx->pc = 0x2ACFD4u;
    // 0x2acfd4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACFD4u;
    {
        const bool branch_taken_0x2acfd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ACFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACFD4u;
        // 0x2acfd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acfd4) {
            ctx->pc = 0x2ACFE4u;
            goto label_2acfe4;
        }
    }
    ctx->pc = 0x2ACFDCu;
label_2acfdc:
    // 0x2acfdc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2acfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2acfe0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2acfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2acfe4:
    // 0x2acfe4: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ACFE4u;
    {
        const bool branch_taken_0x2acfe4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ACFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACFE4u;
        // 0x2acfe8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acfe4) {
            ctx->pc = 0x2ACFF8u;
            goto label_2acff8;
        }
    }
    ctx->pc = 0x2ACFECu;
    // 0x2acfec: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2acfecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2acff0: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2ACFF0u;
    SET_GPR_U32(ctx, 31, 0x2ACFF8u);
    ctx->pc = 0x2ACFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACFF0u;
    // 0x2acff4: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2ACFF0u, 0x2ACFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACFF8u;
label_2acff8:
    // 0x2acff8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2acff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acffc: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACFFCu;
        // 0x2ad000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD004u;
    // 0x2ad004: 0x0  nop
    ctx->pc = 0x2ad004u;
    // NOP
}
