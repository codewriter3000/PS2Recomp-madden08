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

// Function: sub_00258170
// Address: 0x258170 - 0x2581b8
void sub_00258170_0x258170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258170_0x258170");
#endif

    switch (ctx->pc) {
        case 0x25818cu: goto label_25818c;
        case 0x2581a4u: goto label_2581a4;
        default: break;
    }

    ctx->pc = 0x258170u;

    // 0x258170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258174: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x258174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x258178: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x258178u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x25817c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25817cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258180: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x258180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x258184: 0xc063156  jal         func_18C558
    ctx->pc = 0x258184u;
    SET_GPR_U32(ctx, 31, 0x25818Cu);
    ctx->pc = 0x258188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258184u;
    // 0x258188: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x258184u, 0x25818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25818Cu;
label_25818c:
    // 0x25818c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25818cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x258190: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x258190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258194: 0x24a52030  addiu       $a1, $a1, 0x2030
    ctx->pc = 0x258194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8240));
    // 0x258198: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25819c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25819Cu;
    SET_GPR_U32(ctx, 31, 0x2581A4u);
    ctx->pc = 0x2581A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25819Cu;
    // 0x2581a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25819Cu, 0x2581A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2581A4u;
label_2581a4:
    // 0x2581a4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2581a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2581a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2581a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2581ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2581ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2581B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2581ACu;
        // 0x2581b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2581ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2581B4u;
    // 0x2581b4: 0x0  nop
    ctx->pc = 0x2581b4u;
    // NOP
}
