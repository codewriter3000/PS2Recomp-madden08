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

// Function: sub_00393E28
// Address: 0x393e28 - 0x394098
void sub_00393E28_0x393e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00393E28_0x393e28");
#endif

    switch (ctx->pc) {
        case 0x393e28u: goto label_393e28;
        case 0x393e2cu: goto label_393e2c;
        case 0x393e30u: goto label_393e30;
        case 0x393e34u: goto label_393e34;
        case 0x393e38u: goto label_393e38;
        case 0x393e3cu: goto label_393e3c;
        case 0x393e40u: goto label_393e40;
        case 0x393e44u: goto label_393e44;
        case 0x393e48u: goto label_393e48;
        case 0x393e4cu: goto label_393e4c;
        case 0x393e50u: goto label_393e50;
        case 0x393e54u: goto label_393e54;
        case 0x393e58u: goto label_393e58;
        case 0x393e5cu: goto label_393e5c;
        case 0x393e60u: goto label_393e60;
        case 0x393e64u: goto label_393e64;
        case 0x393e68u: goto label_393e68;
        case 0x393e6cu: goto label_393e6c;
        case 0x393e70u: goto label_393e70;
        case 0x393e74u: goto label_393e74;
        case 0x393e78u: goto label_393e78;
        case 0x393e7cu: goto label_393e7c;
        case 0x393e80u: goto label_393e80;
        case 0x393e84u: goto label_393e84;
        case 0x393e88u: goto label_393e88;
        case 0x393e8cu: goto label_393e8c;
        case 0x393e90u: goto label_393e90;
        case 0x393e94u: goto label_393e94;
        case 0x393e98u: goto label_393e98;
        case 0x393e9cu: goto label_393e9c;
        case 0x393ea0u: goto label_393ea0;
        case 0x393ea4u: goto label_393ea4;
        case 0x393ea8u: goto label_393ea8;
        case 0x393eacu: goto label_393eac;
        case 0x393eb0u: goto label_393eb0;
        case 0x393eb4u: goto label_393eb4;
        case 0x393eb8u: goto label_393eb8;
        case 0x393ebcu: goto label_393ebc;
        case 0x393ec0u: goto label_393ec0;
        case 0x393ec4u: goto label_393ec4;
        case 0x393ec8u: goto label_393ec8;
        case 0x393eccu: goto label_393ecc;
        case 0x393ed0u: goto label_393ed0;
        case 0x393ed4u: goto label_393ed4;
        case 0x393ed8u: goto label_393ed8;
        case 0x393edcu: goto label_393edc;
        case 0x393ee0u: goto label_393ee0;
        case 0x393ee4u: goto label_393ee4;
        case 0x393ee8u: goto label_393ee8;
        case 0x393eecu: goto label_393eec;
        case 0x393ef0u: goto label_393ef0;
        case 0x393ef4u: goto label_393ef4;
        case 0x393ef8u: goto label_393ef8;
        case 0x393efcu: goto label_393efc;
        case 0x393f00u: goto label_393f00;
        case 0x393f04u: goto label_393f04;
        case 0x393f08u: goto label_393f08;
        case 0x393f0cu: goto label_393f0c;
        case 0x393f10u: goto label_393f10;
        case 0x393f14u: goto label_393f14;
        case 0x393f18u: goto label_393f18;
        case 0x393f1cu: goto label_393f1c;
        case 0x393f20u: goto label_393f20;
        case 0x393f24u: goto label_393f24;
        case 0x393f28u: goto label_393f28;
        case 0x393f2cu: goto label_393f2c;
        case 0x393f30u: goto label_393f30;
        case 0x393f34u: goto label_393f34;
        case 0x393f38u: goto label_393f38;
        case 0x393f3cu: goto label_393f3c;
        case 0x393f40u: goto label_393f40;
        case 0x393f44u: goto label_393f44;
        case 0x393f48u: goto label_393f48;
        case 0x393f4cu: goto label_393f4c;
        case 0x393f50u: goto label_393f50;
        case 0x393f54u: goto label_393f54;
        case 0x393f58u: goto label_393f58;
        case 0x393f5cu: goto label_393f5c;
        case 0x393f60u: goto label_393f60;
        case 0x393f64u: goto label_393f64;
        case 0x393f68u: goto label_393f68;
        case 0x393f6cu: goto label_393f6c;
        case 0x393f70u: goto label_393f70;
        case 0x393f74u: goto label_393f74;
        case 0x393f78u: goto label_393f78;
        case 0x393f7cu: goto label_393f7c;
        case 0x393f80u: goto label_393f80;
        case 0x393f84u: goto label_393f84;
        case 0x393f88u: goto label_393f88;
        case 0x393f8cu: goto label_393f8c;
        case 0x393f90u: goto label_393f90;
        case 0x393f94u: goto label_393f94;
        case 0x393f98u: goto label_393f98;
        case 0x393f9cu: goto label_393f9c;
        case 0x393fa0u: goto label_393fa0;
        case 0x393fa4u: goto label_393fa4;
        case 0x393fa8u: goto label_393fa8;
        case 0x393facu: goto label_393fac;
        case 0x393fb0u: goto label_393fb0;
        case 0x393fb4u: goto label_393fb4;
        case 0x393fb8u: goto label_393fb8;
        case 0x393fbcu: goto label_393fbc;
        case 0x393fc0u: goto label_393fc0;
        case 0x393fc4u: goto label_393fc4;
        case 0x393fc8u: goto label_393fc8;
        case 0x393fccu: goto label_393fcc;
        case 0x393fd0u: goto label_393fd0;
        case 0x393fd4u: goto label_393fd4;
        case 0x393fd8u: goto label_393fd8;
        case 0x393fdcu: goto label_393fdc;
        case 0x393fe0u: goto label_393fe0;
        case 0x393fe4u: goto label_393fe4;
        case 0x393fe8u: goto label_393fe8;
        case 0x393fecu: goto label_393fec;
        case 0x393ff0u: goto label_393ff0;
        case 0x393ff4u: goto label_393ff4;
        case 0x393ff8u: goto label_393ff8;
        case 0x393ffcu: goto label_393ffc;
        case 0x394000u: goto label_394000;
        case 0x394004u: goto label_394004;
        case 0x394008u: goto label_394008;
        case 0x39400cu: goto label_39400c;
        case 0x394010u: goto label_394010;
        case 0x394014u: goto label_394014;
        case 0x394018u: goto label_394018;
        case 0x39401cu: goto label_39401c;
        case 0x394020u: goto label_394020;
        case 0x394024u: goto label_394024;
        case 0x394028u: goto label_394028;
        case 0x39402cu: goto label_39402c;
        case 0x394030u: goto label_394030;
        case 0x394034u: goto label_394034;
        case 0x394038u: goto label_394038;
        case 0x39403cu: goto label_39403c;
        case 0x394040u: goto label_394040;
        case 0x394044u: goto label_394044;
        case 0x394048u: goto label_394048;
        case 0x39404cu: goto label_39404c;
        case 0x394050u: goto label_394050;
        case 0x394054u: goto label_394054;
        case 0x394058u: goto label_394058;
        case 0x39405cu: goto label_39405c;
        case 0x394060u: goto label_394060;
        case 0x394064u: goto label_394064;
        case 0x394068u: goto label_394068;
        case 0x39406cu: goto label_39406c;
        case 0x394070u: goto label_394070;
        case 0x394074u: goto label_394074;
        case 0x394078u: goto label_394078;
        case 0x39407cu: goto label_39407c;
        case 0x394080u: goto label_394080;
        case 0x394084u: goto label_394084;
        case 0x394088u: goto label_394088;
        case 0x39408cu: goto label_39408c;
        case 0x394090u: goto label_394090;
        case 0x394094u: goto label_394094;
        default: break;
    }

    ctx->pc = 0x393e28u;

