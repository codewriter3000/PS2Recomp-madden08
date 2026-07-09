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

// Function: FUN_006cdfa8
// Address: 0x6cdfa8 - 0x6ce018
void FUN_006cdfa8_0x6cdfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cdfa8_0x6cdfa8");
#endif

    switch (ctx->pc) {
        case 0x6cdff4u: goto label_6cdff4;
        default: break;
    }

    ctx->pc = 0x6cdfa8u;

    // 0x6cdfa8: 0x3c025442  lui         $v0, 0x5442
    ctx->pc = 0x6cdfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21570 << 16));
    // 0x6cdfac: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x6cdfacu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdfb0: 0x34424343  ori         $v0, $v0, 0x4343
    ctx->pc = 0x6cdfb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17219);
    // 0x6cdfb4: 0x3c033242  lui         $v1, 0x3242
    ctx->pc = 0x6cdfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12866 << 16));
    // 0x6cdfb8: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x6cdfb8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdfbc: 0x34634343  ori         $v1, $v1, 0x4343
    ctx->pc = 0x6cdfbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17219);
    // 0x6cdfc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6cdfc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdfc4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cdfc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cdfc8: 0x67300b  movn        $a2, $v1, $a3
    ctx->pc = 0x6cdfc8u;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x6cdfcc: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x6cdfccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdfd0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cdfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cdfd4: 0x3c085047  lui         $t0, 0x5047
    ctx->pc = 0x6cdfd4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)20551 << 16));
    // 0x6cdfd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cdfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cdfdc: 0x24a588b0  addiu       $a1, $a1, -0x7750
    ctx->pc = 0x6cdfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936752));
    // 0x6cdfe0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6cdfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6cdfe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cdfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdfe8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6cdfe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdfec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CDFECu;
    SET_GPR_U32(ctx, 31, 0x6CDFF4u);
    ctx->pc = 0x6CDFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDFECu;
    // 0x6cdff0: 0x35084643  ori         $t0, $t0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CDFECu, 0x6CDFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDFF4u;
label_6cdff4:
    // 0x6cdff4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6cdff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cdff8: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6cdff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6cdffc: 0x24428c00  addiu       $v0, $v0, -0x7400
    ctx->pc = 0x6cdffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x6ce000: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ce000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ce004: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6ce004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6ce008: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ce008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ce00c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6ce00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ce010: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE010u;
        // 0x6ce014: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE018u;
}
