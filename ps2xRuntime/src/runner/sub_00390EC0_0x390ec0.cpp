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

// Function: sub_00390EC0
// Address: 0x390ec0 - 0x391008
void sub_00390EC0_0x390ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00390EC0_0x390ec0");
#endif

    switch (ctx->pc) {
        case 0x390ec0u: goto label_390ec0;
        case 0x390ec4u: goto label_390ec4;
        case 0x390ec8u: goto label_390ec8;
        case 0x390eccu: goto label_390ecc;
        case 0x390ed0u: goto label_390ed0;
        case 0x390ed4u: goto label_390ed4;
        case 0x390ed8u: goto label_390ed8;
        case 0x390edcu: goto label_390edc;
        case 0x390ee0u: goto label_390ee0;
        case 0x390ee4u: goto label_390ee4;
        case 0x390ee8u: goto label_390ee8;
        case 0x390eecu: goto label_390eec;
        case 0x390ef0u: goto label_390ef0;
        case 0x390ef4u: goto label_390ef4;
        case 0x390ef8u: goto label_390ef8;
        case 0x390efcu: goto label_390efc;
        case 0x390f00u: goto label_390f00;
        case 0x390f04u: goto label_390f04;
        case 0x390f08u: goto label_390f08;
        case 0x390f0cu: goto label_390f0c;
        case 0x390f10u: goto label_390f10;
        case 0x390f14u: goto label_390f14;
        case 0x390f18u: goto label_390f18;
        case 0x390f1cu: goto label_390f1c;
        case 0x390f20u: goto label_390f20;
        case 0x390f24u: goto label_390f24;
        case 0x390f28u: goto label_390f28;
        case 0x390f2cu: goto label_390f2c;
        case 0x390f30u: goto label_390f30;
        case 0x390f34u: goto label_390f34;
        case 0x390f38u: goto label_390f38;
        case 0x390f3cu: goto label_390f3c;
        case 0x390f40u: goto label_390f40;
        case 0x390f44u: goto label_390f44;
        case 0x390f48u: goto label_390f48;
        case 0x390f4cu: goto label_390f4c;
        case 0x390f50u: goto label_390f50;
        case 0x390f54u: goto label_390f54;
        case 0x390f58u: goto label_390f58;
        case 0x390f5cu: goto label_390f5c;
        case 0x390f60u: goto label_390f60;
        case 0x390f64u: goto label_390f64;
        case 0x390f68u: goto label_390f68;
        case 0x390f6cu: goto label_390f6c;
        case 0x390f70u: goto label_390f70;
        case 0x390f74u: goto label_390f74;
        case 0x390f78u: goto label_390f78;
        case 0x390f7cu: goto label_390f7c;
        case 0x390f80u: goto label_390f80;
        case 0x390f84u: goto label_390f84;
        case 0x390f88u: goto label_390f88;
        case 0x390f8cu: goto label_390f8c;
        case 0x390f90u: goto label_390f90;
        case 0x390f94u: goto label_390f94;
        case 0x390f98u: goto label_390f98;
        case 0x390f9cu: goto label_390f9c;
        case 0x390fa0u: goto label_390fa0;
        case 0x390fa4u: goto label_390fa4;
        case 0x390fa8u: goto label_390fa8;
        case 0x390facu: goto label_390fac;
        case 0x390fb0u: goto label_390fb0;
        case 0x390fb4u: goto label_390fb4;
        case 0x390fb8u: goto label_390fb8;
        case 0x390fbcu: goto label_390fbc;
        case 0x390fc0u: goto label_390fc0;
        case 0x390fc4u: goto label_390fc4;
        case 0x390fc8u: goto label_390fc8;
        case 0x390fccu: goto label_390fcc;
        case 0x390fd0u: goto label_390fd0;
        case 0x390fd4u: goto label_390fd4;
        case 0x390fd8u: goto label_390fd8;
        case 0x390fdcu: goto label_390fdc;
        case 0x390fe0u: goto label_390fe0;
        case 0x390fe4u: goto label_390fe4;
        case 0x390fe8u: goto label_390fe8;
        case 0x390fecu: goto label_390fec;
        case 0x390ff0u: goto label_390ff0;
        case 0x390ff4u: goto label_390ff4;
        case 0x390ff8u: goto label_390ff8;
        case 0x390ffcu: goto label_390ffc;
        case 0x391000u: goto label_391000;
        case 0x391004u: goto label_391004;
        default: break;
    }

    ctx->pc = 0x390ec0u;

