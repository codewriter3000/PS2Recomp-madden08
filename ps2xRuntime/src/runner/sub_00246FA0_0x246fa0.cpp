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

// Function: sub_00246FA0
// Address: 0x246fa0 - 0x2470f8
void sub_00246FA0_0x246fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246FA0_0x246fa0");
#endif

    switch (ctx->pc) {
        case 0x247004u: goto label_247004;
        case 0x247020u: goto label_247020;
        case 0x247078u: goto label_247078;
        case 0x247080u: goto label_247080;
        case 0x247088u: goto label_247088;
        case 0x247090u: goto label_247090;
        case 0x2470a0u: goto label_2470a0;
        case 0x2470c0u: goto label_2470c0;
        case 0x2470d8u: goto label_2470d8;
        default: break;
    }

    ctx->pc = 0x246fa0u;

    // 0x246fa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x246fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x246fa4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x246fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x246fa8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x246fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x246fac: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x246facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x246fb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x246fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x246fb4: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x246FB4u;
    {
        const bool branch_taken_0x246fb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x246FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246FB4u;
        // 0x246fb8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246fb4) {
            ctx->pc = 0x246FF8u;
            goto label_246ff8;
        }
    }
    ctx->pc = 0x246FBCu;
    // 0x246fbc: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x246fbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x246fc0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x246FC0u;
    {
        const bool branch_taken_0x246fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x246fc0) {
            ctx->pc = 0x246FE0u;
            goto label_246fe0;
        }
    }
    ctx->pc = 0x246FC8u;
    // 0x246fc8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x246fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x246fcc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x246fccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x246fd0: 0x10820043  beq         $a0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x246FD0u;
    {
        const bool branch_taken_0x246fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x246FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246FD0u;
        // 0x246fd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246fd0) {
            ctx->pc = 0x2470E0u;
            goto label_2470e0;
        }
    }
    ctx->pc = 0x246FD8u;
    // 0x246fd8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x246FD8u;
    {
        const bool branch_taken_0x246fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246FD8u;
        // 0x246fdc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246fd8) {
            ctx->pc = 0x2470E8u;
            goto label_2470e8;
        }
    }
    ctx->pc = 0x246FE0u;
label_246fe0:
    // 0x246fe0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x246fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x246fe4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x246fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x246fe8: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x246FE8u;
    {
        const bool branch_taken_0x246fe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x246FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246FE8u;
        // 0x246fec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246fe8) {
            ctx->pc = 0x247038u;
            goto label_247038;
        }
    }
    ctx->pc = 0x246FF0u;
    // 0x246ff0: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x246FF0u;
    {
        const bool branch_taken_0x246ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x246FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246FF0u;
        // 0x246ff4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246ff0) {
            ctx->pc = 0x2470E8u;
            goto label_2470e8;
        }
    }
    ctx->pc = 0x246FF8u;
label_246ff8:
    // 0x246ff8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x246ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x246ffc: 0xc07866a  jal         func_1E19A8
    ctx->pc = 0x246FFCu;
    SET_GPR_U32(ctx, 31, 0x247004u);
    ctx->pc = 0x247000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246FFCu;
    // 0x247000: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E19A8u, 0x246FFCu, 0x247004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247004u;
label_247004:
    // 0x247004: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x247004u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247008: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x247008u;
    {
        const bool branch_taken_0x247008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247008u;
        // 0x24700c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247008) {
            ctx->pc = 0x247018u;
            goto label_247018;
        }
    }
    ctx->pc = 0x247010u;
    // 0x247010: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x247010u;
    {
        const bool branch_taken_0x247010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247010u;
        // 0x247014: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247010) {
            ctx->pc = 0x2470E0u;
            goto label_2470e0;
        }
    }
    ctx->pc = 0x247018u;
label_247018:
    // 0x247018: 0xc18d590  jal         func_635640
    ctx->pc = 0x247018u;
    SET_GPR_U32(ctx, 31, 0x247020u);
    ctx->pc = 0x635640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x635640u, 0x247018u, 0x247020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247020u;
label_247020:
    // 0x247020: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x247020u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247024: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x247024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247028: 0x5462002e  bnel        $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x247028u;
    {
        const bool branch_taken_0x247028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x247028) {
            ctx->pc = 0x24702Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247028u;
            // 0x24702c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2470E4u;
            goto label_2470e4;
        }
    }
    ctx->pc = 0x247030u;
    // 0x247030: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x247030u;
    {
        const bool branch_taken_0x247030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247030u;
        // 0x247034: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247030) {
            ctx->pc = 0x2470E4u;
            goto label_2470e4;
        }
    }
    ctx->pc = 0x247038u;