label_393e28:
    // 0x393e28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x393e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_393e2c:
    // 0x393e2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x393e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_393e30:
    // 0x393e30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x393e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_393e34:
    // 0x393e34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x393e34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_393e38:
    // 0x393e38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x393e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_393e3c:
    // 0x393e3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x393e3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393e40:
    // 0x393e40: 0x2622001c  addiu       $v0, $s1, 0x1C
    ctx->pc = 0x393e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_393e44:
    // 0x393e44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x393e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_393e48:
    // 0x393e48: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x393e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_393e4c:
    // 0x393e4c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x393e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_393e50:
    // 0x393e50: 0xc11703a  jal         func_45C0E8
label_393e54:
    if (ctx->pc == 0x393E54u) {
        ctx->pc = 0x393E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393E50u;
        // 0x393e54: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393E58u;
        goto label_393e58;
    }
    ctx->pc = 0x393E50u;
    SET_GPR_U32(ctx, 31, 0x393E58u);
    ctx->pc = 0x393E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393E50u;
    // 0x393e54: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x393E50u, 0x393E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393E58u;
label_393e58:
    // 0x393e58: 0x8e270020  lw          $a3, 0x20($s1)
    ctx->pc = 0x393e58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_393e5c:
    // 0x393e5c: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x393e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_393e60:
    // 0x393e60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x393e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_393e64:
    // 0x393e64: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x393e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_393e68:
    // 0x393e68: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x393e68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_393e6c:
    // 0x393e6c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x393e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_393e70:
    // 0x393e70: 0x40f809  jalr        $v0
