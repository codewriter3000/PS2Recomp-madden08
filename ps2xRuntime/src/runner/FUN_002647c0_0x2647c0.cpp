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

// Function: FUN_002647c0
// Address: 0x2647c0 - 0x264820
void FUN_002647c0_0x2647c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002647c0_0x2647c0");
#endif

    switch (ctx->pc) {
        case 0x2647d4u: goto label_2647d4;
        case 0x2647e4u: goto label_2647e4;
        case 0x2647f0u: goto label_2647f0;
        case 0x264808u: goto label_264808;
        default: break;
    }

    ctx->pc = 0x2647c0u;

    // 0x2647c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2647c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2647c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2647c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2647c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2647c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2647cc: 0xc0997ba  jal         func_265EE8
    ctx->pc = 0x2647CCu;
    SET_GPR_U32(ctx, 31, 0x2647D4u);
    ctx->pc = 0x2647D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2647CCu;
    // 0x2647d0: 0x24107fff  addiu       $s0, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EE8u, 0x2647CCu, 0x2647D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2647D4u;
label_2647d4:
    // 0x2647d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2647D4u;
    {
        const bool branch_taken_0x2647d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2647d4) {
            ctx->pc = 0x2647E8u;
            goto label_2647e8;
        }
    }
    ctx->pc = 0x2647DCu;
    // 0x2647dc: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x2647DCu;
    SET_GPR_U32(ctx, 31, 0x2647E4u);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x2647DCu, 0x2647E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2647E4u;
label_2647e4:
    // 0x2647e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2647e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2647e8:
    // 0x2647e8: 0xc1a0f62  jal         func_683D88
    ctx->pc = 0x2647E8u;
    SET_GPR_U32(ctx, 31, 0x2647F0u);
    ctx->pc = 0x2647ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2647E8u;
    // 0x2647ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683D88u, 0x2647E8u, 0x2647F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2647F0u;
label_2647f0:
    // 0x2647f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2647f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2647f4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2647f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2647f8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2647F8u;
    {
        const bool branch_taken_0x2647f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2647FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2647F8u;
        // 0x2647fc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2647f8) {
            ctx->pc = 0x264810u;
            goto label_264810;
        }
    }
    ctx->pc = 0x264800u;
    // 0x264800: 0xc192dba  jal         func_64B6E8
    ctx->pc = 0x264800u;
    SET_GPR_U32(ctx, 31, 0x264808u);
    ctx->pc = 0x64B6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64B6E8u, 0x264800u, 0x264808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264808u;
label_264808:
    // 0x264808: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x264808u;
    {
        const bool branch_taken_0x264808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264808u;
        // 0x26480c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264808) {
            ctx->pc = 0x264814u;
            goto label_264814;
        }
    }
    ctx->pc = 0x264810u;
label_264810:
    // 0x264810: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x264810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_264814:
    // 0x264814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x264818: 0x3e00008  jr          $ra
    ctx->pc = 0x264818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264818u;
        // 0x26481c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264820u;
}
