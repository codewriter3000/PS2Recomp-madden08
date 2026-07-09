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

// Function: FUN_0037bfa8
// Address: 0x37bfa8 - 0x37c018
void FUN_0037bfa8_0x37bfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037bfa8_0x37bfa8");
#endif

    switch (ctx->pc) {
        case 0x37bfe4u: goto label_37bfe4;
        case 0x37bff0u: goto label_37bff0;
        case 0x37c004u: goto label_37c004;
        default: break;
    }

    ctx->pc = 0x37bfa8u;

    // 0x37bfa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37bfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37bfac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37bfacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37bfb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37bfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37bfb4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37bfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37bfb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37bfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37bfbc: 0x2442a508  addiu       $v0, $v0, -0x5AF8
    ctx->pc = 0x37bfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944008));
    // 0x37bfc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37bfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37bfc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37bfc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bfc8: 0x2463a538  addiu       $v1, $v1, -0x5AC8
    ctx->pc = 0x37bfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944056));
    // 0x37bfcc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37bfccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bfd0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37bfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37bfd4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x37bfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x37bfd8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37bfd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37bfdc: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x37BFDCu;
    SET_GPR_U32(ctx, 31, 0x37BFE4u);
    ctx->pc = 0x37BFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BFDCu;
    // 0x37bfe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x37BFDCu, 0x37BFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BFE4u;
label_37bfe4:
    // 0x37bfe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37bfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37bfe8: 0xc115cda  jal         func_457368
    ctx->pc = 0x37BFE8u;
    SET_GPR_U32(ctx, 31, 0x37BFF0u);
    ctx->pc = 0x37BFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BFE8u;
    // 0x37bfec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37BFE8u, 0x37BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BFF0u;
label_37bff0:
    // 0x37bff0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37bff0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37bff4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37BFF4u;
    {
        const bool branch_taken_0x37bff4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37BFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BFF4u;
        // 0x37bff8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37bff4) {
            ctx->pc = 0x37C008u;
            goto label_37c008;
        }
    }
    ctx->pc = 0x37BFFCu;
    // 0x37bffc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37BFFCu;
    SET_GPR_U32(ctx, 31, 0x37C004u);
    ctx->pc = 0x37C000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BFFCu;
    // 0x37c000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37BFFCu, 0x37C004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C004u;
label_37c004:
    // 0x37c004: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37c004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37c008:
    // 0x37c008: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37c008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37c00c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c00cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37c010: 0x3e00008  jr          $ra
    ctx->pc = 0x37C010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C010u;
        // 0x37c014: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C018u;
}