label_393e74:
    if (ctx->pc == 0x393E74u) {
        ctx->pc = 0x393E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393E70u;
        // 0x393e74: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393E78u;
        goto label_393e78;
    }
    ctx->pc = 0x393E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393E78u);
        ctx->pc = 0x393E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393E70u;
        // 0x393e74: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393E70u, 0x393E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393E78u;
label_393e78:
    // 0x393e78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x393e78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_393e7c:
    // 0x393e7c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x393e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_393e80:
    // 0x393e80: 0xc115d5a  jal         func_457568
label_393e84:
    if (ctx->pc == 0x393E84u) {
        ctx->pc = 0x393E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393E80u;
        // 0x393e84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393E88u;
        goto label_393e88;
    }
    ctx->pc = 0x393E80u;
    SET_GPR_U32(ctx, 31, 0x393E88u);
    ctx->pc = 0x393E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393E80u;
    // 0x393e84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x393E80u, 0x393E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393E88u;
label_393e88:
    // 0x393e88: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x393e88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_393e8c:
    // 0x393e8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x393e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_393e90:
    // 0x393e90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x393e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393e94:
    // 0x393e94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x393e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_393e98:
    // 0x393e98: 0x3e00008  jr          $ra
label_393e9c:
    if (ctx->pc == 0x393E9Cu) {
        ctx->pc = 0x393E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393E98u;
        // 0x393e9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393EA0u;
        goto label_393ea0;
    }
    ctx->pc = 0x393E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393E98u;
        // 0x393e9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393EA0u;
label_393ea0:
    // 0x393ea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x393ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_393ea4:
    // 0x393ea4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x393ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_393ea8:
    // 0x393ea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x393ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_393eac:
    // 0x393eac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x393eacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_393eb0:
    // 0x393eb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393eb4:
    // 0x393eb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x393eb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393eb8:
    // 0x393eb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x393eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_393ebc:
    // 0x393ebc: 0xc115d5a  jal         func_457568
label_393ec0:
    if (ctx->pc == 0x393EC0u) {
        ctx->pc = 0x393EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393EBCu;
        // 0x393ec0: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393EC4u;
        goto label_393ec4;
    }
    ctx->pc = 0x393EBCu;
    SET_GPR_U32(ctx, 31, 0x393EC4u);
    ctx->pc = 0x393EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393EBCu;
    // 0x393ec0: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x393EBCu, 0x393EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393EC4u;
