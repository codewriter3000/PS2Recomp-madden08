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

// Function: sub_0083B738
// Address: 0x83b738 - 0x83b780
void sub_0083B738_0x83b738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083B738_0x83b738");
#endif

    switch (ctx->pc) {
        case 0x83b738u: goto label_83b738;
        case 0x83b73cu: goto label_83b73c;
        case 0x83b740u: goto label_83b740;
        case 0x83b744u: goto label_83b744;
        case 0x83b748u: goto label_83b748;
        case 0x83b74cu: goto label_83b74c;
        case 0x83b750u: goto label_83b750;
        case 0x83b754u: goto label_83b754;
        case 0x83b758u: goto label_83b758;
        case 0x83b75cu: goto label_83b75c;
        case 0x83b760u: goto label_83b760;
        case 0x83b764u: goto label_83b764;
        case 0x83b768u: goto label_83b768;
        case 0x83b76cu: goto label_83b76c;
        case 0x83b770u: goto label_83b770;
        case 0x83b774u: goto label_83b774;
        case 0x83b778u: goto label_83b778;
        case 0x83b77cu: goto label_83b77c;
        default: break;
    }

    ctx->pc = 0x83b738u;

label_83b738:
    // 0x83b738: 0x2403005c  addiu       $v1, $zero, 0x5C
    ctx->pc = 0x83b738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_83b73c:
    // 0x83b73c: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x83b73cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
label_83b740:
    // 0x83b740: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x83b740u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_83b744:
    // 0x83b744: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83b744u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83b748:
    // 0x83b748: 0x8ca20a34  lw          $v0, 0xA34($a1)
    ctx->pc = 0x83b748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2612)));
label_83b74c:
    // 0x83b74c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83b74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83b750:
    // 0x83b750: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x83b750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_83b754:
    // 0x83b754: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x83b754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_83b758:
    // 0x83b758: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
label_83b75c:
    if (ctx->pc == 0x83B75Cu) {
        ctx->pc = 0x83B760u;
        goto label_83b760;
    }
    ctx->pc = 0x83B758u;
    {
        const bool branch_taken_0x83b758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83b758) {
            ctx->pc = 0x83B768u;
            goto label_83b768;
        }
    }
    ctx->pc = 0x83B760u;
label_83b760:
    // 0x83b760: 0x10000003  b           . + 4 + (0x3 << 2)
label_83b764:
    if (ctx->pc == 0x83B764u) {
        ctx->pc = 0x83B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B760u;
        // 0x83b764: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83B768u;
        goto label_83b768;
    }
    ctx->pc = 0x83B760u;
    {
        const bool branch_taken_0x83b760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B760u;
        // 0x83b764: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b760) {
            ctx->pc = 0x83B770u;
            goto label_83b770;
        }
    }
    ctx->pc = 0x83B768u;
label_83b768:
    // 0x83b768: 0x60f809  jalr        $v1
label_83b76c:
    if (ctx->pc == 0x83B76Cu) {
        ctx->pc = 0x83B76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B768u;
        // 0x83b76c: 0x8c440048  lw          $a0, 0x48($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83B770u;
        goto label_83b770;
    }
    ctx->pc = 0x83B768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x83B770u);
        ctx->pc = 0x83B76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B768u;
        // 0x83b76c: 0x8c440048  lw          $a0, 0x48($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B768u, 0x83B770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83B770u;
label_83b770:
    // 0x83b770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83b770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83b774:
    // 0x83b774: 0x3e00008  jr          $ra
label_83b778:
    if (ctx->pc == 0x83B778u) {
        ctx->pc = 0x83B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B774u;
        // 0x83b778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83B77Cu;
        goto label_83b77c;
    }
    ctx->pc = 0x83B774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B774u;
        // 0x83b778: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B77Cu;
label_83b77c:
    // 0x83b77c: 0x0  nop
    ctx->pc = 0x83b77cu;
    // NOP
}
