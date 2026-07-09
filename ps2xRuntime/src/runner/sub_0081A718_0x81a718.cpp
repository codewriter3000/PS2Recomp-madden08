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

// Function: sub_0081A718
// Address: 0x81a718 - 0x81a788
void sub_0081A718_0x81a718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A718_0x81a718");
#endif

    switch (ctx->pc) {
        case 0x81a750u: goto label_81a750;
        case 0x81a768u: goto label_81a768;
        default: break;
    }

    ctx->pc = 0x81a718u;

    // 0x81a718: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x81a718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x81a71c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x81a71cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a720: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x81a720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x81a724: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81a724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x81a728: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x81a728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x81a72c: 0x38080  sll         $s0, $v1, 2
    ctx->pc = 0x81a72cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x81a730: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a734: 0x2451e4a8  addiu       $s1, $v0, -0x1B58
    ctx->pc = 0x81a734u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960296));
    // 0x81a738: 0xac40e4a8  sw          $zero, -0x1B58($v0)
    ctx->pc = 0x81a738u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294960296), GPR_U32(ctx, 0));
    // 0x81a73c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81a73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a740: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x81a740u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x81a744: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x81a744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a748: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x81A748u;
    SET_GPR_U32(ctx, 31, 0x81A750u);
    ctx->pc = 0x81A74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A748u;
    // 0x81a74c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x81A748u, 0x81A750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A750u;
label_81a750:
    // 0x81a750: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x81a750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a754: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x81a754u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x81a758: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x81a758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a75c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x81a75cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a760: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x81A760u;
    SET_GPR_U32(ctx, 31, 0x81A768u);
    ctx->pc = 0x81A764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A760u;
    // 0x81a764: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x81A760u, 0x81A768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A768u;
label_81a768:
    // 0x81a768: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x81a768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81a76c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x81a76cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81a770: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x81a770u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81a774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a778: 0xa38320e8  sb          $v1, 0x20E8($gp)
    ctx->pc = 0x81a778u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8424), (uint8_t)GPR_U32(ctx, 3));
    // 0x81a77c: 0x3e00008  jr          $ra
    ctx->pc = 0x81A77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A77Cu;
        // 0x81a780: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A784u;
    // 0x81a784: 0x0  nop
    ctx->pc = 0x81a784u;
    // NOP
}
