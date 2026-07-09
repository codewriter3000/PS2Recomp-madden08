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

// Function: sub_003C8EC0
// Address: 0x3c8ec0 - 0x3c9060
void sub_003C8EC0_0x3c8ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C8EC0_0x3c8ec0");
#endif

    switch (ctx->pc) {
        case 0x3c8ec0u: goto label_3c8ec0;
        case 0x3c8ec4u: goto label_3c8ec4;
        case 0x3c8ec8u: goto label_3c8ec8;
        case 0x3c8eccu: goto label_3c8ecc;
        case 0x3c8ed0u: goto label_3c8ed0;
        case 0x3c8ed4u: goto label_3c8ed4;
        case 0x3c8ed8u: goto label_3c8ed8;
        case 0x3c8edcu: goto label_3c8edc;
        case 0x3c8ee0u: goto label_3c8ee0;
        case 0x3c8ee4u: goto label_3c8ee4;
        case 0x3c8ee8u: goto label_3c8ee8;
        case 0x3c8eecu: goto label_3c8eec;
        case 0x3c8ef0u: goto label_3c8ef0;
        case 0x3c8ef4u: goto label_3c8ef4;
        case 0x3c8ef8u: goto label_3c8ef8;
        case 0x3c8efcu: goto label_3c8efc;
        case 0x3c8f00u: goto label_3c8f00;
        case 0x3c8f04u: goto label_3c8f04;
        case 0x3c8f08u: goto label_3c8f08;
        case 0x3c8f0cu: goto label_3c8f0c;
        case 0x3c8f10u: goto label_3c8f10;
        case 0x3c8f14u: goto label_3c8f14;
        case 0x3c8f18u: goto label_3c8f18;
        case 0x3c8f1cu: goto label_3c8f1c;
        case 0x3c8f20u: goto label_3c8f20;
        case 0x3c8f24u: goto label_3c8f24;
        case 0x3c8f28u: goto label_3c8f28;
        case 0x3c8f2cu: goto label_3c8f2c;
        case 0x3c8f30u: goto label_3c8f30;
        case 0x3c8f34u: goto label_3c8f34;
        case 0x3c8f38u: goto label_3c8f38;
        case 0x3c8f3cu: goto label_3c8f3c;
        case 0x3c8f40u: goto label_3c8f40;
        case 0x3c8f44u: goto label_3c8f44;
        case 0x3c8f48u: goto label_3c8f48;
        case 0x3c8f4cu: goto label_3c8f4c;
        case 0x3c8f50u: goto label_3c8f50;
        case 0x3c8f54u: goto label_3c8f54;
        case 0x3c8f58u: goto label_3c8f58;
        case 0x3c8f5cu: goto label_3c8f5c;
        case 0x3c8f60u: goto label_3c8f60;
        case 0x3c8f64u: goto label_3c8f64;
        case 0x3c8f68u: goto label_3c8f68;
        case 0x3c8f6cu: goto label_3c8f6c;
        case 0x3c8f70u: goto label_3c8f70;
        case 0x3c8f74u: goto label_3c8f74;
        case 0x3c8f78u: goto label_3c8f78;
        case 0x3c8f7cu: goto label_3c8f7c;
        case 0x3c8f80u: goto label_3c8f80;
        case 0x3c8f84u: goto label_3c8f84;
        case 0x3c8f88u: goto label_3c8f88;
        case 0x3c8f8cu: goto label_3c8f8c;
        case 0x3c8f90u: goto label_3c8f90;
        case 0x3c8f94u: goto label_3c8f94;
        case 0x3c8f98u: goto label_3c8f98;
        case 0x3c8f9cu: goto label_3c8f9c;
        case 0x3c8fa0u: goto label_3c8fa0;
        case 0x3c8fa4u: goto label_3c8fa4;
        case 0x3c8fa8u: goto label_3c8fa8;
        case 0x3c8facu: goto label_3c8fac;
        case 0x3c8fb0u: goto label_3c8fb0;
        case 0x3c8fb4u: goto label_3c8fb4;
        case 0x3c8fb8u: goto label_3c8fb8;
        case 0x3c8fbcu: goto label_3c8fbc;
        case 0x3c8fc0u: goto label_3c8fc0;
        case 0x3c8fc4u: goto label_3c8fc4;
        case 0x3c8fc8u: goto label_3c8fc8;
        case 0x3c8fccu: goto label_3c8fcc;
        case 0x3c8fd0u: goto label_3c8fd0;
        case 0x3c8fd4u: goto label_3c8fd4;
        case 0x3c8fd8u: goto label_3c8fd8;
        case 0x3c8fdcu: goto label_3c8fdc;
        case 0x3c8fe0u: goto label_3c8fe0;
        case 0x3c8fe4u: goto label_3c8fe4;
        case 0x3c8fe8u: goto label_3c8fe8;
        case 0x3c8fecu: goto label_3c8fec;
        case 0x3c8ff0u: goto label_3c8ff0;
        case 0x3c8ff4u: goto label_3c8ff4;
        case 0x3c8ff8u: goto label_3c8ff8;
        case 0x3c8ffcu: goto label_3c8ffc;
        case 0x3c9000u: goto label_3c9000;
        case 0x3c9004u: goto label_3c9004;
        case 0x3c9008u: goto label_3c9008;
        case 0x3c900cu: goto label_3c900c;
        case 0x3c9010u: goto label_3c9010;
        case 0x3c9014u: goto label_3c9014;
        case 0x3c9018u: goto label_3c9018;
        case 0x3c901cu: goto label_3c901c;
        case 0x3c9020u: goto label_3c9020;
        case 0x3c9024u: goto label_3c9024;
        case 0x3c9028u: goto label_3c9028;
        case 0x3c902cu: goto label_3c902c;
        case 0x3c9030u: goto label_3c9030;
        case 0x3c9034u: goto label_3c9034;
        case 0x3c9038u: goto label_3c9038;
        case 0x3c903cu: goto label_3c903c;
        case 0x3c9040u: goto label_3c9040;
        case 0x3c9044u: goto label_3c9044;
        case 0x3c9048u: goto label_3c9048;
        case 0x3c904cu: goto label_3c904c;
        case 0x3c9050u: goto label_3c9050;
        case 0x3c9054u: goto label_3c9054;
        case 0x3c9058u: goto label_3c9058;
        case 0x3c905cu: goto label_3c905c;
        default: break;
    }

    ctx->pc = 0x3c8ec0u;

