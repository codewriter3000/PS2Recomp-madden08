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

// Function: FUN_0038fd20
// Address: 0x38fd20 - 0x38fdb8
void FUN_0038fd20_0x38fd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038fd20_0x38fd20");
#endif

    switch (ctx->pc) {
        case 0x38fd20u: goto label_38fd20;
        case 0x38fd24u: goto label_38fd24;
        case 0x38fd28u: goto label_38fd28;
        case 0x38fd2cu: goto label_38fd2c;
        case 0x38fd30u: goto label_38fd30;
        case 0x38fd34u: goto label_38fd34;
        case 0x38fd38u: goto label_38fd38;
        case 0x38fd3cu: goto label_38fd3c;
        case 0x38fd40u: goto label_38fd40;
        case 0x38fd44u: goto label_38fd44;
        case 0x38fd48u: goto label_38fd48;
        case 0x38fd4cu: goto label_38fd4c;
        case 0x38fd50u: goto label_38fd50;
        case 0x38fd54u: goto label_38fd54;
        case 0x38fd58u: goto label_38fd58;
        case 0x38fd5cu: goto label_38fd5c;
        case 0x38fd60u: goto label_38fd60;
        case 0x38fd64u: goto label_38fd64;
        case 0x38fd68u: goto label_38fd68;
        case 0x38fd6cu: goto label_38fd6c;
        case 0x38fd70u: goto label_38fd70;
        case 0x38fd74u: goto label_38fd74;
        case 0x38fd78u: goto label_38fd78;
        case 0x38fd7cu: goto label_38fd7c;
        case 0x38fd80u: goto label_38fd80;
        case 0x38fd84u: goto label_38fd84;
        case 0x38fd88u: goto label_38fd88;
        case 0x38fd8cu: goto label_38fd8c;
        case 0x38fd90u: goto label_38fd90;
        case 0x38fd94u: goto label_38fd94;
        case 0x38fd98u: goto label_38fd98;
        case 0x38fd9cu: goto label_38fd9c;
        case 0x38fda0u: goto label_38fda0;
        case 0x38fda4u: goto label_38fda4;
        case 0x38fda8u: goto label_38fda8;
        case 0x38fdacu: goto label_38fdac;
        case 0x38fdb0u: goto label_38fdb0;
        case 0x38fdb4u: goto label_38fdb4;
        default: break;
    }

    ctx->pc = 0x38fd20u;

label_38fd20:
    // 0x38fd20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x38fd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_38fd24:
    // 0x38fd24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x38fd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_38fd28:
    // 0x38fd28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x38fd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_38fd2c:
    // 0x38fd2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x38fd2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38fd30:
    // 0x38fd30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38fd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_38fd34:
    // 0x38fd34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x38fd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_38fd38:
    // 0x38fd38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38fd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38fd3c:
    // 0x38fd3c: 0xc0e3f6e  jal         func_38FDB8
label_38fd40:
    if (ctx->pc == 0x38FD40u) {
        ctx->pc = 0x38FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FD3Cu;
        // 0x38fd40: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FD44u;
        goto label_38fd44;
    }
    ctx->pc = 0x38FD3Cu;
    SET_GPR_U32(ctx, 31, 0x38FD44u);
    ctx->pc = 0x38FD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FD3Cu;
    // 0x38fd40: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38FDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38FDB8u, 0x38FD3Cu, 0x38FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FD44u;
label_38fd44:
    // 0x38fd44: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38fd44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fd48:
    // 0x38fd48: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x38fd48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_38fd4c:
    // 0x38fd4c: 0x86020080  lh          $v0, 0x80($s0)
    ctx->pc = 0x38fd4cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 128)));
label_38fd50:
    // 0x38fd50: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x38fd50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_38fd54:
    // 0x38fd54: 0xc1171ac  jal         func_45C6B0
label_38fd58:
    if (ctx->pc == 0x38FD58u) {
        ctx->pc = 0x38FD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FD54u;
        // 0x38fd58: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FD5Cu;
        goto label_38fd5c;
    }
    ctx->pc = 0x38FD54u;
    SET_GPR_U32(ctx, 31, 0x38FD5Cu);
    ctx->pc = 0x38FD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FD54u;
    // 0x38fd58: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x38FD54u, 0x38FD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FD5Cu;
label_38fd5c:
    // 0x38fd5c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38fd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38fd60:
    // 0x38fd60: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38fd60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38fd64:
    // 0x38fd64: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38fd64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38fd68:
    // 0x38fd68: 0xa0f809  jalr        $a1
label_38fd6c:
    if (ctx->pc == 0x38FD6Cu) {
        ctx->pc = 0x38FD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FD68u;
        // 0x38fd6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FD70u;
        goto label_38fd70;
    }
    ctx->pc = 0x38FD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38FD70u);
        ctx->pc = 0x38FD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FD68u;
        // 0x38fd6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FD68u, 0x38FD70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FD70u;
label_38fd70:
    // 0x38fd70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x38fd70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fd74:
    // 0x38fd74: 0x26470020  addiu       $a3, $s2, 0x20
    ctx->pc = 0x38fd74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_38fd78:
    // 0x38fd78: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x38fd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38fd7c:
    // 0x38fd7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38fd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38fd80:
    // 0x38fd80: 0x40f809  jalr        $v0
label_38fd84:
    if (ctx->pc == 0x38FD84u) {
        ctx->pc = 0x38FD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FD80u;
        // 0x38fd84: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FD88u;
        goto label_38fd88;
    }
    ctx->pc = 0x38FD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38FD88u);
        ctx->pc = 0x38FD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FD80u;
        // 0x38fd84: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FD80u, 0x38FD88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FD88u;
label_38fd88:
    // 0x38fd88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38fd88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fd8c:
    // 0x38fd8c: 0x8e440038  lw          $a0, 0x38($s2)
    ctx->pc = 0x38fd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_38fd90:
    // 0x38fd90: 0xc115d5a  jal         func_457568
label_38fd94:
    if (ctx->pc == 0x38FD94u) {
        ctx->pc = 0x38FD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FD90u;
        // 0x38fd94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FD98u;
        goto label_38fd98;
    }
    ctx->pc = 0x38FD90u;
    SET_GPR_U32(ctx, 31, 0x38FD98u);
    ctx->pc = 0x38FD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FD90u;
    // 0x38fd94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38FD90u, 0x38FD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FD98u;
label_38fd98:
    // 0x38fd98: 0xae500038  sw          $s0, 0x38($s2)
    ctx->pc = 0x38fd98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 16));
label_38fd9c:
    // 0x38fd9c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x38fd9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38fda0:
    // 0x38fda0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x38fda0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38fda4:
    // 0x38fda4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x38fda4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38fda8:
    // 0x38fda8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x38fda8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38fdac:
    // 0x38fdac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38fdacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38fdb0:
    // 0x38fdb0: 0x3e00008  jr          $ra
label_38fdb4:
    if (ctx->pc == 0x38FDB4u) {
        ctx->pc = 0x38FDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FDB0u;
        // 0x38fdb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FDB8u;
        goto label_fallthrough_0x38fdb0;
    }
    ctx->pc = 0x38FDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38FDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FDB0u;
        // 0x38fdb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38fdb0:
    ctx->pc = 0x38FDB8u;
}
