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

// Function: FUN_001bbda8
// Address: 0x1bbda8 - 0x1bbe08
void FUN_001bbda8_0x1bbda8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bbda8_0x1bbda8");
#endif

    switch (ctx->pc) {
        case 0x1bbdd8u: goto label_1bbdd8;
        case 0x1bbdf8u: goto label_1bbdf8;
        default: break;
    }

    ctx->pc = 0x1bbda8u;

    // 0x1bbda8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bbda8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bbdac: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1bbdacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1bbdb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bbdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bbdb4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bbdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bbdb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bbdb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbdbc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1bbdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1bbdc0: 0x24a5f050  addiu       $a1, $a1, -0xFB0
    ctx->pc = 0x1bbdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963280));
    // 0x1bbdc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbdc8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bbdc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbdcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bbdccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bbdd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBDD0u;
    SET_GPR_U32(ctx, 31, 0x1BBDD8u);
    ctx->pc = 0x1BBDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBDD0u;
    // 0x1bbdd4: 0x2407007d  addiu       $a3, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBDD0u, 0x1BBDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBDD8u;
label_1bbdd8:
    // 0x1bbdd8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BBDD8u;
    {
        const bool branch_taken_0x1bbdd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bbdd8) {
            ctx->pc = 0x1BBDDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BBDD8u;
            // 0x1bbddc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BBDFCu;
            goto label_1bbdfc;
        }
    }
    ctx->pc = 0x1BBDE0u;
    // 0x1bbde0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bbde0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bbde4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1bbde4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbde8: 0x24a5f088  addiu       $a1, $a1, -0xF78
    ctx->pc = 0x1bbde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963336));
    // 0x1bbdec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1bbdecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbdf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBDF0u;
    SET_GPR_U32(ctx, 31, 0x1BBDF8u);
    ctx->pc = 0x1BBDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBDF0u;
    // 0x1bbdf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBDF0u, 0x1BBDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBDF8u;
label_1bbdf8:
    // 0x1bbdf8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bbdf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1bbdfc:
    // 0x1bbdfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bbdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bbe00: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBE00u;
        // 0x1bbe04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBE08u;
}