label_3c8ec0:
    // 0x3c8ec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c8ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c8ec4:
    // 0x3c8ec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c8ec8:
    // 0x3c8ec8: 0xc0f36d6  jal         func_3CDB58
label_3c8ecc:
    if (ctx->pc == 0x3C8ECCu) {
        ctx->pc = 0x3C8ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8EC8u;
        // 0x3c8ecc: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8ED0u;
        goto label_3c8ed0;
    }
    ctx->pc = 0x3C8EC8u;
    SET_GPR_U32(ctx, 31, 0x3C8ED0u);
    ctx->pc = 0x3C8ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8EC8u;
    // 0x3c8ecc: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDB58u, 0x3C8EC8u, 0x3C8ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8ED0u;
label_3c8ed0:
    // 0x3c8ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c8ed4:
    // 0x3c8ed4: 0x3e00008  jr          $ra
label_3c8ed8:
    if (ctx->pc == 0x3C8ED8u) {
        ctx->pc = 0x3C8ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8ED4u;
        // 0x3c8ed8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8EDCu;
        goto label_3c8edc;
    }
    ctx->pc = 0x3C8ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8ED4u;
        // 0x3c8ed8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C8EDCu;
label_3c8edc:
    // 0x3c8edc: 0x0  nop
    ctx->pc = 0x3c8edcu;
    // NOP
