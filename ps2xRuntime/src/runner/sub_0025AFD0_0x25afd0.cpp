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

// Function: sub_0025AFD0
// Address: 0x25afd0 - 0x25b078
void sub_0025AFD0_0x25afd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AFD0_0x25afd0");
#endif

    switch (ctx->pc) {
        case 0x25b00cu: goto label_25b00c;
        case 0x25b034u: goto label_25b034;
        case 0x25b04cu: goto label_25b04c;
        case 0x25b05cu: goto label_25b05c;
        default: break;
    }

    ctx->pc = 0x25afd0u;

    // 0x25afd0: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x25afd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x25afd4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25afd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25afd8: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x25afd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
    // 0x25afdc: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x25afdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
    // 0x25afe0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25afe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25afe4: 0x7fb20230  sq          $s2, 0x230($sp)
    ctx->pc = 0x25afe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 18));
    // 0x25afe8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25afe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25afec: 0x90431e00  lbu         $v1, 0x1E00($v0)
    ctx->pc = 0x25afecu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x151E00u));
    // 0x25aff0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25aff0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aff4: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x25aff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
    // 0x25aff8: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x25aff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x25affc: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x25affcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x25b000: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25b000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b004: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25B004u;
    SET_GPR_U32(ctx, 31, 0x25B00Cu);
    ctx->pc = 0x25B008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B004u;
    // 0x25b008: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25B004u, 0x25B00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B00Cu;
label_25b00c:
    // 0x25b00c: 0x8f83e7d4  lw          $v1, -0x182C($gp)
    ctx->pc = 0x25b00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25b010: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x25b010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x25b014: 0xafa20210  sw          $v0, 0x210($sp)
    ctx->pc = 0x25b014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 2));
    // 0x25b018: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b018u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b01c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x25b01cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b020: 0xa4700004  sh          $s0, 0x4($v1)
    ctx->pc = 0x25b020u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x25b024: 0x27a70210  addiu       $a3, $sp, 0x210
    ctx->pc = 0x25b024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x25b028: 0x24a55e68  addiu       $a1, $a1, 0x5E68
    ctx->pc = 0x25b028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24168));
    // 0x25b02c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25B02Cu;
    SET_GPR_U32(ctx, 31, 0x25B034u);
    ctx->pc = 0x25B030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B02Cu;
    // 0x25b030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25B02Cu, 0x25B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B034u;
label_25b034:
    // 0x25b034: 0x8fa70210  lw          $a3, 0x210($sp)
    ctx->pc = 0x25b034u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x25b038: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25b038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25b03c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25b03cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b040: 0x24a56098  addiu       $a1, $a1, 0x6098
    ctx->pc = 0x25b040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24728));
    // 0x25b044: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25B044u;
    SET_GPR_U32(ctx, 31, 0x25B04Cu);
    ctx->pc = 0x25B048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B044u;
    // 0x25b048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25B044u, 0x25B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B04Cu;
label_25b04c:
    // 0x25b04c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25b04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b050: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25b050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b054: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25B054u;
    SET_GPR_U32(ctx, 31, 0x25B05Cu);
    ctx->pc = 0x25B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B054u;
    // 0x25b058: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25B054u, 0x25B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B05Cu;
label_25b05c:
    // 0x25b05c: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x25b05cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x25b060: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x25b060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x25b064: 0x7bb20230  lq          $s2, 0x230($sp)
    ctx->pc = 0x25b064u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x25b068: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x25b068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x25b06c: 0x3e00008  jr          $ra
    ctx->pc = 0x25B06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B06Cu;
        // 0x25b070: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B074u;
    // 0x25b074: 0x0  nop
    ctx->pc = 0x25b074u;
    // NOP
}
