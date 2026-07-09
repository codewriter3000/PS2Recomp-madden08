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

// Function: sub_0024E110
// Address: 0x24e110 - 0x24e158
void sub_0024E110_0x24e110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E110_0x24e110");
#endif

    switch (ctx->pc) {
        case 0x24e12cu: goto label_24e12c;
        case 0x24e144u: goto label_24e144;
        default: break;
    }

    ctx->pc = 0x24e110u;

    // 0x24e110: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24e110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24e114: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x24e114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24e118: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x24e118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x24e11c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24e11cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24e120: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24e120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x24e124: 0xc063156  jal         func_18C558
    ctx->pc = 0x24E124u;
    SET_GPR_U32(ctx, 31, 0x24E12Cu);
    ctx->pc = 0x24E128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E124u;
    // 0x24e128: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x24E124u, 0x24E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E12Cu;
label_24e12c:
    // 0x24e12c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24e12cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24e130: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24e130u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e134: 0x24a52030  addiu       $a1, $a1, 0x2030
    ctx->pc = 0x24e134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8240));
    // 0x24e138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24e138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e13c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24E13Cu;
    SET_GPR_U32(ctx, 31, 0x24E144u);
    ctx->pc = 0x24E140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E13Cu;
    // 0x24e140: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24E13Cu, 0x24E144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E144u;
label_24e144:
    // 0x24e144: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24e144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e148: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24e148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e14c: 0x3e00008  jr          $ra
    ctx->pc = 0x24E14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E14Cu;
        // 0x24e150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E154u;
    // 0x24e154: 0x0  nop
    ctx->pc = 0x24e154u;
    // NOP
}