label_393ec4:
    // 0x393ec4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x393ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_393ec8:
    // 0x393ec8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_393ecc:
    if (ctx->pc == 0x393ECCu) {
        ctx->pc = 0x393ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393EC8u;
        // 0x393ecc: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393ED0u;
        goto label_393ed0;
    }
    ctx->pc = 0x393EC8u;
    {
        const bool branch_taken_0x393ec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x393ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393EC8u;
        // 0x393ecc: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393ec8) {
            ctx->pc = 0x393EF0u;
            goto label_393ef0;
        }
    }
    ctx->pc = 0x393ED0u;
label_393ed0:
    // 0x393ed0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_393ed4:
    // 0x393ed4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_393ed8:
    // 0x393ed8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x393ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_393edc:
    // 0x393edc: 0x24a50388  addiu       $a1, $a1, 0x388
    ctx->pc = 0x393edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 904));
label_393ee0:
    // 0x393ee0: 0xc0e3cea  jal         func_38F3A8
label_393ee4:
    if (ctx->pc == 0x393EE4u) {
        ctx->pc = 0x393EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393EE0u;
        // 0x393ee4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393EE8u;
        goto label_393ee8;
    }
    ctx->pc = 0x393EE0u;
    SET_GPR_U32(ctx, 31, 0x393EE8u);
    ctx->pc = 0x393EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393EE0u;
    // 0x393ee4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393EE0u, 0x393EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393EE8u;
label_393ee8:
    // 0x393ee8: 0x10000008  b           . + 4 + (0x8 << 2)
label_393eec:
    if (ctx->pc == 0x393EECu) {
        ctx->pc = 0x393EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393EE8u;
        // 0x393eec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393EF0u;
        goto label_393ef0;
    }
    ctx->pc = 0x393EE8u;
    {
        const bool branch_taken_0x393ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x393EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393EE8u;
        // 0x393eec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393ee8) {
            ctx->pc = 0x393F0Cu;
            goto label_393f0c;
        }
    }
    ctx->pc = 0x393EF0u;
label_393ef0:
    // 0x393ef0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_393ef4:
    // 0x393ef4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_393ef8:
    // 0x393ef8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x393ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_393efc:
    // 0x393efc: 0x24a503a8  addiu       $a1, $a1, 0x3A8
    ctx->pc = 0x393efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 936));
label_393f00:
    // 0x393f00: 0xc0e3cea  jal         func_38F3A8
label_393f04:
    if (ctx->pc == 0x393F04u) {
        ctx->pc = 0x393F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F00u;
        // 0x393f04: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393F08u;
        goto label_393f08;
    }
    ctx->pc = 0x393F00u;
    SET_GPR_U32(ctx, 31, 0x393F08u);
    ctx->pc = 0x393F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393F00u;
    // 0x393f04: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393F00u, 0x393F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393F08u;
label_393f08:
    // 0x393f08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x393f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393f0c:
    // 0x393f0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x393f0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_393f10:
    // 0x393f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_393f14:
    // 0x393f14: 0x3e00008  jr          $ra
label_393f18:
    if (ctx->pc == 0x393F18u) {
        ctx->pc = 0x393F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F14u;
        // 0x393f18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393F1Cu;
        goto label_393f1c;
    }
    ctx->pc = 0x393F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F14u;
        // 0x393f18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393F1Cu;
label_393f1c:
    // 0x393f1c: 0x0  nop
    ctx->pc = 0x393f1cu;
    // NOP
label_393f20:
    // 0x393f20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x393f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_393f24:
    // 0x393f24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x393f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_393f28:
    // 0x393f28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x393f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_393f2c:
    // 0x393f2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x393f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_393f30:
    // 0x393f30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393f34:
    // 0x393f34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x393f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393f38:
    // 0x393f38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x393f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_393f3c:
    // 0x393f3c: 0xc115d5a  jal         func_457568
label_393f40:
    if (ctx->pc == 0x393F40u) {
        ctx->pc = 0x393F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F3Cu;
        // 0x393f40: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393F44u;
        goto label_393f44;
    }
    ctx->pc = 0x393F3Cu;
    SET_GPR_U32(ctx, 31, 0x393F44u);
    ctx->pc = 0x393F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393F3Cu;
    // 0x393f40: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x393F3Cu, 0x393F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393F44u;
