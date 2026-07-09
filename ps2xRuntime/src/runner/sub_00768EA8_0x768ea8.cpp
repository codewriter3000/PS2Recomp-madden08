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

// Function: sub_00768EA8
// Address: 0x768ea8 - 0x768f08
void sub_00768EA8_0x768ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00768EA8_0x768ea8");
#endif

    switch (ctx->pc) {
        case 0x768eb8u: goto label_768eb8;
        case 0x768ee8u: goto label_768ee8;
        case 0x768ef8u: goto label_768ef8;
        default: break;
    }

    ctx->pc = 0x768ea8u;

    // 0x768ea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x768ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x768eac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x768eacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768eb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x768eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x768eb4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x768eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_768eb8:
    // 0x768eb8: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x768eb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x768ebc: 0x0  nop
    ctx->pc = 0x768ebcu;
    // NOP
    // 0x768ec0: 0x0  nop
    ctx->pc = 0x768ec0u;
    // NOP
    // 0x768ec4: 0x0  nop
    ctx->pc = 0x768ec4u;
    // NOP
    // 0x768ec8: 0x0  nop
    ctx->pc = 0x768ec8u;
    // NOP
    // 0x768ecc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x768ECCu;
    {
        const bool branch_taken_0x768ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x768ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768ECCu;
        // 0x768ed0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768ecc) {
            ctx->pc = 0x768EB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_768eb8;
        }
    }
    ctx->pc = 0x768ED4u;
    // 0x768ed4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x768ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x768ed8: 0xa380d222  sb          $zero, -0x2DDE($gp)
    ctx->pc = 0x768ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955554), (uint8_t)GPR_U32(ctx, 0));
    // 0x768edc: 0xa382d220  sb          $v0, -0x2DE0($gp)
    ctx->pc = 0x768edcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955552), (uint8_t)GPR_U32(ctx, 2));
    // 0x768ee0: 0xc1da2ba  jal         func_768AE8
    ctx->pc = 0x768EE0u;
    SET_GPR_U32(ctx, 31, 0x768EE8u);
    ctx->pc = 0x768EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768EE0u;
    // 0x768ee4: 0xa380d221  sb          $zero, -0x2DDF($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955553), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768AE8u, 0x768EE0u, 0x768EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768EE8u;
label_768ee8:
    // 0x768ee8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x768ee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x768eec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x768eecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x768ef0: 0xc1da48c  jal         func_769230
    ctx->pc = 0x768EF0u;
    SET_GPR_U32(ctx, 31, 0x768EF8u);
    ctx->pc = 0x769230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769230u, 0x768EF0u, 0x768EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768EF8u;
label_768ef8:
    // 0x768ef8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x768ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x768efc: 0x3e00008  jr          $ra
    ctx->pc = 0x768EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768EFCu;
        // 0x768f00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768F04u;
    // 0x768f04: 0x0  nop
    ctx->pc = 0x768f04u;
    // NOP
}
