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

// Function: sub_0063CDE0
// Address: 0x63cde0 - 0x63ce78
void sub_0063CDE0_0x63cde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063CDE0_0x63cde0");
#endif

    switch (ctx->pc) {
        case 0x63ce08u: goto label_63ce08;
        case 0x63ce64u: goto label_63ce64;
        default: break;
    }

    ctx->pc = 0x63cde0u;

    // 0x63cde0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x63cde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x63cde4: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x63cde4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x63cde8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x63cde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x63cdec: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x63cdecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x63cdf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x63cdf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63cdf4: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x63cdf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x63cdf8: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x63cdf8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x63cdfc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x63cdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x63ce00: 0xc18f290  jal         func_63CA40
    ctx->pc = 0x63CE00u;
    SET_GPR_U32(ctx, 31, 0x63CE08u);
    ctx->pc = 0x63CE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CE00u;
    // 0x63ce04: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CA40u, 0x63CE00u, 0x63CE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CE08u;
label_63ce08:
    // 0x63ce08: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x63CE08u;
    {
        const bool branch_taken_0x63ce08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63ce08) {
            ctx->pc = 0x63CE0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63CE08u;
            // 0x63ce0c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63CE68u;
            goto label_63ce68;
        }
    }
    ctx->pc = 0x63CE10u;
    // 0x63ce10: 0x8fae0048  lw          $t6, 0x48($sp)
    ctx->pc = 0x63ce10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x63ce14: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63ce14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63ce18: 0x8fad004c  lw          $t5, 0x4C($sp)
    ctx->pc = 0x63ce18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x63ce1c: 0x24a54a90  addiu       $a1, $a1, 0x4A90
    ctx->pc = 0x63ce1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19088));
    // 0x63ce20: 0x8fac0050  lw          $t4, 0x50($sp)
    ctx->pc = 0x63ce20u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63ce24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63ce24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ce28: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x63ce28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x63ce2c: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x63ce2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x63ce30: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x63ce30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63ce34: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x63ce34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x63ce38: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x63ce38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x63ce3c: 0x8fa9003c  lw          $t1, 0x3C($sp)
    ctx->pc = 0x63ce3cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x63ce40: 0x8faa0040  lw          $t2, 0x40($sp)
    ctx->pc = 0x63ce40u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63ce44: 0x8fab0044  lw          $t3, 0x44($sp)
    ctx->pc = 0x63ce44u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x63ce48: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x63ce48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x63ce4c: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x63ce4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x63ce50: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x63ce50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x63ce54: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x63ce54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x63ce58: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x63ce58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x63ce5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63CE5Cu;
    SET_GPR_U32(ctx, 31, 0x63CE64u);
    ctx->pc = 0x63CE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63CE5Cu;
    // 0x63ce60: 0xafb00028  sw          $s0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63CE5Cu, 0x63CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63CE64u;
label_63ce64:
    // 0x63ce64: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x63ce64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_63ce68:
    // 0x63ce68: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x63ce68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63ce6c: 0x3e00008  jr          $ra
    ctx->pc = 0x63CE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63CE6Cu;
        // 0x63ce70: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63CE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63CE74u;
    // 0x63ce74: 0x0  nop
    ctx->pc = 0x63ce74u;
    // NOP
}
