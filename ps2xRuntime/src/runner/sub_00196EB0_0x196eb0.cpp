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

// Function: sub_00196EB0
// Address: 0x196eb0 - 0x196f18
void sub_00196EB0_0x196eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196EB0_0x196eb0");
#endif

    switch (ctx->pc) {
        case 0x196ee4u: goto label_196ee4;
        default: break;
    }

    ctx->pc = 0x196eb0u;

    // 0x196eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x196eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x196eb4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x196eb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196eb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x196eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x196ebc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x196ebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196ec0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x196ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196ec4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x196ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x196ec8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x196ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x196ecc: 0x24a56580  addiu       $a1, $a1, 0x6580
    ctx->pc = 0x196eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25984));
    // 0x196ed0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x196ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x196ed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196ed8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x196ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196edc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x196EDCu;
    SET_GPR_U32(ctx, 31, 0x196EE4u);
    ctx->pc = 0x196EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196EDCu;
    // 0x196ee0: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196EDCu, 0x196EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196EE4u;
label_196ee4:
    // 0x196ee4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x196ee4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196ee8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x196ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196eec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x196EECu;
    {
        const bool branch_taken_0x196eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196EECu;
        // 0x196ef0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196eec) {
            ctx->pc = 0x196EFCu;
            goto label_196efc;
        }
    }
    ctx->pc = 0x196EF4u;
    // 0x196ef4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x196EF4u;
    {
        const bool branch_taken_0x196ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196EF4u;
        // 0x196ef8: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196ef4) {
            ctx->pc = 0x196F00u;
            goto label_196f00;
        }
    }
    ctx->pc = 0x196EFCu;
label_196efc:
    // 0x196efc: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x196efcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_196f00:
    // 0x196f00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x196f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x196f04: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x196f04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x196f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x196F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196F0Cu;
        // 0x196f10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196F14u;
    // 0x196f14: 0x0  nop
    ctx->pc = 0x196f14u;
    // NOP
}