label_247038:
    // 0x247038: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x247038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24703c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24703cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247040: 0x10a20015  beq         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x247040u;
    {
        const bool branch_taken_0x247040 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x247044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247040u;
        // 0x247044: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x247040) {
            ctx->pc = 0x247098u;
            goto label_247098;
        }
    }
    ctx->pc = 0x247048u;
    // 0x247048: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x247048u;
    {
        const bool branch_taken_0x247048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247048u;
        // 0x24704c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247048) {
            ctx->pc = 0x247060u;
            goto label_247060;
        }
    }
    ctx->pc = 0x247050u;
    // 0x247050: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x247050u;
    {
        const bool branch_taken_0x247050 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x247054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247050u;
        // 0x247054: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247050) {
            ctx->pc = 0x247070u;
            goto label_247070;
        }
    }
    ctx->pc = 0x247058u;
    // 0x247058: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x247058u;
    {
        const bool branch_taken_0x247058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247058u;
        // 0x24705c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247058) {
            ctx->pc = 0x2470E8u;
            goto label_2470e8;
        }
    }
    ctx->pc = 0x247060u;
label_247060:
    // 0x247060: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x247060u;
    {
        const bool branch_taken_0x247060 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x247064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247060u;
        // 0x247064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247060) {
            ctx->pc = 0x2470A8u;
            goto label_2470a8;
        }
    }
    ctx->pc = 0x247068u;
    // 0x247068: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x247068u;
    {
        const bool branch_taken_0x247068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24706Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247068u;
        // 0x24706c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247068) {
            ctx->pc = 0x2470E8u;
            goto label_2470e8;
        }
    }
    ctx->pc = 0x247070u;
label_247070:
    // 0x247070: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x247070u;
    SET_GPR_U32(ctx, 31, 0x247078u);
    ctx->pc = 0x247074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247070u;
    // 0x247074: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x247070u, 0x247078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247078u;
label_247078:
    // 0x247078: 0xc18d428  jal         func_6350A0
    ctx->pc = 0x247078u;
    SET_GPR_U32(ctx, 31, 0x247080u);
    ctx->pc = 0x6350A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6350A0u, 0x247078u, 0x247080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247080u;
label_247080:
    // 0x247080: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x247080u;
    SET_GPR_U32(ctx, 31, 0x247088u);
    ctx->pc = 0x247084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247080u;
    // 0x247084: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x247080u, 0x247088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247088u;
label_247088:
    // 0x247088: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x247088u;
    SET_GPR_U32(ctx, 31, 0x247090u);
    ctx->pc = 0x24708Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247088u;
    // 0x24708c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x247088u, 0x247090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247090u;
label_247090:
    // 0x247090: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x247090u;
    {
        const bool branch_taken_0x247090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247090u;
        // 0x247094: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247090) {
            ctx->pc = 0x2470E4u;
            goto label_2470e4;
        }
    }
    ctx->pc = 0x247098u;
label_247098:
    // 0x247098: 0xc18d586  jal         func_635618
    ctx->pc = 0x247098u;
    SET_GPR_U32(ctx, 31, 0x2470A0u);
    ctx->pc = 0x635618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x635618u, 0x247098u, 0x2470A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2470A0u;
label_2470a0:
    // 0x2470a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2470A0u;
    {
        const bool branch_taken_0x2470a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2470A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2470A0u;
        // 0x2470a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2470a0) {
            ctx->pc = 0x2470E4u;
            goto label_2470e4;
        }
    }
    ctx->pc = 0x2470A8u;
label_2470a8:
    // 0x2470a8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2470a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2470ac: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2470acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2470b0: 0x24a5fbd0  addiu       $a1, $a1, -0x430
    ctx->pc = 0x2470b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966224));
    // 0x2470b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2470b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2470b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2470B8u;
    SET_GPR_U32(ctx, 31, 0x2470C0u);
    ctx->pc = 0x2470BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2470B8u;
    // 0x2470bc: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2470B8u, 0x2470C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2470C0u;
label_2470c0:
    // 0x2470c0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2470c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2470c4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2470c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2470c8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2470C8u;
    {
        const bool branch_taken_0x2470c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2470CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2470C8u;
        // 0x2470cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2470c8) {
            ctx->pc = 0x2470E4u;
            goto label_2470e4;
        }
    }
    ctx->pc = 0x2470D0u;
    // 0x2470d0: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x2470D0u;
    SET_GPR_U32(ctx, 31, 0x2470D8u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x2470D0u, 0x2470D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2470D8u;
label_2470d8:
    // 0x2470d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2470D8u;
    {
        const bool branch_taken_0x2470d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2470DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2470D8u;
        // 0x2470dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2470d8) {
            ctx->pc = 0x2470E4u;
            goto label_2470e4;
        }
    }
    ctx->pc = 0x2470E0u;
label_2470e0:
    // 0x2470e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2470e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2470e4:
    // 0x2470e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2470e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2470e8:
    // 0x2470e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2470e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2470ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2470ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2470F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2470ECu;
        // 0x2470f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2470ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2470F4u;
    // 0x2470f4: 0x0  nop
    ctx->pc = 0x2470f4u;
    // NOP
}