label_3c8ee0:
    // 0x3c8ee0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c8ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c8ee4:
    // 0x3c8ee4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c8ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c8ee8:
    // 0x3c8ee8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c8ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c8eec:
    // 0x3c8eec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c8eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c8ef0:
    // 0x3c8ef0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c8ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c8ef4:
    // 0x3c8ef4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c8ef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c8ef8:
    // 0x3c8ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c8efc:
    // 0x3c8efc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c8f00:
    // 0x3c8f00: 0xc115d5a  jal         func_457568
label_3c8f04:
    if (ctx->pc == 0x3C8F04u) {
        ctx->pc = 0x3C8F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F00u;
        // 0x3c8f04: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8F08u;
        goto label_3c8f08;
    }
    ctx->pc = 0x3C8F00u;
    SET_GPR_U32(ctx, 31, 0x3C8F08u);
    ctx->pc = 0x3C8F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8F00u;
    // 0x3c8f04: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8F00u, 0x3C8F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8F08u;
label_3c8f08:
    // 0x3c8f08: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x3c8f08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_3c8f0c:
    // 0x3c8f0c: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c8f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
label_3c8f10:
    // 0x3c8f10: 0xc115ad6  jal         func_456B58
label_3c8f14:
    if (ctx->pc == 0x3C8F14u) {
        ctx->pc = 0x3C8F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F10u;
        // 0x3c8f14: 0x8c52000c  lw          $s2, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8F18u;
        goto label_3c8f18;
    }
    ctx->pc = 0x3C8F10u;
    SET_GPR_U32(ctx, 31, 0x3C8F18u);
    ctx->pc = 0x3C8F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8F10u;
    // 0x3c8f14: 0x8c52000c  lw          $s2, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C8F10u, 0x3C8F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8F18u;
label_3c8f18:
    // 0x3c8f18: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c8f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c8f1c:
    // 0x3c8f1c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c8f1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c8f20:
    // 0x3c8f20: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3c8f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c8f24:
    // 0x3c8f24: 0xa0f809  jalr        $a1
label_3c8f28:
    if (ctx->pc == 0x3C8F28u) {
        ctx->pc = 0x3C8F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F24u;
        // 0x3c8f28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8F2Cu;
        goto label_3c8f2c;
    }
    ctx->pc = 0x3C8F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C8F2Cu);
        ctx->pc = 0x3C8F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F24u;
        // 0x3c8f28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8F24u, 0x3C8F2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C8F2Cu;
label_3c8f2c:
    // 0x3c8f2c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c8f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c8f30:
    // 0x3c8f30: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3c8f30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3c8f34:
    // 0x3c8f34: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x3c8f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3c8f38:
    // 0x3c8f38: 0xa0f809  jalr        $a1
label_3c8f3c:
    if (ctx->pc == 0x3C8F3Cu) {
        ctx->pc = 0x3C8F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F38u;
        // 0x3c8f3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8F40u;
        goto label_3c8f40;
    }
    ctx->pc = 0x3C8F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C8F40u);
        ctx->pc = 0x3C8F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F38u;
        // 0x3c8f3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8F38u, 0x3C8F40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C8F40u;
label_3c8f40:
    // 0x3c8f40: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x3c8f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_3c8f44:
    // 0x3c8f44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c8f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c8f48:
    // 0x3c8f48: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x3c8f48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_3c8f4c:
    // 0x3c8f4c: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
label_3c8f50:
    if (ctx->pc == 0x3C8F50u) {
        ctx->pc = 0x3C8F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F4Cu;
        // 0x3c8f50: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8F54u;
        goto label_3c8f54;
    }
    ctx->pc = 0x3C8F4Cu;
    {
        const bool branch_taken_0x3c8f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F4Cu;
        // 0x3c8f50: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8f4c) {
            ctx->pc = 0x3C902Cu;
            goto label_3c902c;
        }
    }
    ctx->pc = 0x3C8F54u;
label_3c8f54:
    // 0x3c8f54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3c8f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3c8f58:
    // 0x3c8f58: 0x2442ae40  addiu       $v0, $v0, -0x51C0
    ctx->pc = 0x3c8f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946368));
