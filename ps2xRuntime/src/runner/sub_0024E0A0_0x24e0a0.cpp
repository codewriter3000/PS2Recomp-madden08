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

// Function: sub_0024E0A0
// Address: 0x24e0a0 - 0x24e110
void sub_0024E0A0_0x24e0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E0A0_0x24e0a0");
#endif

    switch (ctx->pc) {
        case 0x24e0b4u: goto label_24e0b4;
        case 0x24e0bcu: goto label_24e0bc;
        case 0x24e0d8u: goto label_24e0d8;
        case 0x24e0e0u: goto label_24e0e0;
        case 0x24e0f0u: goto label_24e0f0;
        case 0x24e0f8u: goto label_24e0f8;
        case 0x24e100u: goto label_24e100;
        default: break;
    }

    ctx->pc = 0x24e0a0u;

    // 0x24e0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24e0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24e0a4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x24e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24e0a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24e0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24e0ac: 0xc063294  jal         func_18CA50
    ctx->pc = 0x24E0ACu;
    SET_GPR_U32(ctx, 31, 0x24E0B4u);
    ctx->pc = 0x24E0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0ACu;
    // 0x24e0b0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CA50u, 0x24E0ACu, 0x24E0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0B4u;
label_24e0b4:
    // 0x24e0b4: 0xc063144  jal         func_18C510
    ctx->pc = 0x24E0B4u;
    SET_GPR_U32(ctx, 31, 0x24E0BCu);
    ctx->pc = 0x18C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C510u, 0x24E0B4u, 0x24E0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0BCu;
label_24e0bc:
    // 0x24e0bc: 0x9383e5b6  lbu         $v1, -0x1A4A($gp)
    ctx->pc = 0x24e0bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960566)));
    // 0x24e0c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24e0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e0c4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E0C4u;
    {
        const bool branch_taken_0x24e0c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E0C4u;
        // 0x24e0c8: 0x3c05494d  lui         $a1, 0x494D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18765 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e0c4) {
            ctx->pc = 0x24E0D8u;
            goto label_24e0d8;
        }
    }
    ctx->pc = 0x24E0CCu;
    // 0x24e0cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24e0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0d0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x24E0D0u;
    SET_GPR_U32(ctx, 31, 0x24E0D8u);
    ctx->pc = 0x24E0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0D0u;
    // 0x24e0d4: 0x34a54550  ori         $a1, $a1, 0x4550 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17744);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x24E0D0u, 0x24E0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0D8u;
label_24e0d8:
    // 0x24e0d8: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x24E0D8u;
    SET_GPR_U32(ctx, 31, 0x24E0E0u);
    ctx->pc = 0x24E0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0D8u;
    // 0x24e0dc: 0xaf80e5bc  sw          $zero, -0x1A44($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960572), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x24E0D8u, 0x24E0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0E0u;
label_24e0e0:
    // 0x24e0e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24e0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24e0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0e8: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x24E0E8u;
    SET_GPR_U32(ctx, 31, 0x24E0F0u);
    ctx->pc = 0x24E0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0E8u;
    // 0x24e0ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x24E0E8u, 0x24E0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0F0u;
label_24e0f0:
    // 0x24e0f0: 0xc18ef70  jal         func_63BDC0
    ctx->pc = 0x24E0F0u;
    SET_GPR_U32(ctx, 31, 0x24E0F8u);
    ctx->pc = 0x24E0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0F0u;
    // 0x24e0f4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BDC0u, 0x24E0F0u, 0x24E0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0F8u;
label_24e0f8:
    // 0x24e0f8: 0xc0891fc  jal         func_2247F0
    ctx->pc = 0x24E0F8u;
    SET_GPR_U32(ctx, 31, 0x24E100u);
    ctx->pc = 0x2247F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2247F0u, 0x24E0F8u, 0x24E100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E100u;
label_24e100:
    // 0x24e100: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24e100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e104: 0x3e00008  jr          $ra
    ctx->pc = 0x24E104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E104u;
        // 0x24e108: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E10Cu;
    // 0x24e10c: 0x0  nop
    ctx->pc = 0x24e10cu;
    // NOP
}
