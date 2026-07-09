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

// Function: FUN_00400ea0
// Address: 0x400ea0 - 0x4010b8
void FUN_00400ea0_0x400ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00400ea0_0x400ea0");
#endif

    switch (ctx->pc) {
        case 0x400eb8u: goto label_400eb8;
        case 0x400ed0u: goto label_400ed0;
        case 0x400ef0u: goto label_400ef0;
        case 0x400f1cu: goto label_400f1c;
        case 0x400f4cu: goto label_400f4c;
        case 0x400f84u: goto label_400f84;
        case 0x400f9cu: goto label_400f9c;
        case 0x400fc4u: goto label_400fc4;
        case 0x400fe8u: goto label_400fe8;
        case 0x401010u: goto label_401010;
        case 0x401028u: goto label_401028;
        case 0x401054u: goto label_401054;
        case 0x40106cu: goto label_40106c;
        default: break;
    }

    ctx->pc = 0x400ea0u;

    // 0x400ea0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x400ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x400ea4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x400ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x400ea8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x400ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x400eac: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x400eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x400eb0: 0xc10042e  jal         func_4010B8
    ctx->pc = 0x400EB0u;
    SET_GPR_U32(ctx, 31, 0x400EB8u);
    ctx->pc = 0x400EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400EB0u;
    // 0x400eb4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4010B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4010B8u, 0x400EB0u, 0x400EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400EB8u;
label_400eb8:
    // 0x400eb8: 0x8e032360  lw          $v1, 0x2360($s0)
    ctx->pc = 0x400eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9056)));
    // 0x400ebc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x400ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x400ec0: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x400EC0u;
    {
        const bool branch_taken_0x400ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x400EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400EC0u;
        // 0x400ec4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400ec0) {
            ctx->pc = 0x400F28u;
            goto label_400f28;
        }
    }
    ctx->pc = 0x400EC8u;
    // 0x400ec8: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x400EC8u;
    SET_GPR_U32(ctx, 31, 0x400ED0u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x400EC8u, 0x400ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400ED0u;
label_400ed0:
    // 0x400ed0: 0x8e03235c  lw          $v1, 0x235C($s0)
    ctx->pc = 0x400ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9052)));
    // 0x400ed4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x400ed4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x400ed8: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x400ED8u;
    {
        const bool branch_taken_0x400ed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x400EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400ED8u;
        // 0x400edc: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400ed8) {
            ctx->pc = 0x400F24u;
            goto label_400f24;
        }
    }
    ctx->pc = 0x400EE0u;
    // 0x400ee0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x400ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x400ee4: 0x24c62ab8  addiu       $a2, $a2, 0x2AB8
    ctx->pc = 0x400ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10936));
    // 0x400ee8: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x400EE8u;
    SET_GPR_U32(ctx, 31, 0x400EF0u);
    ctx->pc = 0x400EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400EE8u;
    // 0x400eec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x400EE8u, 0x400EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400EF0u;
label_400ef0:
    // 0x400ef0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x400ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x400ef4: 0xae022348  sw          $v0, 0x2348($s0)
    ctx->pc = 0x400ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9032), GPR_U32(ctx, 2));
    // 0x400ef8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x400ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x400efc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400efcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x400f00: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x400f00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x400f04: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x400f04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x400f08: 0x24a52c88  addiu       $a1, $a1, 0x2C88
    ctx->pc = 0x400f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11400));
    // 0x400f0c: 0x24c62a68  addiu       $a2, $a2, 0x2A68
    ctx->pc = 0x400f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10856));
    // 0x400f10: 0x24e72c18  addiu       $a3, $a3, 0x2C18
    ctx->pc = 0x400f10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11288));
    // 0x400f14: 0xc0fffd0  jal         func_3FFF40
    ctx->pc = 0x400F14u;
    SET_GPR_U32(ctx, 31, 0x400F1Cu);
    ctx->pc = 0x400F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400F14u;
    // 0x400f18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFF40u, 0x400F14u, 0x400F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400F1Cu;
label_400f1c:
    // 0x400f1c: 0xae002348  sw          $zero, 0x2348($s0)
    ctx->pc = 0x400f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9032), GPR_U32(ctx, 0));
    // 0x400f20: 0xae002360  sw          $zero, 0x2360($s0)
    ctx->pc = 0x400f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9056), GPR_U32(ctx, 0));
label_400f24:
    // 0x400f24: 0x8e032360  lw          $v1, 0x2360($s0)
    ctx->pc = 0x400f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9056)));