label_390ec0:
    // 0x390ec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x390ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_390ec4:
    // 0x390ec4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x390ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_390ec8:
    // 0x390ec8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x390ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_390ecc:
    // 0x390ecc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x390eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390ed0:
    // 0x390ed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390ed4:
    // 0x390ed4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x390ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_390ed8:
    // 0x390ed8: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_390edc:
    if (ctx->pc == 0x390EDCu) {
        ctx->pc = 0x390EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390ED8u;
        // 0x390edc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390EE0u;
        goto label_390ee0;
    }
    ctx->pc = 0x390ED8u;
    {
        const bool branch_taken_0x390ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x390EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390ED8u;
        // 0x390edc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390ed8) {
            ctx->pc = 0x390F5Cu;
            goto label_390f5c;
        }
    }
    ctx->pc = 0x390EE0u;
label_390ee0:
    // 0x390ee0: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x390ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_390ee4:
    // 0x390ee4: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_390ee8:
    if (ctx->pc == 0x390EE8u) {
        ctx->pc = 0x390EECu;
        goto label_390eec;
    }
    ctx->pc = 0x390EE4u;
    {
        const bool branch_taken_0x390ee4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x390ee4) {
            ctx->pc = 0x390F10u;
            goto label_390f10;
        }
    }
    ctx->pc = 0x390EECu;
label_390eec:
    // 0x390eec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x390eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_390ef0:
    // 0x390ef0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x390ef0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_390ef4:
    // 0x390ef4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x390ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_390ef8:
    // 0x390ef8: 0x60f809  jalr        $v1
label_390efc:
    if (ctx->pc == 0x390EFCu) {
        ctx->pc = 0x390EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390EF8u;
        // 0x390efc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390F00u;
        goto label_390f00;
    }
    ctx->pc = 0x390EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x390F00u);
        ctx->pc = 0x390EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390EF8u;
        // 0x390efc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390EF8u, 0x390F00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390F00u;
label_390f00:
    // 0x390f00: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x390f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_390f04:
    // 0x390f04: 0xc115d5a  jal         func_457568
label_390f08:
    if (ctx->pc == 0x390F08u) {
        ctx->pc = 0x390F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390F04u;
        // 0x390f08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390F0Cu;
        goto label_390f0c;
    }
    ctx->pc = 0x390F04u;
    SET_GPR_U32(ctx, 31, 0x390F0Cu);
    ctx->pc = 0x390F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390F04u;
    // 0x390f08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390F04u, 0x390F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390F0Cu;
label_390f0c:
    // 0x390f0c: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x390f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_390f10:
    // 0x390f10: 0xc115ad6  jal         func_456B58
label_390f14:
    if (ctx->pc == 0x390F14u) {
        ctx->pc = 0x390F18u;
        goto label_390f18;
    }
    ctx->pc = 0x390F10u;
    SET_GPR_U32(ctx, 31, 0x390F18u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x390F10u, 0x390F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390F18u;
label_390f18:
    // 0x390f18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x390f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_390f1c:
    // 0x390f1c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x390f1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_390f20:
    // 0x390f20: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x390f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_390f24:
    // 0x390f24: 0xa0f809  jalr        $a1
label_390f28:
    if (ctx->pc == 0x390F28u) {
        ctx->pc = 0x390F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390F24u;
        // 0x390f28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390F2Cu;
        goto label_390f2c;
    }
    ctx->pc = 0x390F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x390F2Cu);
        ctx->pc = 0x390F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390F24u;
        // 0x390f28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390F24u, 0x390F2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390F2Cu;
