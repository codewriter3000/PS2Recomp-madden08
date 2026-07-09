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

// Function: sub_00233638
// Address: 0x233638 - 0x2336c8
void sub_00233638_0x233638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233638_0x233638");
#endif

    switch (ctx->pc) {
        case 0x233678u: goto label_233678;
        default: break;
    }

    ctx->pc = 0x233638u;

    // 0x233638: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x233638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23363c: 0x8f82dce0  lw          $v0, -0x2320($gp)
    ctx->pc = 0x23363cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958304)));
    // 0x233640: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x233640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x233644: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x233644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x233648: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x233648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23364c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x23364cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x233650: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x233650u;
    {
        const bool branch_taken_0x233650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233650u;
        // 0x233654: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233650) {
            ctx->pc = 0x233678u;
            goto label_233678;
        }
    }
    ctx->pc = 0x233658u;
    // 0x233658: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x233658u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x23365c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23365cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x233660: 0x24c647e8  addiu       $a2, $a2, 0x47E8
    ctx->pc = 0x233660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18408));
    // 0x233664: 0x24a589a0  addiu       $a1, $a1, -0x7660
    ctx->pc = 0x233664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936992));
    // 0x233668: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x233668u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8847ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ECu, _value); } while (0);
    // 0x23366c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x23366cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233670: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x233670u;
    SET_GPR_U32(ctx, 31, 0x233678u);
    ctx->pc = 0x233674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233670u;
    // 0x233674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x233670u, 0x233678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233678u;
label_233678:
    // 0x233678: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x233678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23367c: 0x10700008  beq         $v1, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23367Cu;
    {
        const bool branch_taken_0x23367c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x233680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23367Cu;
        // 0x233680: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23367c) {
            ctx->pc = 0x2336A0u;
            goto label_2336a0;
        }
    }
    ctx->pc = 0x233684u;
    // 0x233684: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x233684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x233688: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x233688u;
    {
        const bool branch_taken_0x233688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x23368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233688u;
        // 0x23368c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233688) {
            ctx->pc = 0x2336A0u;
            goto label_2336a0;
        }
    }
    ctx->pc = 0x233690u;
    // 0x233690: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x233690u;
    {
        const bool branch_taken_0x233690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x233690) {
            ctx->pc = 0x233694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233690u;
            // 0x233694: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2336A4u;
            goto label_2336a4;
        }
    }
    ctx->pc = 0x233698u;
    // 0x233698: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x233698u;
    {
        const bool branch_taken_0x233698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233698u;
        // 0x23369c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233698) {
            ctx->pc = 0x2336A8u;
            goto label_2336a8;
        }
    }
    ctx->pc = 0x2336A0u;
label_2336a0:
    // 0x2336a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2336a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2336a4:
    // 0x2336a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2336a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2336a8:
    // 0x2336a8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2336a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2336ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2336acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2336b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2336B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2336B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2336B0u;
        // 0x2336b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2336B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2336B8u;
    // 0x2336b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2336b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2336bc: 0x0  nop
    ctx->pc = 0x2336bcu;
    // NOP
    // 0x2336c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2336c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2336c4: 0x0  nop
    ctx->pc = 0x2336c4u;
    // NOP
}