label_400f28:
    // 0x400f28: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x400f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x400f2c: 0x5462003a  bnel        $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x400F2Cu;
    {
        const bool branch_taken_0x400f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x400f2c) {
            ctx->pc = 0x400F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x400F2Cu;
            // 0x400f30: 0x8e022360  lw          $v0, 0x2360($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9056)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x401018u;
            goto label_401018;
        }
    }
    ctx->pc = 0x400F34u;
    // 0x400f34: 0x8e042350  lw          $a0, 0x2350($s0)
    ctx->pc = 0x400f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9040)));
    // 0x400f38: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x400F38u;
    {
        const bool branch_taken_0x400f38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x400F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400F38u;
        // 0x400f3c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400f38) {
            ctx->pc = 0x400FF0u;
            goto label_400ff0;
        }
    }
    ctx->pc = 0x400F40u;
    // 0x400f40: 0x2484fff6  addiu       $a0, $a0, -0xA
    ctx->pc = 0x400f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967286));
    // 0x400f44: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x400F44u;
    SET_GPR_U32(ctx, 31, 0x400F4Cu);
    ctx->pc = 0x400F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400F44u;
    // 0x400f48: 0x24a52c98  addiu       $a1, $a1, 0x2C98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x400F44u, 0x400F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400F4Cu;
label_400f4c:
    // 0x400f4c: 0x8e032350  lw          $v1, 0x2350($s0)
    ctx->pc = 0x400f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9040)));
    // 0x400f50: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x400f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x400f54: 0x24a52ca8  addiu       $a1, $a1, 0x2CA8
    ctx->pc = 0x400f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11432));
    // 0x400f58: 0xae032348  sw          $v1, 0x2348($s0)
    ctx->pc = 0x400f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9032), GPR_U32(ctx, 3));
    // 0x400f5c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x400f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x400f60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x400f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x400f64: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x400f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x400f68: 0x8e062348  lw          $a2, 0x2348($s0)
    ctx->pc = 0x400f68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9032)));
    // 0x400f6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x400f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x400f70: 0x8e042354  lw          $a0, 0x2354($s0)
    ctx->pc = 0x400f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9044)));
    // 0x400f74: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x400f74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x400f78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x400f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x400f7c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x400F7Cu;
    SET_GPR_U32(ctx, 31, 0x400F84u);
    ctx->pc = 0x400F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400F7Cu;
    // 0x400f80: 0xae02234c  sw          $v0, 0x234C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 9036), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x400F7Cu, 0x400F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400F84u;
label_400f84:
    // 0x400f84: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x400f84u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x400f88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x400f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400f8c: 0x24e72a68  addiu       $a3, $a3, 0x2A68
    ctx->pc = 0x400f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10856));
    // 0x400f90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x400f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400f94: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x400F94u;
    SET_GPR_U32(ctx, 31, 0x400F9Cu);
    ctx->pc = 0x400F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400F94u;
    // 0x400f98: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x400F94u, 0x400F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400F9Cu;
label_400f9c:
    // 0x400f9c: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x400f9cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x400fa0: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x400FA0u;
    {
        const bool branch_taken_0x400fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x400fa0) {
            ctx->pc = 0x400FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x400FA0u;
            // 0x400fa4: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x400FB4u;
            goto label_400fb4;
        }
    }
    ctx->pc = 0x400FA8u;
    // 0x400fa8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x400fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x400fac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x400FACu;
    {
        const bool branch_taken_0x400fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x400FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400FACu;
        // 0x400fb0: 0xae022360  sw          $v0, 0x2360($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 9056), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400fac) {
            ctx->pc = 0x401014u;
            goto label_401014;
        }
    }
    ctx->pc = 0x400FB4u;
label_400fb4:
    // 0x400fb4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x400fb8: 0x24c62ab8  addiu       $a2, $a2, 0x2AB8
    ctx->pc = 0x400fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10936));
    // 0x400fbc: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x400FBCu;
    SET_GPR_U32(ctx, 31, 0x400FC4u);
    ctx->pc = 0x400FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400FBCu;
    // 0x400fc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x400FBCu, 0x400FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400FC4u;
label_400fc4:
    // 0x400fc4: 0xae022348  sw          $v0, 0x2348($s0)
    ctx->pc = 0x400fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9032), GPR_U32(ctx, 2));
    // 0x400fc8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x400fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x400fcc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x400fccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x400fd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x400fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400fd4: 0xae002348  sw          $zero, 0x2348($s0)
    ctx->pc = 0x400fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9032), GPR_U32(ctx, 0));
    // 0x400fd8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x400fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400fdc: 0x8e022354  lw          $v0, 0x2354($s0)
    ctx->pc = 0x400fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9044)));
    // 0x400fe0: 0xc0fff66  jal         func_3FFD98
    ctx->pc = 0x400FE0u;
    SET_GPR_U32(ctx, 31, 0x400FE8u);
    ctx->pc = 0x400FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400FE0u;
    // 0x400fe4: 0xae022330  sw          $v0, 0x2330($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 9008), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFD98u, 0x400FE0u, 0x400FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400FE8u;
label_400fe8:
    // 0x400fe8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x400FE8u;
    {
        const bool branch_taken_0x400fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x400FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400FE8u;
        // 0x400fec: 0xae002360  sw          $zero, 0x2360($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 9056), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400fe8) {
            ctx->pc = 0x401014u;
            goto label_401014;
        }
    }
    ctx->pc = 0x400FF0u;
