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

// Function: sub_00605800
// Address: 0x605800 - 0x605890
void sub_00605800_0x605800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00605800_0x605800");
#endif

    switch (ctx->pc) {
        case 0x605810u: goto label_605810;
        case 0x605828u: goto label_605828;
        case 0x605830u: goto label_605830;
        case 0x605838u: goto label_605838;
        case 0x605840u: goto label_605840;
        case 0x605848u: goto label_605848;
        case 0x605850u: goto label_605850;
        case 0x605858u: goto label_605858;
        case 0x605860u: goto label_605860;
        case 0x605868u: goto label_605868;
        case 0x605870u: goto label_605870;
        case 0x605878u: goto label_605878;
        case 0x605880u: goto label_605880;
        default: break;
    }

    ctx->pc = 0x605800u;

    // 0x605800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x605800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x605804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x605804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x605808: 0xc15709a  jal         func_55C268
    ctx->pc = 0x605808u;
    SET_GPR_U32(ctx, 31, 0x605810u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x605808u, 0x605810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605810u;
label_605810:
    // 0x605810: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x605810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x605814: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x605814u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x605818: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x605818u;
    {
        const bool branch_taken_0x605818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605818u;
        // 0x60581c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605818) {
            ctx->pc = 0x605884u;
            goto label_605884;
        }
    }
    ctx->pc = 0x605820u;
    // 0x605820: 0xc181038  jal         func_6040E0
    ctx->pc = 0x605820u;
    SET_GPR_U32(ctx, 31, 0x605828u);
    ctx->pc = 0x6040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6040E0u, 0x605820u, 0x605828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605828u;
label_605828:
    // 0x605828: 0xc180eba  jal         func_603AE8
    ctx->pc = 0x605828u;
    SET_GPR_U32(ctx, 31, 0x605830u);
    ctx->pc = 0x603AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x603AE8u, 0x605828u, 0x605830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605830u;
label_605830:
    // 0x605830: 0xc181492  jal         func_605248
    ctx->pc = 0x605830u;
    SET_GPR_U32(ctx, 31, 0x605838u);
    ctx->pc = 0x605248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605248u, 0x605830u, 0x605838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605838u;
label_605838:
    // 0x605838: 0xc17ec16  jal         func_5FB058
    ctx->pc = 0x605838u;
    SET_GPR_U32(ctx, 31, 0x605840u);
    ctx->pc = 0x5FB058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FB058u, 0x605838u, 0x605840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605840u;
label_605840:
    // 0x605840: 0xc17eabc  jal         func_5FAAF0
    ctx->pc = 0x605840u;
    SET_GPR_U32(ctx, 31, 0x605848u);
    ctx->pc = 0x5FAAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FAAF0u, 0x605840u, 0x605848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605848u;
label_605848:
    // 0x605848: 0xc17ed1e  jal         func_5FB478
    ctx->pc = 0x605848u;
    SET_GPR_U32(ctx, 31, 0x605850u);
    ctx->pc = 0x5FB478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FB478u, 0x605848u, 0x605850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605850u;
label_605850:
    // 0x605850: 0xc17ee7c  jal         func_5FB9F0
    ctx->pc = 0x605850u;
    SET_GPR_U32(ctx, 31, 0x605858u);
    ctx->pc = 0x5FB9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FB9F0u, 0x605850u, 0x605858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605858u;
label_605858:
    // 0x605858: 0xc17eee6  jal         func_5FBB98
    ctx->pc = 0x605858u;
    SET_GPR_U32(ctx, 31, 0x605860u);
    ctx->pc = 0x5FBB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FBB98u, 0x605858u, 0x605860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605860u;
label_605860:
    // 0x605860: 0xc17f09a  jal         func_5FC268
    ctx->pc = 0x605860u;
    SET_GPR_U32(ctx, 31, 0x605868u);
    ctx->pc = 0x5FC268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FC268u, 0x605860u, 0x605868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605868u;
label_605868:
    // 0x605868: 0xc17f2c4  jal         func_5FCB10
    ctx->pc = 0x605868u;
    SET_GPR_U32(ctx, 31, 0x605870u);
    ctx->pc = 0x60586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605868u;
    // 0x60586c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FCB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FCB10u, 0x605868u, 0x605870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605870u;
label_605870:
    // 0x605870: 0xc17fe94  jal         func_5FFA50
    ctx->pc = 0x605870u;
    SET_GPR_U32(ctx, 31, 0x605878u);
    ctx->pc = 0x5FFA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FFA50u, 0x605870u, 0x605878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605878u;
label_605878:
    // 0x605878: 0xc17fdce  jal         func_5FF738
    ctx->pc = 0x605878u;
    SET_GPR_U32(ctx, 31, 0x605880u);
    ctx->pc = 0x5FF738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF738u, 0x605878u, 0x605880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605880u;
label_605880:
    // 0x605880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x605880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_605884:
    // 0x605884: 0x3e00008  jr          $ra
    ctx->pc = 0x605884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x605888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605884u;
        // 0x605888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x605884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60588Cu;
    // 0x60588c: 0x0  nop
    ctx->pc = 0x60588cu;
    // NOP
}
