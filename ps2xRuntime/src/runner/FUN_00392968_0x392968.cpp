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

// Function: FUN_00392968
// Address: 0x392968 - 0x392a10
void FUN_00392968_0x392968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00392968_0x392968");
#endif

    switch (ctx->pc) {
        case 0x392968u: goto label_392968;
        case 0x39296cu: goto label_39296c;
        case 0x392970u: goto label_392970;
        case 0x392974u: goto label_392974;
        case 0x392978u: goto label_392978;
        case 0x39297cu: goto label_39297c;
        case 0x392980u: goto label_392980;
        case 0x392984u: goto label_392984;
        case 0x392988u: goto label_392988;
        case 0x39298cu: goto label_39298c;
        case 0x392990u: goto label_392990;
        case 0x392994u: goto label_392994;
        case 0x392998u: goto label_392998;
        case 0x39299cu: goto label_39299c;
        case 0x3929a0u: goto label_3929a0;
        case 0x3929a4u: goto label_3929a4;
        case 0x3929a8u: goto label_3929a8;
        case 0x3929acu: goto label_3929ac;
        case 0x3929b0u: goto label_3929b0;
        case 0x3929b4u: goto label_3929b4;
        case 0x3929b8u: goto label_3929b8;
        case 0x3929bcu: goto label_3929bc;
        case 0x3929c0u: goto label_3929c0;
        case 0x3929c4u: goto label_3929c4;
        case 0x3929c8u: goto label_3929c8;
        case 0x3929ccu: goto label_3929cc;
        case 0x3929d0u: goto label_3929d0;
        case 0x3929d4u: goto label_3929d4;
        case 0x3929d8u: goto label_3929d8;
        case 0x3929dcu: goto label_3929dc;
        case 0x3929e0u: goto label_3929e0;
        case 0x3929e4u: goto label_3929e4;
        case 0x3929e8u: goto label_3929e8;
        case 0x3929ecu: goto label_3929ec;
        case 0x3929f0u: goto label_3929f0;
        case 0x3929f4u: goto label_3929f4;
        case 0x3929f8u: goto label_3929f8;
        case 0x3929fcu: goto label_3929fc;
        case 0x392a00u: goto label_392a00;
        case 0x392a04u: goto label_392a04;
        case 0x392a08u: goto label_392a08;
        case 0x392a0cu: goto label_392a0c;
        default: break;
    }

    ctx->pc = 0x392968u;

label_392968:
    // 0x392968: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x392968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39296c:
    // 0x39296c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x39296cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_392970:
    // 0x392970: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x392970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_392974:
    // 0x392974: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x392974u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_392978:
    // 0x392978: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x392978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_39297c:
    // 0x39297c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39297cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_392980:
    // 0x392980: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x392980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_392984:
    // 0x392984: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x392984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_392988:
    // 0x392988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39298c:
    // 0x39298c: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x39298cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_392990:
    // 0x392990: 0xc0e4764  jal         func_391D90
label_392994:
    if (ctx->pc == 0x392994u) {
        ctx->pc = 0x392994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392990u;
        // 0x392994: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392998u;
        goto label_392998;
    }
    ctx->pc = 0x392990u;
    SET_GPR_U32(ctx, 31, 0x392998u);
    ctx->pc = 0x392994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392990u;
    // 0x392994: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392990u, 0x392998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392998u;
label_392998:
    // 0x392998: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x392998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39299c:
    // 0x39299c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x39299cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3929a0:
    // 0x3929a0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x3929a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3929a4:
    // 0x3929a4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3929a8:
    if (ctx->pc == 0x3929A8u) {
        ctx->pc = 0x3929A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3929A4u;
        // 0x3929a8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3929ACu;
        goto label_3929ac;
    }
    ctx->pc = 0x3929A4u;
    {
        const bool branch_taken_0x3929a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3929A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3929A4u;
        // 0x3929a8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3929a4) {
            ctx->pc = 0x3929F4u;
            goto label_3929f4;
        }
    }
    ctx->pc = 0x3929ACu;
label_3929ac:
    // 0x3929ac: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x3929acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3929b0:
    // 0x3929b0: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x3929b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3929b4:
    // 0x3929b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3929b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3929b8:
    // 0x3929b8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x3929b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3929bc:
    // 0x3929bc: 0x2c430004  sltiu       $v1, $v0, 0x4
    ctx->pc = 0x3929bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_3929c0:
    // 0x3929c0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_3929c4:
    if (ctx->pc == 0x3929C4u) {
        ctx->pc = 0x3929C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3929C0u;
        // 0x3929c4: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3929C8u;
        goto label_3929c8;
    }
    ctx->pc = 0x3929C0u;
    {
        const bool branch_taken_0x3929c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3929C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3929C0u;
        // 0x3929c4: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3929c0) {
            ctx->pc = 0x3929F4u;
            goto label_3929f4;
        }
    }
    ctx->pc = 0x3929C8u;
label_3929c8:
    // 0x3929c8: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_3929cc:
    if (ctx->pc == 0x3929CCu) {
        ctx->pc = 0x3929CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3929C8u;
        // 0x3929cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3929D0u;
        goto label_3929d0;
    }
    ctx->pc = 0x3929C8u;
    {
        const bool branch_taken_0x3929c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3929c8) {
            ctx->pc = 0x3929CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3929C8u;
            // 0x3929cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3929F8u;
            goto label_3929f8;
        }
    }
    ctx->pc = 0x3929D0u;
label_3929d0:
    // 0x3929d0: 0x8e080038  lw          $t0, 0x38($s0)
    ctx->pc = 0x3929d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3929d4:
    // 0x3929d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3929d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3929d8:
    // 0x3929d8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3929d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3929dc:
    // 0x3929dc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3929dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3929e0:
    // 0x3929e0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3929e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3929e4:
    // 0x3929e4: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3929e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3929e8:
    // 0x3929e8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3929e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3929ec:
    // 0x3929ec: 0x60f809  jalr        $v1
label_3929f0:
    if (ctx->pc == 0x3929F0u) {
        ctx->pc = 0x3929F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3929ECu;
        // 0x3929f0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3929F4u;
        goto label_3929f4;
    }
    ctx->pc = 0x3929ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3929F4u);
        ctx->pc = 0x3929F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3929ECu;
        // 0x3929f0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3929ECu, 0x3929F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3929F4u;
label_3929f4:
    // 0x3929f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3929f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3929f8:
    // 0x3929f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3929f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3929fc:
    // 0x3929fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3929fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_392a00:
    // 0x392a00: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x392a00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_392a04:
    // 0x392a04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392a08:
    // 0x392a08: 0x3e00008  jr          $ra
label_392a0c:
    if (ctx->pc == 0x392A0Cu) {
        ctx->pc = 0x392A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392A08u;
        // 0x392a0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392A10u;
        goto label_fallthrough_0x392a08;
    }
    ctx->pc = 0x392A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392A08u;
        // 0x392a0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x392a08:
    ctx->pc = 0x392A10u;
}
