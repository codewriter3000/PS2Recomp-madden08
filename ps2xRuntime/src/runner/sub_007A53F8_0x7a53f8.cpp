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

// Function: sub_007A53F8
// Address: 0x7a53f8 - 0x7a5430
void sub_007A53F8_0x7a53f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A53F8_0x7a53f8");
#endif

    switch (ctx->pc) {
        case 0x7a53f8u: goto label_7a53f8;
        case 0x7a53fcu: goto label_7a53fc;
        case 0x7a5400u: goto label_7a5400;
        case 0x7a5404u: goto label_7a5404;
        case 0x7a5408u: goto label_7a5408;
        case 0x7a540cu: goto label_7a540c;
        case 0x7a5410u: goto label_7a5410;
        case 0x7a5414u: goto label_7a5414;
        case 0x7a5418u: goto label_7a5418;
        case 0x7a541cu: goto label_7a541c;
        case 0x7a5420u: goto label_7a5420;
        case 0x7a5424u: goto label_7a5424;
        case 0x7a5428u: goto label_7a5428;
        case 0x7a542cu: goto label_7a542c;
        default: break;
    }

    ctx->pc = 0x7a53f8u;

label_7a53f8:
    // 0x7a53f8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a53f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7a53fc:
    // 0x7a53fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a53fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7a5400:
    // 0x7a5400: 0x8c42c558  lw          $v0, -0x3AA8($v0)
    ctx->pc = 0x7a5400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952280)));
label_7a5404:
    // 0x7a5404: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7a5404u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a5408:
    // 0x7a5408: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7a540c:
    if (ctx->pc == 0x7A540Cu) {
        ctx->pc = 0x7A540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5408u;
        // 0x7a540c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A5410u;
        goto label_7a5410;
    }
    ctx->pc = 0x7A5408u;
    {
        const bool branch_taken_0x7a5408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5408u;
        // 0x7a540c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5408) {
            ctx->pc = 0x7A541Cu;
            goto label_7a541c;
        }
    }
    ctx->pc = 0x7A5410u;
label_7a5410:
    // 0x7a5410: 0x40f809  jalr        $v0
label_7a5414:
    if (ctx->pc == 0x7A5414u) {
        ctx->pc = 0x7A5418u;
        goto label_7a5418;
    }
    ctx->pc = 0x7A5410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A5418u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5410u, 0x7A5418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A5418u;
label_7a5418:
    // 0x7a5418: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7a5418u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a541c:
    // 0x7a541c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a541cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a5420:
    // 0x7a5420: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7a5420u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7a5424:
    // 0x7a5424: 0x3e00008  jr          $ra
label_7a5428:
    if (ctx->pc == 0x7A5428u) {
        ctx->pc = 0x7A5428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5424u;
        // 0x7a5428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A542Cu;
        goto label_7a542c;
    }
    ctx->pc = 0x7A5424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5424u;
        // 0x7a5428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A542Cu;
label_7a542c:
    // 0x7a542c: 0x0  nop
    ctx->pc = 0x7a542cu;
    // NOP
}