label_400ff0:
    // 0x400ff0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x400ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x400ff4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x400ff8: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x400ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x400ffc: 0x24a52ca8  addiu       $a1, $a1, 0x2CA8
    ctx->pc = 0x400ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11432));
    // 0x401000: 0x24c62a68  addiu       $a2, $a2, 0x2A68
    ctx->pc = 0x401000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10856));
    // 0x401004: 0x24e72c18  addiu       $a3, $a3, 0x2C18
    ctx->pc = 0x401004u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11288));
    // 0x401008: 0xc0fffd0  jal         func_3FFF40
    ctx->pc = 0x401008u;
    SET_GPR_U32(ctx, 31, 0x401010u);
    ctx->pc = 0x40100Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401008u;
    // 0x40100c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFF40u, 0x401008u, 0x401010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401010u;
label_401010:
    // 0x401010: 0xae002360  sw          $zero, 0x2360($s0)
    ctx->pc = 0x401010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9056), GPR_U32(ctx, 0));
label_401014:
    // 0x401014: 0x8e022360  lw          $v0, 0x2360($s0)
    ctx->pc = 0x401014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9056)));
label_401018:
    // 0x401018: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x401018u;
    {
        const bool branch_taken_0x401018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x401018) {
            ctx->pc = 0x401064u;
            goto label_401064;
        }
    }
    ctx->pc = 0x401020u;
    // 0x401020: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x401020u;
    SET_GPR_U32(ctx, 31, 0x401028u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x401020u, 0x401028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401028u;
label_401028:
    // 0x401028: 0x8e032358  lw          $v1, 0x2358($s0)
    ctx->pc = 0x401028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9048)));
    // 0x40102c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x40102cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x401030: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x401030u;
    {
        const bool branch_taken_0x401030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x401034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401030u;
        // 0x401034: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401030) {
            ctx->pc = 0x401058u;
            goto label_401058;
        }
    }
    ctx->pc = 0x401038u;
    // 0x401038: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401038u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40103c: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x40103cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x401040: 0x24a52cb8  addiu       $a1, $a1, 0x2CB8
    ctx->pc = 0x401040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11448));
    // 0x401044: 0x24c62ca8  addiu       $a2, $a2, 0x2CA8
    ctx->pc = 0x401044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11432));
    // 0x401048: 0x24e72c18  addiu       $a3, $a3, 0x2C18
    ctx->pc = 0x401048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11288));
    // 0x40104c: 0xc0fffd0  jal         func_3FFF40
    ctx->pc = 0x40104Cu;
    SET_GPR_U32(ctx, 31, 0x401054u);
    ctx->pc = 0x401050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40104Cu;
    // 0x401050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFF40u, 0x40104Cu, 0x401054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401054u;
label_401054:
    // 0x401054: 0xae002360  sw          $zero, 0x2360($s0)
    ctx->pc = 0x401054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9056), GPR_U32(ctx, 0));
label_401058:
    // 0x401058: 0x8e022360  lw          $v0, 0x2360($s0)
    ctx->pc = 0x401058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9056)));
    // 0x40105c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x40105Cu;
    {
        const bool branch_taken_0x40105c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x401060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40105Cu;
        // 0x401060: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40105c) {
            ctx->pc = 0x4010A4u;
            goto label_4010a4;
        }
    }
    ctx->pc = 0x401064u;
label_401064:
    // 0x401064: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x401064u;
    SET_GPR_U32(ctx, 31, 0x40106Cu);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x401064u, 0x40106Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40106Cu;
label_40106c:
    // 0x40106c: 0x8e03235c  lw          $v1, 0x235C($s0)
    ctx->pc = 0x40106cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9052)));
    // 0x401070: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x401070u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x401074: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x401074u;
    {
        const bool branch_taken_0x401074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x401078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401074u;
        // 0x401078: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401074) {
            ctx->pc = 0x4010A4u;
            goto label_4010a4;
        }
    }
    ctx->pc = 0x40107Cu;
    // 0x40107c: 0x8e022330  lw          $v0, 0x2330($s0)
    ctx->pc = 0x40107cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9008)));
    // 0x401080: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x401080u;
    {
        const bool branch_taken_0x401080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x401084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401080u;
        // 0x401084: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401080) {
            ctx->pc = 0x401094u;
            goto label_401094;
        }
    }
    ctx->pc = 0x401088u;
    // 0x401088: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x401088u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x40108c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40108Cu;
    {
        const bool branch_taken_0x40108c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x401090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40108Cu;
        // 0x401090: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40108c) {
            ctx->pc = 0x4010A4u;
            goto label_4010a4;
        }
    }
    ctx->pc = 0x401094u;
label_401094:
    // 0x401094: 0x82030008  lb          $v1, 0x8($s0)
    ctx->pc = 0x401094u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x401098: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x401098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x40109c: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x40109cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x4010a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4010a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4010a4:
    // 0x4010a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4010a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4010a8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4010a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4010ac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4010acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4010b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4010B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4010B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4010B0u;
        // 0x4010b4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4010B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4010B8u;
}
