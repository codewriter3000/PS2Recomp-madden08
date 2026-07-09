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

// Function: sub_0067A358
// Address: 0x67a358 - 0x67a3a8
void sub_0067A358_0x67a358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067A358_0x67a358");
#endif

    switch (ctx->pc) {
        case 0x67a36cu: goto label_67a36c;
        case 0x67a38cu: goto label_67a38c;
        default: break;
    }

    ctx->pc = 0x67a358u;

    // 0x67a358: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67a358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67a35c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67a35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67a360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67a360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67a364: 0xc19f11a  jal         func_67C468
    ctx->pc = 0x67A364u;
    SET_GPR_U32(ctx, 31, 0x67A36Cu);
    ctx->pc = 0x67A368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A364u;
    // 0x67a368: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C468u, 0x67A364u, 0x67A36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A36Cu;
label_67a36c:
    // 0x67a36c: 0x2c422329  sltiu       $v0, $v0, 0x2329
    ctx->pc = 0x67a36cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9001) ? 1 : 0);
    // 0x67a370: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67A370u;
    {
        const bool branch_taken_0x67a370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A370u;
        // 0x67a374: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a370) {
            ctx->pc = 0x67A394u;
            goto label_67a394;
        }
    }
    ctx->pc = 0x67A378u;
    // 0x67a378: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67a378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x67a37c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a380: 0x24a58390  addiu       $a1, $a1, -0x7C70
    ctx->pc = 0x67a380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935440));
    // 0x67a384: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A384u;
    SET_GPR_U32(ctx, 31, 0x67A38Cu);
    ctx->pc = 0x67A388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A384u;
    // 0x67a388: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A384u, 0x67A38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A38Cu;
label_67a38c:
    // 0x67a38c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67a38cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a390: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67a390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67a394:
    // 0x67a394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67a394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67a398: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67a398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67a39c: 0x3e00008  jr          $ra
    ctx->pc = 0x67A39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A39Cu;
        // 0x67a3a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A3A4u;
    // 0x67a3a4: 0x0  nop
    ctx->pc = 0x67a3a4u;
    // NOP
}
