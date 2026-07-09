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

// Function: sub_0046CAA0
// Address: 0x46caa0 - 0x46cb28
void sub_0046CAA0_0x46caa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046CAA0_0x46caa0");
#endif

    switch (ctx->pc) {
        case 0x46cafcu: goto label_46cafc;
        default: break;
    }

    ctx->pc = 0x46caa0u;

    // 0x46caa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46caa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46caa4: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x46caa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x46caa8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46caa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46caac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46caacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46cab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46cab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cab4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46cab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x46cab8: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x46cab8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x46cabc: 0x24443590  addiu       $a0, $v0, 0x3590
    ctx->pc = 0x46cabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 13712));
    // 0x46cac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46cac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46cac4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x46cac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46cac8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x46cac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x46cacc: 0x90620038  lbu         $v0, 0x38($v1)
    ctx->pc = 0x46caccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x46cad0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x46CAD0u;
    {
        const bool branch_taken_0x46cad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CAD0u;
        // 0x46cad4: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46cad0) {
            ctx->pc = 0x46CB00u;
            goto label_46cb00;
        }
    }
    ctx->pc = 0x46CAD8u;
    // 0x46cad8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x46cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x46cadc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x46cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x46cae0: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x46cae0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x46cae4: 0xa0600038  sb          $zero, 0x38($v1)
    ctx->pc = 0x46cae4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x46cae8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x46cae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x46caec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46CAECu;
    {
        const bool branch_taken_0x46caec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CAECu;
        // 0x46caf0: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46caec) {
            ctx->pc = 0x46CB00u;
            goto label_46cb00;
        }
    }
    ctx->pc = 0x46CAF4u;
    // 0x46caf4: 0xc1d32ca  jal         func_74CB28
    ctx->pc = 0x46CAF4u;
    SET_GPR_U32(ctx, 31, 0x46CAFCu);
    ctx->pc = 0x74CB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CB28u, 0x46CAF4u, 0x46CAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46CAFCu;
label_46cafc:
    // 0x46cafc: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x46cafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_46cb00:
    // 0x46cb00: 0x26233590  addiu       $v1, $s1, 0x3590
    ctx->pc = 0x46cb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 13712));
    // 0x46cb04: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x46cb04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x46cb08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46cb08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46cb0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46cb0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46cb10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46cb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46cb14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x46cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x46cb18: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x46cb18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x46cb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x46CB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46CB1Cu;
        // 0x46cb20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46CB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46CB24u;
    // 0x46cb24: 0x0  nop
    ctx->pc = 0x46cb24u;
    // NOP
}
