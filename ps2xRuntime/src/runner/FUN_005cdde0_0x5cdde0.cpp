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

// Function: FUN_005cdde0
// Address: 0x5cdde0 - 0x5cdeb8
void FUN_005cdde0_0x5cdde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cdde0_0x5cdde0");
#endif

    switch (ctx->pc) {
        case 0x5cde14u: goto label_5cde14;
        case 0x5cde20u: goto label_5cde20;
        case 0x5cde28u: goto label_5cde28;
        case 0x5cde44u: goto label_5cde44;
        case 0x5cde68u: goto label_5cde68;
        default: break;
    }

    ctx->pc = 0x5cdde0u;

    // 0x5cdde0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5cdde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5cdde4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5cdde4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5cdde8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5cdde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5cddec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5cddecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cddf0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5cddf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5cddf4: 0x3c120004  lui         $s2, 0x4
    ctx->pc = 0x5cddf4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4 << 16));
    // 0x5cddf8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5cddf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5cddfc: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x5cddfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5cde00: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5cde00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5cde04: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5cde04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5cde08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cde08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cde0c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CDE0Cu;
    SET_GPR_U32(ctx, 31, 0x5CDE14u);
    ctx->pc = 0x5CDE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDE0Cu;
    // 0x5cde10: 0x2415ffef  addiu       $s5, $zero, -0x11 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CDE0Cu, 0x5CDE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDE14u;
label_5cde14:
    // 0x5cde14: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5cde14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cde18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5cde18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cde1c: 0x0  nop
    ctx->pc = 0x5cde1cu;
    // NOP
label_5cde20:
    // 0x5cde20: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CDE20u;
    SET_GPR_U32(ctx, 31, 0x5CDE28u);
    ctx->pc = 0x5CDE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CDE20u;
    // 0x5cde24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CDE20u, 0x5CDE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDE28u;
label_5cde28:
    // 0x5cde28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cde28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cde2c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5cde2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5cde30: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x5cde30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x5cde34: 0x1052000a  beq         $v0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x5CDE34u;
    {
        const bool branch_taken_0x5cde34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x5cde34) {
            ctx->pc = 0x5CDE60u;
            goto label_5cde60;
        }
    }
    ctx->pc = 0x5CDE3Cu;
    // 0x5cde3c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5CDE3Cu;
    SET_GPR_U32(ctx, 31, 0x5CDE44u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5CDE3Cu, 0x5CDE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDE44u;
label_5cde44:
    // 0x5cde44: 0x54530013  bnel        $v0, $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x5CDE44u;
    {
        const bool branch_taken_0x5cde44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x5cde44) {
            ctx->pc = 0x5CDE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CDE44u;
            // 0x5cde48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CDE94u;
            goto label_5cde94;
        }
    }
    ctx->pc = 0x5CDE4Cu;
    // 0x5cde4c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5cde4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5cde50: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x5cde50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x5cde54: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5cde54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5cde58: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5CDE58u;
    {
        const bool branch_taken_0x5cde58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CDE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDE58u;
        // 0x5cde5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cde58) {
            ctx->pc = 0x5CDE94u;
            goto label_5cde94;
        }
    }
    ctx->pc = 0x5CDE60u;
label_5cde60:
    // 0x5cde60: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5CDE60u;
    SET_GPR_U32(ctx, 31, 0x5CDE68u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5CDE60u, 0x5CDE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CDE68u;
label_5cde68:
    // 0x5cde68: 0x14530005  bne         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CDE68u;
    {
        const bool branch_taken_0x5cde68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5CDE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDE68u;
        // 0x5cde6c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cde68) {
            ctx->pc = 0x5CDE80u;
            goto label_5cde80;
        }
    }
    ctx->pc = 0x5CDE70u;
    // 0x5cde70: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5cde70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5cde74: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x5cde74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x5cde78: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5cde78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5cde7c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5cde7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5cde80:
    // 0x5cde80: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x5cde80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5cde84: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5cde84u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5cde88: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x5CDE88u;
    {
        const bool branch_taken_0x5cde88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CDE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDE88u;
        // 0x5cde8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cde88) {
            ctx->pc = 0x5CDE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cde20;
        }
    }
    ctx->pc = 0x5CDE90u;
    // 0x5cde90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5cde90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5cde94:
    // 0x5cde94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5cde94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5cde98: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5cde98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cde9c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5cde9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cdea0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5cdea0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cdea4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5cdea4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cdea8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5cdea8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cdeac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cdeacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cdeb0: 0x3e00008  jr          $ra
    ctx->pc = 0x5CDEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CDEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CDEB0u;
        // 0x5cdeb4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CDEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CDEB8u;
}
