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

// Function: FUN_006058c8
// Address: 0x6058c8 - 0x605970
void FUN_006058c8_0x6058c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006058c8_0x6058c8");
#endif

    switch (ctx->pc) {
        case 0x6058f0u: goto label_6058f0;
        case 0x605914u: goto label_605914;
        case 0x60592cu: goto label_60592c;
        case 0x605944u: goto label_605944;
        case 0x605954u: goto label_605954;
        default: break;
    }

    ctx->pc = 0x6058c8u;

    // 0x6058c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6058c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6058cc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6058ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6058d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6058d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6058d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6058d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6058d8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6058d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6058dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6058dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6058e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6058e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6058e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6058e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6058e8: 0xc18165c  jal         func_605970
    ctx->pc = 0x6058E8u;
    SET_GPR_U32(ctx, 31, 0x6058F0u);
    ctx->pc = 0x6058ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6058E8u;
    // 0x6058ec: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x6058E8u, 0x6058F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6058F0u;
label_6058f0:
    // 0x6058f0: 0x26300400  addiu       $s0, $s1, 0x400
    ctx->pc = 0x6058f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x6058f4: 0xae330400  sw          $s3, 0x400($s1)
    ctx->pc = 0x6058f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1024), GPR_U32(ctx, 19));
    // 0x6058f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6058f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6058fc: 0xa6000056  sh          $zero, 0x56($s0)
    ctx->pc = 0x6058fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 0));
    // 0x605900: 0x26250404  addiu       $a1, $s1, 0x404
    ctx->pc = 0x605900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    // 0x605904: 0xa2000058  sb          $zero, 0x58($s0)
    ctx->pc = 0x605904u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x605908: 0xa2000059  sb          $zero, 0x59($s0)
    ctx->pc = 0x605908u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 89), (uint8_t)GPR_U32(ctx, 0));
    // 0x60590c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x60590Cu;
    SET_GPR_U32(ctx, 31, 0x605914u);
    ctx->pc = 0x605910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60590Cu;
    // 0x605910: 0xa2000052  sb          $zero, 0x52($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 82), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x60590Cu, 0x605914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605914u;
label_605914:
    // 0x605914: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x605914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x605918: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x605918u;
    {
        const bool branch_taken_0x605918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605918u;
        // 0x60591c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605918) {
            ctx->pc = 0x605930u;
            goto label_605930;
        }
    }
    ctx->pc = 0x605920u;
    // 0x605920: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x605920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605924: 0xc14df54  jal         func_537D50
    ctx->pc = 0x605924u;
    SET_GPR_U32(ctx, 31, 0x60592Cu);
    ctx->pc = 0x605928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605924u;
    // 0x605928: 0x26250408  addiu       $a1, $s1, 0x408 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x605924u, 0x60592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60592Cu;
label_60592c:
    // 0x60592c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x60592cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_605930:
    // 0x605930: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x605930u;
    {
        const bool branch_taken_0x605930 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x605934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605930u;
        // 0x605934: 0x26250410  addiu       $a1, $s1, 0x410 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605930) {
            ctx->pc = 0x60594Cu;
            goto label_60594c;
        }
    }
    ctx->pc = 0x605938u;
    // 0x605938: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x605938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60593c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x60593Cu;
    SET_GPR_U32(ctx, 31, 0x605944u);
    ctx->pc = 0x605940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60593Cu;
    // 0x605940: 0x26250410  addiu       $a1, $s1, 0x410 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x60593Cu, 0x605944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605944u;
label_605944:
    // 0x605944: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x605944u;
    {
        const bool branch_taken_0x605944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x605948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605944u;
        // 0x605948: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605944) {
            ctx->pc = 0x605958u;
            goto label_605958;
        }
    }
    ctx->pc = 0x60594Cu;
label_60594c:
    // 0x60594c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x60594Cu;
    SET_GPR_U32(ctx, 31, 0x605954u);
    ctx->pc = 0x605950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60594Cu;
    // 0x605950: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x60594Cu, 0x605954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605954u;
label_605954:
    // 0x605954: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x605954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_605958:
    // 0x605958: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x605958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60595c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x60595cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x605960: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x605960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x605964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x605964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x605968: 0x3e00008  jr          $ra
    ctx->pc = 0x605968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605968u;
        // 0x60596c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x605968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x605970u;
}
