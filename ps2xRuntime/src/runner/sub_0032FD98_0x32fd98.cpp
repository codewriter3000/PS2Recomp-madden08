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

// Function: sub_0032FD98
// Address: 0x32fd98 - 0x32fe00
void sub_0032FD98_0x32fd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032FD98_0x32fd98");
#endif

    switch (ctx->pc) {
        case 0x32fdc0u: goto label_32fdc0;
        case 0x32fdd0u: goto label_32fdd0;
        case 0x32fde0u: goto label_32fde0;
        default: break;
    }

    ctx->pc = 0x32fd98u;

    // 0x32fd98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32fd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32fd9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x32fd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x32fda0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x32fda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x32fda4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32fda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fda8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x32fda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x32fdac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x32fdacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fdb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32fdb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32fdb4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x32fdb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fdb8: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x32FDB8u;
    SET_GPR_U32(ctx, 31, 0x32FDC0u);
    ctx->pc = 0x32FDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FDB8u;
    // 0x32fdbc: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x32FDB8u, 0x32FDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FDC0u;
label_32fdc0:
    // 0x32fdc0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x32FDC0u;
    {
        const bool branch_taken_0x32fdc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32fdc0) {
            ctx->pc = 0x32FDC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32FDC0u;
            // 0x32fdc4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32FDE8u;
            goto label_32fde8;
        }
    }
    ctx->pc = 0x32FDC8u;
    // 0x32fdc8: 0xc1f707c  jal         func_7DC1F0
    ctx->pc = 0x32FDC8u;
    SET_GPR_U32(ctx, 31, 0x32FDD0u);
    ctx->pc = 0x32FDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FDC8u;
    // 0x32fdcc: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC1F0u, 0x32FDC8u, 0x32FDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FDD0u;
label_32fdd0:
    // 0x32fdd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32fdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fdd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32fdd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32fdd8: 0xc1f6f9a  jal         func_7DBE68
    ctx->pc = 0x32FDD8u;
    SET_GPR_U32(ctx, 31, 0x32FDE0u);
    ctx->pc = 0x32FDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32FDD8u;
    // 0x32fddc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE68u, 0x32FDD8u, 0x32FDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32FDE0u;
label_32fde0:
    // 0x32fde0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x32fde0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x32fde4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x32fde4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32fde8:
    // 0x32fde8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32fde8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32fdec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x32fdecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32fdf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32fdf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32fdf4: 0x3e00008  jr          $ra
    ctx->pc = 0x32FDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32FDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FDF4u;
        // 0x32fdf8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32FDFCu;
    // 0x32fdfc: 0x0  nop
    ctx->pc = 0x32fdfcu;
    // NOP
}