label_3c8f5c:
    // 0x3c8f5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c8f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3c8f60:
    // 0x3c8f60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c8f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3c8f64:
    // 0x3c8f64: 0x800008  jr          $a0
label_3c8f68:
    if (ctx->pc == 0x3C8F68u) {
        ctx->pc = 0x3C8F6Cu;
        goto label_3c8f6c;
    }
    ctx->pc = 0x3C8F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C8F6Cu: goto label_3c8f6c;
            case 0x3C8FBCu: goto label_3c8fbc;
            case 0x3C8FD0u: goto label_3c8fd0;
            case 0x3C8FE4u: goto label_3c8fe4;
            case 0x3C8FF8u: goto label_3c8ff8;
            case 0x3C900Cu: goto label_3c900c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8F64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C8F6Cu;
label_3c8f6c:
    // 0x3c8f6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c8f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c8f70:
    // 0x3c8f70: 0xc0f32aa  jal         func_3CCAA8
label_3c8f74:
    if (ctx->pc == 0x3C8F74u) {
        ctx->pc = 0x3C8F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F70u;
        // 0x3c8f74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8F78u;
        goto label_3c8f78;
    }
    ctx->pc = 0x3C8F70u;
    SET_GPR_U32(ctx, 31, 0x3C8F78u);
    ctx->pc = 0x3C8F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8F70u;
    // 0x3c8f74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA8u, 0x3C8F70u, 0x3C8F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8F78u;
label_3c8f78:
    // 0x3c8f78: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3c8f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c8f7c:
    // 0x3c8f7c: 0x84440168  lh          $a0, 0x168($v0)
    ctx->pc = 0x3c8f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 360)));
label_3c8f80:
    // 0x3c8f80: 0x8c43016c  lw          $v1, 0x16C($v0)
    ctx->pc = 0x3c8f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 364)));
label_3c8f84:
    // 0x3c8f84: 0x60f809  jalr        $v1
label_3c8f88:
    if (ctx->pc == 0x3C8F88u) {
        ctx->pc = 0x3C8F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F84u;
        // 0x3c8f88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8F8Cu;
        goto label_3c8f8c;
    }
    ctx->pc = 0x3C8F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C8F8Cu);
        ctx->pc = 0x3C8F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F84u;
        // 0x3c8f88: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8F84u, 0x3C8F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C8F8Cu;
label_3c8f8c:
    // 0x3c8f8c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c8f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c8f90:
    // 0x3c8f90: 0x2625001c  addiu       $a1, $s1, 0x1C
    ctx->pc = 0x3c8f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3c8f94:
    // 0x3c8f94: 0x84c40158  lh          $a0, 0x158($a2)
    ctx->pc = 0x3c8f94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 344)));
label_3c8f98:
    // 0x3c8f98: 0x8cc2015c  lw          $v0, 0x15C($a2)
    ctx->pc = 0x3c8f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 348)));
label_3c8f9c:
    // 0x3c8f9c: 0x40f809  jalr        $v0
label_3c8fa0:
    if (ctx->pc == 0x3C8FA0u) {
        ctx->pc = 0x3C8FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F9Cu;
        // 0x3c8fa0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8FA4u;
        goto label_3c8fa4;
    }
    ctx->pc = 0x3C8F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C8FA4u);
        ctx->pc = 0x3C8FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8F9Cu;
        // 0x3c8fa0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8F9Cu, 0x3C8FA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C8FA4u;
label_3c8fa4:
    // 0x3c8fa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c8fa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c8fa8:
    // 0x3c8fa8: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c8fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c8fac:
    // 0x3c8fac: 0xc115d5a  jal         func_457568
label_3c8fb0:
    if (ctx->pc == 0x3C8FB0u) {
        ctx->pc = 0x3C8FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8FACu;
        // 0x3c8fb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8FB4u;
        goto label_3c8fb4;
    }
    ctx->pc = 0x3C8FACu;
    SET_GPR_U32(ctx, 31, 0x3C8FB4u);
    ctx->pc = 0x3C8FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8FACu;
    // 0x3c8fb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8FACu, 0x3C8FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8FB4u;
