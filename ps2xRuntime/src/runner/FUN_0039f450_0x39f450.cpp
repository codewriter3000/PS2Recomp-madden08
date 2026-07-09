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

// Function: FUN_0039f450
// Address: 0x39f450 - 0x39f4c4
void FUN_0039f450_0x39f450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f450_0x39f450");
#endif

    switch (ctx->pc) {
        case 0x39f470u: goto label_39f470;
        case 0x39f47cu: goto label_39f47c;
        case 0x39f488u: goto label_39f488;
        case 0x39f4a8u: goto label_39f4a8;
        case 0x39f4b0u: goto label_39f4b0;
        default: break;
    }

    ctx->pc = 0x39f450u;

    // 0x39f450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39f450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39f454: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f458: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39f458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x39f45c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39f45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x39f460: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x39F460u;
    {
        const bool branch_taken_0x39f460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F460u;
        // 0x39f464: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f460) {
            ctx->pc = 0x39F4A8u;
            goto label_39f4a8;
        }
    }
    ctx->pc = 0x39F468u;
    // 0x39f468: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F468u;
    SET_GPR_U32(ctx, 31, 0x39F470u);
    ctx->pc = 0x39F46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F468u;
    // 0x39f46c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F468u, 0x39F470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F470u;
label_39f470:
    // 0x39f470: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39f470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f474: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F474u;
    SET_GPR_U32(ctx, 31, 0x39F47Cu);
    ctx->pc = 0x39F478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F474u;
    // 0x39f478: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F474u, 0x39F47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F47Cu;
label_39f47c:
    // 0x39f47c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39f47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f480: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39F480u;
    SET_GPR_U32(ctx, 31, 0x39F488u);
    ctx->pc = 0x39F484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F480u;
    // 0x39f484: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39F480u, 0x39F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F488u;
label_39f488:
    // 0x39f488: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39f488u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f48c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39f48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f490: 0x8f823c64  lw          $v0, 0x3C64($gp)
    ctx->pc = 0x39f490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15460)));
    // 0x39f494: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39f494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39f498: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x39f498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x39f49c: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x39f49cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x39f4a0: 0xc0e2cc6  jal         func_38B318
    ctx->pc = 0x39F4A0u;
    SET_GPR_U32(ctx, 31, 0x39F4A8u);
    ctx->pc = 0x39F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F4A0u;
    // 0x39f4a4: 0xac50000c  sw          $s0, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B318u, 0x39F4A0u, 0x39F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F4A8u;
label_39f4a8:
    // 0x39f4a8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F4A8u;
    SET_GPR_U32(ctx, 31, 0x39F4B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F4A8u, 0x39F4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F4B0u;
label_39f4b0:
    // 0x39f4b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39f4b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39f4b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39f4b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39f4b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39f4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x39F4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F4BCu;
        // 0x39f4c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F4C4u;
}
