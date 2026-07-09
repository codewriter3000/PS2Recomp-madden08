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

// Function: sub_0037FA00
// Address: 0x37fa00 - 0x37fa60
void sub_0037FA00_0x37fa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037FA00_0x37fa00");
#endif

    switch (ctx->pc) {
        case 0x37fa00u: goto label_37fa00;
        case 0x37fa04u: goto label_37fa04;
        case 0x37fa08u: goto label_37fa08;
        case 0x37fa0cu: goto label_37fa0c;
        case 0x37fa10u: goto label_37fa10;
        case 0x37fa14u: goto label_37fa14;
        case 0x37fa18u: goto label_37fa18;
        case 0x37fa1cu: goto label_37fa1c;
        case 0x37fa20u: goto label_37fa20;
        case 0x37fa24u: goto label_37fa24;
        case 0x37fa28u: goto label_37fa28;
        case 0x37fa2cu: goto label_37fa2c;
        case 0x37fa30u: goto label_37fa30;
        case 0x37fa34u: goto label_37fa34;
        case 0x37fa38u: goto label_37fa38;
        case 0x37fa3cu: goto label_37fa3c;
        case 0x37fa40u: goto label_37fa40;
        case 0x37fa44u: goto label_37fa44;
        case 0x37fa48u: goto label_37fa48;
        case 0x37fa4cu: goto label_37fa4c;
        case 0x37fa50u: goto label_37fa50;
        case 0x37fa54u: goto label_37fa54;
        case 0x37fa58u: goto label_37fa58;
        case 0x37fa5cu: goto label_37fa5c;
        default: break;
    }

    ctx->pc = 0x37fa00u;

label_37fa00:
    // 0x37fa00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37fa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37fa04:
    // 0x37fa04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37fa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37fa08:
    // 0x37fa08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37fa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37fa0c:
    // 0x37fa0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37fa0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37fa10:
    // 0x37fa10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37fa10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37fa14:
    // 0x37fa14: 0xc11717c  jal         func_45C5F0
label_37fa18:
    if (ctx->pc == 0x37FA18u) {
        ctx->pc = 0x37FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FA14u;
        // 0x37fa18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FA1Cu;
        goto label_37fa1c;
    }
    ctx->pc = 0x37FA14u;
    SET_GPR_U32(ctx, 31, 0x37FA1Cu);
    ctx->pc = 0x37FA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FA14u;
    // 0x37fa18: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x37FA14u, 0x37FA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FA1Cu;
label_37fa1c:
    // 0x37fa1c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37fa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37fa20:
    // 0x37fa20: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x37fa20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_37fa24:
    // 0x37fa24: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37fa24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37fa28:
    // 0x37fa28: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x37fa28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37fa2c:
    // 0x37fa2c: 0xc0f809  jalr        $a2
label_37fa30:
    if (ctx->pc == 0x37FA30u) {
        ctx->pc = 0x37FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FA2Cu;
        // 0x37fa30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FA34u;
        goto label_37fa34;
    }
    ctx->pc = 0x37FA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x37FA34u);
        ctx->pc = 0x37FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FA2Cu;
        // 0x37fa30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FA2Cu, 0x37FA34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37FA34u;
label_37fa34:
    // 0x37fa34: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37fa34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_37fa38:
    // 0x37fa38: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_37fa3c:
    if (ctx->pc == 0x37FA3Cu) {
        ctx->pc = 0x37FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FA38u;
        // 0x37fa3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FA40u;
        goto label_37fa40;
    }
    ctx->pc = 0x37FA38u;
    {
        const bool branch_taken_0x37fa38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FA38u;
        // 0x37fa3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fa38) {
            ctx->pc = 0x37FA4Cu;
            goto label_37fa4c;
        }
    }
    ctx->pc = 0x37FA40u;
label_37fa40:
    // 0x37fa40: 0xc1f203e  jal         func_7C80F8
label_37fa44:
    if (ctx->pc == 0x37FA44u) {
        ctx->pc = 0x37FA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FA40u;
        // 0x37fa44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FA48u;
        goto label_37fa48;
    }
    ctx->pc = 0x37FA40u;
    SET_GPR_U32(ctx, 31, 0x37FA48u);
    ctx->pc = 0x37FA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FA40u;
    // 0x37fa44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x37FA40u, 0x37FA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FA48u;
label_37fa48:
    // 0x37fa48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37fa48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37fa4c:
    // 0x37fa4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37fa4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37fa50:
    // 0x37fa50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37fa50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37fa54:
    // 0x37fa54: 0x3e00008  jr          $ra
label_37fa58:
    if (ctx->pc == 0x37FA58u) {
        ctx->pc = 0x37FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FA54u;
        // 0x37fa58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37FA5Cu;
        goto label_37fa5c;
    }
    ctx->pc = 0x37FA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FA54u;
        // 0x37fa58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37FA5Cu;
label_37fa5c:
    // 0x37fa5c: 0x0  nop
    ctx->pc = 0x37fa5cu;
    // NOP
}