label_3c8fb4:
    // 0x3c8fb4: 0x10000023  b           . + 4 + (0x23 << 2)
label_3c8fb8:
    if (ctx->pc == 0x3C8FB8u) {
        ctx->pc = 0x3C8FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8FB4u;
        // 0x3c8fb8: 0xae300024  sw          $s0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8FBCu;
        goto label_3c8fbc;
    }
    ctx->pc = 0x3C8FB4u;
    {
        const bool branch_taken_0x3c8fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8FB4u;
        // 0x3c8fb8: 0xae300024  sw          $s0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8fb4) {
            ctx->pc = 0x3C9044u;
            goto label_3c9044;
        }
    }
    ctx->pc = 0x3C8FBCu;
label_3c8fbc:
    // 0x3c8fbc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8fc0:
    // 0x3c8fc0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8fc4:
    // 0x3c8fc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8fc8:
    // 0x3c8fc8: 0x10000014  b           . + 4 + (0x14 << 2)
label_3c8fcc:
    if (ctx->pc == 0x3C8FCCu) {
        ctx->pc = 0x3C8FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8FC8u;
        // 0x3c8fcc: 0x24a5add0  addiu       $a1, $a1, -0x5230 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8FD0u;
        goto label_3c8fd0;
    }
    ctx->pc = 0x3C8FC8u;
    {
        const bool branch_taken_0x3c8fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8FC8u;
        // 0x3c8fcc: 0x24a5add0  addiu       $a1, $a1, -0x5230 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8fc8) {
            ctx->pc = 0x3C901Cu;
            goto label_3c901c;
        }
    }
    ctx->pc = 0x3C8FD0u;
label_3c8fd0:
    // 0x3c8fd0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8fd4:
    // 0x3c8fd4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8fd8:
    // 0x3c8fd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8fdc:
    // 0x3c8fdc: 0x1000000f  b           . + 4 + (0xF << 2)
label_3c8fe0:
    if (ctx->pc == 0x3C8FE0u) {
        ctx->pc = 0x3C8FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8FDCu;
        // 0x3c8fe0: 0x24a5ade0  addiu       $a1, $a1, -0x5220 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8FE4u;
        goto label_3c8fe4;
    }
    ctx->pc = 0x3C8FDCu;
    {
        const bool branch_taken_0x3c8fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8FDCu;
        // 0x3c8fe0: 0x24a5ade0  addiu       $a1, $a1, -0x5220 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8fdc) {
            ctx->pc = 0x3C901Cu;
            goto label_3c901c;
        }
    }
    ctx->pc = 0x3C8FE4u;
label_3c8fe4:
    // 0x3c8fe4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8fe8:
    // 0x3c8fe8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c8fec:
    // 0x3c8fec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c8ff0:
    // 0x3c8ff0: 0x1000000a  b           . + 4 + (0xA << 2)
label_3c8ff4:
    if (ctx->pc == 0x3C8FF4u) {
        ctx->pc = 0x3C8FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8FF0u;
        // 0x3c8ff4: 0x24a5adf0  addiu       $a1, $a1, -0x5210 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C8FF8u;
        goto label_3c8ff8;
    }
    ctx->pc = 0x3C8FF0u;
    {
        const bool branch_taken_0x3c8ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8FF0u;
        // 0x3c8ff4: 0x24a5adf0  addiu       $a1, $a1, -0x5210 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8ff0) {
            ctx->pc = 0x3C901Cu;
            goto label_3c901c;
        }
    }
    ctx->pc = 0x3C8FF8u;
label_3c8ff8:
    // 0x3c8ff8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c8ffc:
    // 0x3c8ffc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c9000:
    // 0x3c9000: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c9000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c9004:
    // 0x3c9004: 0x10000005  b           . + 4 + (0x5 << 2)