label_390f2c:
    // 0x390f2c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x390f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_390f30:
    // 0x390f30: 0x2625001c  addiu       $a1, $s1, 0x1C
    ctx->pc = 0x390f30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_390f34:
    // 0x390f34: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x390f34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_390f38:
    // 0x390f38: 0x8c660084  lw          $a2, 0x84($v1)
    ctx->pc = 0x390f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_390f3c:
    // 0x390f3c: 0xc0f809  jalr        $a2
label_390f40:
    if (ctx->pc == 0x390F40u) {
        ctx->pc = 0x390F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390F3Cu;
        // 0x390f40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390F44u;
        goto label_390f44;
    }
    ctx->pc = 0x390F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x390F44u);
        ctx->pc = 0x390F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390F3Cu;
        // 0x390f40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390F3Cu, 0x390F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390F44u;
label_390f44:
    // 0x390f44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x390f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_390f48:
    // 0x390f48: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x390f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_390f4c:
    // 0x390f4c: 0xc115d5a  jal         func_457568
label_390f50:
    if (ctx->pc == 0x390F50u) {
        ctx->pc = 0x390F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390F4Cu;
        // 0x390f50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390F54u;
        goto label_390f54;
    }
    ctx->pc = 0x390F4Cu;
    SET_GPR_U32(ctx, 31, 0x390F54u);
    ctx->pc = 0x390F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390F4Cu;
    // 0x390f50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390F4Cu, 0x390F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390F54u;
label_390f54:
    // 0x390f54: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x390f54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_390f58:
    // 0x390f58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390f5c:
    // 0x390f5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390f60:
    // 0x390f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390f64:
    // 0x390f64: 0x3e00008  jr          $ra
label_390f68:
    if (ctx->pc == 0x390F68u) {
        ctx->pc = 0x390F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390F64u;
        // 0x390f68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390F6Cu;
        goto label_390f6c;
    }
    ctx->pc = 0x390F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390F64u;
        // 0x390f68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390F6Cu;
label_390f6c:
    // 0x390f6c: 0x0  nop
    ctx->pc = 0x390f6cu;
    // NOP
label_390f70:
    // 0x390f70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x390f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_390f74:
    // 0x390f74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x390f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_390f78:
    // 0x390f78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x390f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_390f7c:
    // 0x390f7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x390f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_390f80:
    // 0x390f80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x390f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390f84:
    // 0x390f84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390f88:
    // 0x390f88: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x390f88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_390f8c:
    // 0x390f8c: 0xc115d5a  jal         func_457568
label_390f90:
    if (ctx->pc == 0x390F90u) {
        ctx->pc = 0x390F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390F8Cu;
        // 0x390f90: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390F94u;
        goto label_390f94;
    }
    ctx->pc = 0x390F8Cu;
    SET_GPR_U32(ctx, 31, 0x390F94u);
    ctx->pc = 0x390F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390F8Cu;
    // 0x390f90: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390F8Cu, 0x390F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390F94u;
label_390f94:
    // 0x390f94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x390f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_390f98:
    // 0x390f98: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_390f9c:
    if (ctx->pc == 0x390F9Cu) {
        ctx->pc = 0x390F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390F98u;
        // 0x390f9c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390FA0u;
        goto label_390fa0;
    }
    ctx->pc = 0x390F98u;
    {
        const bool branch_taken_0x390f98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x390F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390F98u;
        // 0x390f9c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390f98) {
            ctx->pc = 0x390FC0u;
            goto label_390fc0;
        }
    }
    ctx->pc = 0x390FA0u;