label_393f44:
    // 0x393f44: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x393f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_393f48:
    // 0x393f48: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_393f4c:
    if (ctx->pc == 0x393F4Cu) {
        ctx->pc = 0x393F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F48u;
        // 0x393f4c: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393F50u;
        goto label_393f50;
    }
    ctx->pc = 0x393F48u;
    {
        const bool branch_taken_0x393f48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x393F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F48u;
        // 0x393f4c: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393f48) {
            ctx->pc = 0x393F70u;
            goto label_393f70;
        }
    }
    ctx->pc = 0x393F50u;
label_393f50:
    // 0x393f50: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_393f54:
    // 0x393f54: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393f54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_393f58:
    // 0x393f58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x393f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_393f5c:
    // 0x393f5c: 0x24a503c8  addiu       $a1, $a1, 0x3C8
    ctx->pc = 0x393f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 968));
label_393f60:
    // 0x393f60: 0xc0e3cea  jal         func_38F3A8
label_393f64:
    if (ctx->pc == 0x393F64u) {
        ctx->pc = 0x393F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F60u;
        // 0x393f64: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393F68u;
        goto label_393f68;
    }
    ctx->pc = 0x393F60u;
    SET_GPR_U32(ctx, 31, 0x393F68u);
    ctx->pc = 0x393F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393F60u;
    // 0x393f64: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393F60u, 0x393F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393F68u;
label_393f68:
    // 0x393f68: 0x10000008  b           . + 4 + (0x8 << 2)
label_393f6c:
    if (ctx->pc == 0x393F6Cu) {
        ctx->pc = 0x393F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F68u;
        // 0x393f6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393F70u;
        goto label_393f70;
    }
    ctx->pc = 0x393F68u;
    {
        const bool branch_taken_0x393f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x393F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F68u;
        // 0x393f6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393f68) {
            ctx->pc = 0x393F8Cu;
            goto label_393f8c;
        }
    }
    ctx->pc = 0x393F70u;
label_393f70:
    // 0x393f70: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_393f74:
    // 0x393f74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393f74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_393f78:
    // 0x393f78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x393f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_393f7c:
    // 0x393f7c: 0x24a50408  addiu       $a1, $a1, 0x408
    ctx->pc = 0x393f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1032));
label_393f80:
    // 0x393f80: 0xc0e3cea  jal         func_38F3A8
label_393f84:
    if (ctx->pc == 0x393F84u) {
        ctx->pc = 0x393F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F80u;
        // 0x393f84: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393F88u;
        goto label_393f88;
    }
    ctx->pc = 0x393F80u;
    SET_GPR_U32(ctx, 31, 0x393F88u);
    ctx->pc = 0x393F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393F80u;
    // 0x393f84: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393F80u, 0x393F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393F88u;
label_393f88:
    // 0x393f88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x393f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393f8c:
    // 0x393f8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x393f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_393f90:
    // 0x393f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_393f94:
    // 0x393f94: 0x3e00008  jr          $ra
label_393f98:
    if (ctx->pc == 0x393F98u) {
        ctx->pc = 0x393F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F94u;
        // 0x393f98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393F9Cu;
        goto label_393f9c;
    }
    ctx->pc = 0x393F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F94u;
        // 0x393f98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393F9Cu;
label_393f9c:
    // 0x393f9c: 0x0  nop
    ctx->pc = 0x393f9cu;
    // NOP
label_393fa0:
    // 0x393fa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x393fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_393fa4:
    // 0x393fa4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x393fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_393fa8:
    // 0x393fa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x393fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_393fac:
    // 0x393fac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x393facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393fb0:
    // 0x393fb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393fb4:
    // 0x393fb4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x393fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_393fb8:
    // 0x393fb8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x393fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_393fbc:
    // 0x393fbc: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x393fbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_393fc0:
    // 0x393fc0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x393fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_393fc4:
    // 0x393fc4: 0x40f809  jalr        $v0
