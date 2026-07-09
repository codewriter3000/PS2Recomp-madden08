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

// Function: sub_005E0308
// Address: 0x5e0308 - 0x5e0340
void sub_005E0308_0x5e0308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E0308_0x5e0308");
#endif

    switch (ctx->pc) {
        case 0x5e031cu: goto label_5e031c;
        case 0x5e0324u: goto label_5e0324;
        case 0x5e032cu: goto label_5e032c;
        default: break;
    }

    ctx->pc = 0x5e0308u;

    // 0x5e0308: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e0308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e030c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x5e030cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5e0310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e0310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e0314: 0xc173e60  jal         func_5CF980
    ctx->pc = 0x5E0314u;
    SET_GPR_U32(ctx, 31, 0x5E031Cu);
    ctx->pc = 0x5E0318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0314u;
    // 0x5e0318: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CF980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CF980u, 0x5E0314u, 0x5E031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E031Cu;
label_5e031c:
    // 0x5e031c: 0xc1758ea  jal         func_5D63A8
    ctx->pc = 0x5E031Cu;
    SET_GPR_U32(ctx, 31, 0x5E0324u);
    ctx->pc = 0x5E0320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E031Cu;
    // 0x5e0320: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D63A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D63A8u, 0x5E031Cu, 0x5E0324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0324u;
label_5e0324:
    // 0x5e0324: 0xc177958  jal         func_5DE560
    ctx->pc = 0x5E0324u;
    SET_GPR_U32(ctx, 31, 0x5E032Cu);
    ctx->pc = 0x5DE560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE560u, 0x5E0324u, 0x5E032Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E032Cu;
label_5e032c:
    // 0x5e032c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e032cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e0330: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5e0330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e0334: 0x3e00008  jr          $ra
    ctx->pc = 0x5E0334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0334u;
        // 0x5e0338: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E0334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E033Cu;
    // 0x5e033c: 0x0  nop
    ctx->pc = 0x5e033cu;
    // NOP
}
