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

// Function: sub_00468088
// Address: 0x468088 - 0x4680c8
void sub_00468088_0x468088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00468088_0x468088");
#endif

    switch (ctx->pc) {
        case 0x468088u: goto label_468088;
        case 0x46808cu: goto label_46808c;
        case 0x468090u: goto label_468090;
        case 0x468094u: goto label_468094;
        case 0x468098u: goto label_468098;
        case 0x46809cu: goto label_46809c;
        case 0x4680a0u: goto label_4680a0;
        case 0x4680a4u: goto label_4680a4;
        case 0x4680a8u: goto label_4680a8;
        case 0x4680acu: goto label_4680ac;
        case 0x4680b0u: goto label_4680b0;
        case 0x4680b4u: goto label_4680b4;
        case 0x4680b8u: goto label_4680b8;
        case 0x4680bcu: goto label_4680bc;
        case 0x4680c0u: goto label_4680c0;
        case 0x4680c4u: goto label_4680c4;
        default: break;
    }

    ctx->pc = 0x468088u;

label_468088:
    // 0x468088: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x468088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_46808c:
    // 0x46808c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46808cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_468090:
    // 0x468090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x468090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_468094:
    // 0x468094: 0xc117170  jal         func_45C5C0
label_468098:
    if (ctx->pc == 0x468098u) {
        ctx->pc = 0x468098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x468094u;
        // 0x468098: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46809Cu;
        goto label_46809c;
    }
    ctx->pc = 0x468094u;
    SET_GPR_U32(ctx, 31, 0x46809Cu);
    ctx->pc = 0x468098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x468094u;
    // 0x468098: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x468094u, 0x46809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46809Cu;
label_46809c:
    // 0x46809c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x46809cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4680a0:
    // 0x4680a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4680a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4680a4:
    // 0x4680a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4680a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4680a8:
    // 0x4680a8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x4680a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4680ac:
    // 0x4680ac: 0xc0f809  jalr        $a2
label_4680b0:
    if (ctx->pc == 0x4680B0u) {
        ctx->pc = 0x4680B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4680ACu;
        // 0x4680b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4680B4u;
        goto label_4680b4;
    }
    ctx->pc = 0x4680ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x4680B4u);
        ctx->pc = 0x4680B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4680ACu;
        // 0x4680b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4680ACu, 0x4680B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4680B4u;
label_4680b4:
    // 0x4680b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4680b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4680b8:
    // 0x4680b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4680b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4680bc:
    // 0x4680bc: 0x3e00008  jr          $ra
label_4680c0:
    if (ctx->pc == 0x4680C0u) {
        ctx->pc = 0x4680C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4680BCu;
        // 0x4680c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4680C4u;
        goto label_4680c4;
    }
    ctx->pc = 0x4680BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4680C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4680BCu;
        // 0x4680c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4680BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4680C4u;
label_4680c4:
    // 0x4680c4: 0x0  nop
    ctx->pc = 0x4680c4u;
    // NOP
}