label_393fc8:
    if (ctx->pc == 0x393FC8u) {
        ctx->pc = 0x393FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FC4u;
        // 0x393fc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393FCCu;
        goto label_393fcc;
    }
    ctx->pc = 0x393FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393FCCu);
        ctx->pc = 0x393FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FC4u;
        // 0x393fc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393FC4u, 0x393FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393FCCu;
label_393fcc:
    // 0x393fcc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x393fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_393fd0:
    // 0x393fd0: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x393fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_393fd4:
    // 0x393fd4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x393fd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_393fd8:
    // 0x393fd8: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x393fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_393fdc:
    // 0x393fdc: 0xc0f809  jalr        $a2
label_393fe0:
    if (ctx->pc == 0x393FE0u) {
        ctx->pc = 0x393FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FDCu;
        // 0x393fe0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393FE4u;
        goto label_393fe4;
    }
    ctx->pc = 0x393FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x393FE4u);
        ctx->pc = 0x393FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FDCu;
        // 0x393fe0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393FDCu, 0x393FE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393FE4u;
label_393fe4:
    // 0x393fe4: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
label_393fe8:
    if (ctx->pc == 0x393FE8u) {
        ctx->pc = 0x393FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FE4u;
        // 0x393fe8: 0x2623ffff  addiu       $v1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393FECu;
        goto label_393fec;
    }
    ctx->pc = 0x393FE4u;
    {
        const bool branch_taken_0x393fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x393FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FE4u;
        // 0x393fe8: 0x2623ffff  addiu       $v1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393fe4) {
            ctx->pc = 0x394084u;
            goto label_394084;
        }
    }
    ctx->pc = 0x393FECu;
label_393fec:
    // 0x393fec: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x393fecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_393ff0:
    // 0x393ff0: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
label_393ff4:
    if (ctx->pc == 0x393FF4u) {
        ctx->pc = 0x393FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FF0u;
        // 0x393ff4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393FF8u;
        goto label_393ff8;
    }
    ctx->pc = 0x393FF0u;
    {
        const bool branch_taken_0x393ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x393FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393FF0u;
        // 0x393ff4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393ff0) {
            ctx->pc = 0x394084u;
            goto label_394084;
        }
    }
    ctx->pc = 0x393FF8u;
label_393ff8:
    // 0x393ff8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x393ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_393ffc:
    // 0x393ffc: 0x24421300  addiu       $v0, $v0, 0x1300
    ctx->pc = 0x393ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4864));
label_394000:
    // 0x394000: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x394000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_394004:
    // 0x394004: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x394004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_394008:
    // 0x394008: 0x800008  jr          $a0
label_39400c:
    if (ctx->pc == 0x39400Cu) {
        ctx->pc = 0x394010u;
        goto label_394010;
    }
    ctx->pc = 0x394008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x394010u: goto label_394010;
            case 0x394024u: goto label_394024;
            case 0x394038u: goto label_394038;
            case 0x39404Cu: goto label_39404c;
            case 0x39406Cu: goto label_39406c;
            case 0x394084u: goto label_394084;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394008u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x394010u;
label_394010:
    // 0x394010: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394010u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394014:
    // 0x394014: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394014u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394018:
    // 0x394018: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39401c:
    // 0x39401c: 0x1000000f  b           . + 4 + (0xF << 2)
label_394020:
    if (ctx->pc == 0x394020u) {
        ctx->pc = 0x394020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39401Cu;
        // 0x394020: 0x24a503e8  addiu       $a1, $a1, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394024u;
        goto label_394024;
    }
    ctx->pc = 0x39401Cu;
    {
        const bool branch_taken_0x39401c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39401Cu;
        // 0x394020: 0x24a503e8  addiu       $a1, $a1, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39401c) {
            ctx->pc = 0x39405Cu;
            goto label_39405c;
        }
    }
    ctx->pc = 0x394024u;