label_390fa0:
    // 0x390fa0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x390fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_390fa4:
    // 0x390fa4: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_390fa8:
    if (ctx->pc == 0x390FA8u) {
        ctx->pc = 0x390FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390FA4u;
        // 0x390fa8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390FACu;
        goto label_390fac;
    }
    ctx->pc = 0x390FA4u;
    {
        const bool branch_taken_0x390fa4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x390fa4) {
            ctx->pc = 0x390FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390FA4u;
            // 0x390fa8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390FE0u;
            goto label_390fe0;
        }
    }
    ctx->pc = 0x390FACu;
label_390fac:
    // 0x390fac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x390facu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_390fb0:
    // 0x390fb0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_390fb4:
    // 0x390fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_390fb8:
    // 0x390fb8: 0x10000005  b           . + 4 + (0x5 << 2)
label_390fbc:
    if (ctx->pc == 0x390FBCu) {
        ctx->pc = 0x390FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390FB8u;
        // 0x390fbc: 0x24a51060  addiu       $a1, $a1, 0x1060 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390FC0u;
        goto label_390fc0;
    }
    ctx->pc = 0x390FB8u;
    {
        const bool branch_taken_0x390fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x390FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390FB8u;
        // 0x390fbc: 0x24a51060  addiu       $a1, $a1, 0x1060 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390fb8) {
            ctx->pc = 0x390FD0u;
            goto label_390fd0;
        }
    }
    ctx->pc = 0x390FC0u;
label_390fc0:
    // 0x390fc0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x390fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_390fc4:
    // 0x390fc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_390fc8:
    // 0x390fc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_390fcc:
    // 0x390fcc: 0x24a51078  addiu       $a1, $a1, 0x1078
    ctx->pc = 0x390fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4216));
label_390fd0:
    // 0x390fd0: 0xc0e3cea  jal         func_38F3A8
label_390fd4:
    if (ctx->pc == 0x390FD4u) {
        ctx->pc = 0x390FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390FD0u;
        // 0x390fd4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390FD8u;
        goto label_390fd8;
    }
    ctx->pc = 0x390FD0u;
    SET_GPR_U32(ctx, 31, 0x390FD8u);
    ctx->pc = 0x390FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390FD0u;
    // 0x390fd4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390FD0u, 0x390FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390FD8u;
label_390fd8:
    // 0x390fd8: 0x10000007  b           . + 4 + (0x7 << 2)
label_390fdc:
    if (ctx->pc == 0x390FDCu) {
        ctx->pc = 0x390FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390FD8u;
        // 0x390fdc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390FE0u;
        goto label_390fe0;
    }
    ctx->pc = 0x390FD8u;
    {
        const bool branch_taken_0x390fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x390FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390FD8u;
        // 0x390fdc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390fd8) {
            ctx->pc = 0x390FF8u;
            goto label_390ff8;
        }
    }
    ctx->pc = 0x390FE0u;
label_390fe0:
    // 0x390fe0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_390fe4:
    // 0x390fe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_390fe8:
    // 0x390fe8: 0x24a51088  addiu       $a1, $a1, 0x1088
    ctx->pc = 0x390fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4232));
label_390fec:
    // 0x390fec: 0xc0e3cea  jal         func_38F3A8
label_390ff0:
    if (ctx->pc == 0x390FF0u) {
        ctx->pc = 0x390FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390FECu;
        // 0x390ff0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390FF4u;
        goto label_390ff4;
    }
    ctx->pc = 0x390FECu;
    SET_GPR_U32(ctx, 31, 0x390FF4u);
    ctx->pc = 0x390FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390FECu;
    // 0x390ff0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390FECu, 0x390FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390FF4u;
label_390ff4:
    // 0x390ff4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390ff8:
    // 0x390ff8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390ffc:
    // 0x390ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_391000:
    // 0x391000: 0x3e00008  jr          $ra
label_391004:
    if (ctx->pc == 0x391004u) {
        ctx->pc = 0x391004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391000u;
        // 0x391004: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391008u;
        goto label_fallthrough_0x391000;
    }
    ctx->pc = 0x391000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391000u;
        // 0x391004: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x391000:
    ctx->pc = 0x391008u;
}
