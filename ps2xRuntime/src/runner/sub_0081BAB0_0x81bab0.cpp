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

// Function: sub_0081BAB0
// Address: 0x81bab0 - 0x81bb38
void sub_0081BAB0_0x81bab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081BAB0_0x81bab0");
#endif

    switch (ctx->pc) {
        case 0x81bad4u: goto label_81bad4;
        case 0x81baf0u: goto label_81baf0;
        case 0x81bb00u: goto label_81bb00;
        default: break;
    }

    ctx->pc = 0x81bab0u;

    // 0x81bab0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x81bab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x81bab4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x81bab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x81bab8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x81bab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x81babc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x81babcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81bac0: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x81bac0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x81bac4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x81bac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x81bac8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x81bac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x81bacc: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x81BACCu;
    SET_GPR_U32(ctx, 31, 0x81BAD4u);
    ctx->pc = 0x81BAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BACCu;
    // 0x81bad0: 0xae32e064  sw          $s2, -0x1F9C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294959204), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x81BACCu, 0x81BAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BAD4u;
label_81bad4:
    // 0x81bad4: 0x3c050082  lui         $a1, 0x82
    ctx->pc = 0x81bad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)130 << 16));
    // 0x81bad8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x81bad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x81badc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x81badcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81bae0: 0x24a5ba58  addiu       $a1, $a1, -0x45A8
    ctx->pc = 0x81bae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949464));
    // 0x81bae4: 0x34840012  ori         $a0, $a0, 0x12
    ctx->pc = 0x81bae4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18);
    // 0x81bae8: 0xc20846c  jal         func_8211B0
    ctx->pc = 0x81BAE8u;
    SET_GPR_U32(ctx, 31, 0x81BAF0u);
    ctx->pc = 0x81BAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BAE8u;
    // 0x81baec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8211B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8211B0u, 0x81BAE8u, 0x81BAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BAF0u;
label_81baf0:
    // 0x81baf0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81BAF0u;
    {
        const bool branch_taken_0x81baf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BAF0u;
        // 0x81baf4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81baf0) {
            ctx->pc = 0x81BB04u;
            goto label_81bb04;
        }
    }
    ctx->pc = 0x81BAF8u;
    // 0x81baf8: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x81BAF8u;
    SET_GPR_U32(ctx, 31, 0x81BB00u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x81BAF8u, 0x81BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BB00u;
label_81bb00:
    // 0x81bb00: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81bb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_81bb04:
    // 0x81bb04: 0xae20e064  sw          $zero, -0x1F9C($s1)
    ctx->pc = 0x81bb04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294959204), GPR_U32(ctx, 0));
    // 0x81bb08: 0xac52e088  sw          $s2, -0x1F78($v0)
    ctx->pc = 0x81bb08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294959240), GPR_U32(ctx, 18));
    // 0x81bb0c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x81bb0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81bb10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x81bb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81bb14: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x81bb14u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81bb18: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x81bb18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81bb1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81bb1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81bb20: 0x3e00008  jr          $ra
    ctx->pc = 0x81BB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81BB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BB20u;
        // 0x81bb24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81BB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81BB28u;
    // 0x81bb28: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x81bb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x81bb2c: 0x0  nop
    ctx->pc = 0x81bb2cu;
    // NOP
    // 0x81bb30: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x81bb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x81bb34: 0x0  nop
    ctx->pc = 0x81bb34u;
    // NOP
}