label_394024:
    // 0x394024: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394028:
    // 0x394028: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394028u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_39402c:
    // 0x39402c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x39402cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394030:
    // 0x394030: 0x1000000a  b           . + 4 + (0xA << 2)
label_394034:
    if (ctx->pc == 0x394034u) {
        ctx->pc = 0x394034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394030u;
        // 0x394034: 0x24a50428  addiu       $a1, $a1, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1064));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394038u;
        goto label_394038;
    }
    ctx->pc = 0x394030u;
    {
        const bool branch_taken_0x394030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394030u;
        // 0x394034: 0x24a50428  addiu       $a1, $a1, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394030) {
            ctx->pc = 0x39405Cu;
            goto label_39405c;
        }
    }
    ctx->pc = 0x394038u;
label_394038:
    // 0x394038: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39403c:
    // 0x39403c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x39403cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394040:
    // 0x394040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394044:
    // 0x394044: 0x10000005  b           . + 4 + (0x5 << 2)
label_394048:
    if (ctx->pc == 0x394048u) {
        ctx->pc = 0x394048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394044u;
        // 0x394048: 0x24a50440  addiu       $a1, $a1, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39404Cu;
        goto label_39404c;
    }
    ctx->pc = 0x394044u;
    {
        const bool branch_taken_0x394044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394044u;
        // 0x394048: 0x24a50440  addiu       $a1, $a1, 0x440 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394044) {
            ctx->pc = 0x39405Cu;
            goto label_39405c;
        }
    }
    ctx->pc = 0x39404Cu;
label_39404c:
    // 0x39404c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39404cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394050:
    // 0x394050: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394050u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394054:
    // 0x394054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394058:
    // 0x394058: 0x24a50458  addiu       $a1, $a1, 0x458
    ctx->pc = 0x394058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1112));
label_39405c:
    // 0x39405c: 0xc0e3cea  jal         func_38F3A8
label_394060:
    if (ctx->pc == 0x394060u) {
        ctx->pc = 0x394060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39405Cu;
        // 0x394060: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394064u;
        goto label_394064;
    }
    ctx->pc = 0x39405Cu;
    SET_GPR_U32(ctx, 31, 0x394064u);
    ctx->pc = 0x394060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39405Cu;
    // 0x394060: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x39405Cu, 0x394064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394064u;
label_394064:
    // 0x394064: 0x10000008  b           . + 4 + (0x8 << 2)
label_394068:
    if (ctx->pc == 0x394068u) {
        ctx->pc = 0x394068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394064u;
        // 0x394068: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39406Cu;
        goto label_39406c;
    }
    ctx->pc = 0x394064u;
    {
        const bool branch_taken_0x394064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394064u;
        // 0x394068: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394064) {
            ctx->pc = 0x394088u;
            goto label_394088;
        }
    }
    ctx->pc = 0x39406Cu;
label_39406c:
    // 0x39406c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39406cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394070:
    // 0x394070: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394070u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394074:
    // 0x394074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394078:
    // 0x394078: 0x24a50470  addiu       $a1, $a1, 0x470
    ctx->pc = 0x394078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1136));
label_39407c:
    // 0x39407c: 0xc0e3cea  jal         func_38F3A8
label_394080:
    if (ctx->pc == 0x394080u) {
        ctx->pc = 0x394080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39407Cu;
        // 0x394080: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394084u;
        goto label_394084;
    }
    ctx->pc = 0x39407Cu;
    SET_GPR_U32(ctx, 31, 0x394084u);
    ctx->pc = 0x394080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39407Cu;
    // 0x394080: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x39407Cu, 0x394084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394084u;
label_394084:
    // 0x394084: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394088:
    // 0x394088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39408c:
    // 0x39408c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39408cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394090:
    // 0x394090: 0x3e00008  jr          $ra
label_394094:
    if (ctx->pc == 0x394094u) {
        ctx->pc = 0x394094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394090u;
        // 0x394094: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394098u;
        goto label_fallthrough_0x394090;
    }
    ctx->pc = 0x394090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394090u;
        // 0x394094: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x394090:
    ctx->pc = 0x394098u;
}
