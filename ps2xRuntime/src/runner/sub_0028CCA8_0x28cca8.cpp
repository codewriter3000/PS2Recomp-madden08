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

// Function: sub_0028CCA8
// Address: 0x28cca8 - 0x28cd48
void sub_0028CCA8_0x28cca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028CCA8_0x28cca8");
#endif

    switch (ctx->pc) {
        case 0x28ccd0u: goto label_28ccd0;
        case 0x28ccdcu: goto label_28ccdc;
        case 0x28ccecu: goto label_28ccec;
        case 0x28ccf0u: goto label_28ccf0;
        case 0x28ccf8u: goto label_28ccf8;
        case 0x28cd20u: goto label_28cd20;
        case 0x28cd28u: goto label_28cd28;
        case 0x28cd30u: goto label_28cd30;
        default: break;
    }

    ctx->pc = 0x28cca8u;

    // 0x28cca8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28cca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28ccac: 0x9382f81c  lbu         $v0, -0x7E4($gp)
    ctx->pc = 0x28ccacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294965276)));
    // 0x28ccb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28ccb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28ccb4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28ccb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28ccb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28ccb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28ccbc: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x28ccbcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x28ccc0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28CCC0u;
    {
        const bool branch_taken_0x28ccc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CCC0u;
        // 0x28ccc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ccc0) {
            ctx->pc = 0x28CCDCu;
            goto label_28ccdc;
        }
    }
    ctx->pc = 0x28CCC8u;
    // 0x28ccc8: 0xc0a328a  jal         func_28CA28
    ctx->pc = 0x28CCC8u;
    SET_GPR_U32(ctx, 31, 0x28CCD0u);
    ctx->pc = 0x28CA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28CA28u, 0x28CCC8u, 0x28CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CCD0u;
label_28ccd0:
    // 0x28ccd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28ccd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ccd4: 0xc0762d0  jal         func_1D8B40
    ctx->pc = 0x28CCD4u;
    SET_GPR_U32(ctx, 31, 0x28CCDCu);
    ctx->pc = 0x28CCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CCD4u;
    // 0x28ccd8: 0x26255b20  addiu       $a1, $s1, 0x5B20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 23328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8B40u, 0x28CCD4u, 0x28CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CCDCu;
label_28ccdc:
    // 0x28ccdc: 0x26225b20  addiu       $v0, $s1, 0x5B20
    ctx->pc = 0x28ccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 23328));
    // 0x28cce0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x28cce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cce4: 0xc076958  jal         func_1DA560
    ctx->pc = 0x28CCE4u;
    SET_GPR_U32(ctx, 31, 0x28CCECu);
    ctx->pc = 0x28CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CCE4u;
    // 0x28cce8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA560u, 0x28CCE4u, 0x28CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CCECu;
label_28ccec:
    // 0x28ccec: 0x0  nop
    ctx->pc = 0x28ccecu;
    // NOP
label_28ccf0:
    // 0x28ccf0: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x28CCF0u;
    SET_GPR_U32(ctx, 31, 0x28CCF8u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x28CCF0u, 0x28CCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CCF8u;
label_28ccf8:
    // 0x28ccf8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x28ccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x28ccfc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x28ccfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x28cd00: 0x2e030014  sltiu       $v1, $s0, 0x14
    ctx->pc = 0x28cd00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x28cd04: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x28CD04u;
    {
        const bool branch_taken_0x28cd04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28CD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CD04u;
        // 0x28cd08: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cd04) {
            ctx->pc = 0x28CCF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28ccf0;
        }
    }
    ctx->pc = 0x28CD0Cu;
    // 0x28cd0c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28cd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28cd10: 0x24a562e8  addiu       $a1, $a1, 0x62E8
    ctx->pc = 0x28cd10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25320));
    // 0x28cd14: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x28cd14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28cd18: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x28CD18u;
    SET_GPR_U32(ctx, 31, 0x28CD20u);
    ctx->pc = 0x28CD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CD18u;
    // 0x28cd1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x28CD18u, 0x28CD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CD20u;
label_28cd20:
    // 0x28cd20: 0xc076678  jal         func_1D99E0
    ctx->pc = 0x28CD20u;
    SET_GPR_U32(ctx, 31, 0x28CD28u);
    ctx->pc = 0x28CD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CD20u;
    // 0x28cd24: 0x26245b20  addiu       $a0, $s1, 0x5B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 23328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D99E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D99E0u, 0x28CD20u, 0x28CD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CD28u;
label_28cd28:
    // 0x28cd28: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x28CD28u;
    SET_GPR_U32(ctx, 31, 0x28CD30u);
    ctx->pc = 0x28CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28CD28u;
    // 0x28cd2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x28CD28u, 0x28CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28CD30u;
label_28cd30:
    // 0x28cd30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28cd30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28cd34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28cd34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28cd38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28cd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28cd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x28CD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CD3Cu;
        // 0x28cd40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28CD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28CD44u;
    // 0x28cd44: 0x0  nop
    ctx->pc = 0x28cd44u;
    // NOP
}