label_3c9008:
    if (ctx->pc == 0x3C9008u) {
        ctx->pc = 0x3C9008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9004u;
        // 0x3c9008: 0x24a5ae00  addiu       $a1, $a1, -0x5200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C900Cu;
        goto label_3c900c;
    }
    ctx->pc = 0x3C9004u;
    {
        const bool branch_taken_0x3c9004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9004u;
        // 0x3c9008: 0x24a5ae00  addiu       $a1, $a1, -0x5200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9004) {
            ctx->pc = 0x3C901Cu;
            goto label_3c901c;
        }
    }
    ctx->pc = 0x3C900Cu;
label_3c900c:
    // 0x3c900c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c900cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c9010:
    // 0x3c9010: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9010u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c9014:
    // 0x3c9014: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c9014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c9018:
    // 0x3c9018: 0x24a5ae18  addiu       $a1, $a1, -0x51E8
    ctx->pc = 0x3c9018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946328));
label_3c901c:
    // 0x3c901c: 0xc0e3cea  jal         func_38F3A8
label_3c9020:
    if (ctx->pc == 0x3C9020u) {
        ctx->pc = 0x3C9020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C901Cu;
        // 0x3c9020: 0x24c624a0  addiu       $a2, $a2, 0x24A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9024u;
        goto label_3c9024;
    }
    ctx->pc = 0x3C901Cu;
    SET_GPR_U32(ctx, 31, 0x3C9024u);
    ctx->pc = 0x3C9020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C901Cu;
    // 0x3c9020: 0x24c624a0  addiu       $a2, $a2, 0x24A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C901Cu, 0x3C9024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9024u;
label_3c9024:
    // 0x3c9024: 0x10000008  b           . + 4 + (0x8 << 2)
label_3c9028:
    if (ctx->pc == 0x3C9028u) {
        ctx->pc = 0x3C9028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9024u;
        // 0x3c9028: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C902Cu;
        goto label_3c902c;
    }
    ctx->pc = 0x3C9024u;
    {
        const bool branch_taken_0x3c9024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9024u;
        // 0x3c9028: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9024) {
            ctx->pc = 0x3C9048u;
            goto label_3c9048;
        }
    }
    ctx->pc = 0x3C902Cu;
label_3c902c:
    // 0x3c902c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c902cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c9030:
    // 0x3c9030: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9030u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c9034:
    // 0x3c9034: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c9034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c9038:
    // 0x3c9038: 0x24a5ae30  addiu       $a1, $a1, -0x51D0
    ctx->pc = 0x3c9038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946352));
label_3c903c:
    // 0x3c903c: 0xc0e3cea  jal         func_38F3A8
label_3c9040:
    if (ctx->pc == 0x3C9040u) {
        ctx->pc = 0x3C9040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C903Cu;
        // 0x3c9040: 0x24c624a0  addiu       $a2, $a2, 0x24A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9376));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9044u;
        goto label_3c9044;
    }
    ctx->pc = 0x3C903Cu;
    SET_GPR_U32(ctx, 31, 0x3C9044u);
    ctx->pc = 0x3C9040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C903Cu;
    // 0x3c9040: 0x24c624a0  addiu       $a2, $a2, 0x24A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C903Cu, 0x3C9044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9044u;
label_3c9044:
    // 0x3c9044: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c9044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c9048:
    // 0x3c9048: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c9048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c904c:
    // 0x3c904c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c904cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c9050:
    // 0x3c9050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c9054:
    // 0x3c9054: 0x3e00008  jr          $ra
label_3c9058:
    if (ctx->pc == 0x3C9058u) {
        ctx->pc = 0x3C9058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9054u;
        // 0x3c9058: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C905Cu;
        goto label_3c905c;
    }
    ctx->pc = 0x3C9054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9054u;
        // 0x3c9058: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C905Cu;
label_3c905c:
    // 0x3c905c: 0x0  nop
    ctx->pc = 0x3c905cu;
    // NOP
}
