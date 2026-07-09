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

// Function: sub_005CEC00
// Address: 0x5cec00 - 0x5cecb0
void sub_005CEC00_0x5cec00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CEC00_0x5cec00");
#endif

    switch (ctx->pc) {
        case 0x5cec28u: goto label_5cec28;
        case 0x5cec54u: goto label_5cec54;
        default: break;
    }

    ctx->pc = 0x5cec00u;

    // 0x5cec00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5cec00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5cec04: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5cec04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5cec08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cec08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cec0c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5cec0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5cec10: 0x24a5cb28  addiu       $a1, $a1, -0x34D8
    ctx->pc = 0x5cec10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953768));
    // 0x5cec14: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x5cec14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x5cec18: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x5cec18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x5cec1c: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x5cec1cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x5cec20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5CEC20u;
    SET_GPR_U32(ctx, 31, 0x5CEC28u);
    ctx->pc = 0x5CEC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEC20u;
    // 0x5cec24: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5CEC20u, 0x5CEC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEC28u;
label_5cec28:
    // 0x5cec28: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5CEC28u;
    {
        const bool branch_taken_0x5cec28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEC28u;
        // 0x5cec2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cec28) {
            ctx->pc = 0x5CEC7Cu;
            goto label_5cec7c;
        }
    }
    ctx->pc = 0x5CEC30u;
    // 0x5cec30: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x5cec30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5cec34: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5cec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5cec38: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5CEC38u;
    {
        const bool branch_taken_0x5cec38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CEC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEC38u;
        // 0x5cec3c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cec38) {
            ctx->pc = 0x5CEC80u;
            goto label_5cec80;
        }
    }
    ctx->pc = 0x5CEC40u;
    // 0x5cec40: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x5cec40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5cec44: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5cec44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5cec48: 0x24a5c618  addiu       $a1, $a1, -0x39E8
    ctx->pc = 0x5cec48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952472));
    // 0x5cec4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5CEC4Cu;
    SET_GPR_U32(ctx, 31, 0x5CEC54u);
    ctx->pc = 0x5CEC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEC4Cu;
    // 0x5cec50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5CEC4Cu, 0x5CEC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEC54u;
label_5cec54:
    // 0x5cec54: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5cec54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cec58: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cec58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cec5c: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CEC5Cu;
    {
        const bool branch_taken_0x5cec5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5CEC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEC5Cu;
        // 0x5cec60: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cec5c) {
            ctx->pc = 0x5CEC70u;
            goto label_5cec70;
        }
    }
    ctx->pc = 0x5CEC64u;
    // 0x5cec64: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x5cec64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5cec68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5CEC68u;
    {
        const bool branch_taken_0x5cec68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEC68u;
        // 0x5cec6c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cec68) {
            ctx->pc = 0x5CEC74u;
            goto label_5cec74;
        }
    }
    ctx->pc = 0x5CEC70u;
label_5cec70:
    // 0x5cec70: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x5cec70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_5cec74:
    // 0x5cec74: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5cec74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5cec78: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x5cec78u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_5cec7c:
    // 0x5cec7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5cec7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_5cec80:
    // 0x5cec80: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5cec80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cec84: 0x3e00008  jr          $ra
    ctx->pc = 0x5CEC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CEC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEC84u;
        // 0x5cec88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CEC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CEC8Cu;
    // 0x5cec8c: 0x0  nop
    ctx->pc = 0x5cec8cu;
    // NOP
    // 0x5cec90: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x5cec90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5cec94: 0x0  nop
    ctx->pc = 0x5cec94u;
    // NOP
    // 0x5cec98: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x5cec98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5cec9c: 0x0  nop
    ctx->pc = 0x5cec9cu;
    // NOP
    // 0x5ceca0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x5ceca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5ceca4: 0x0  nop
    ctx->pc = 0x5ceca4u;
    // NOP
    // 0x5ceca8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x5ceca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5cecac: 0x0  nop
    ctx->pc = 0x5cecacu;
    // NOP
}
