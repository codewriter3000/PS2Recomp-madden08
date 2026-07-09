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

// Function: FUN_003e7fa0
// Address: 0x3e7fa0 - 0x3e80d8
void FUN_003e7fa0_0x3e7fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e7fa0_0x3e7fa0");
#endif

    switch (ctx->pc) {
        case 0x3e8008u: goto label_3e8008;
        case 0x3e8020u: goto label_3e8020;
        case 0x3e8028u: goto label_3e8028;
        default: break;
    }

    ctx->pc = 0x3e7fa0u;

    // 0x3e7fa0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3e7fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3e7fa4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3e7fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3e7fa8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3e7fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3e7fac: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x3e7facu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x3e7fb0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3e7fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x3e7fb4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3e7fb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7fb8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3e7fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x3e7fbc: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x3e7fbcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e7fc0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x3e7fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x3e7fc4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x3e7fc4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7fc8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3e7fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x3e7fcc: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x3e7fccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7fd0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3e7fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3e7fd4: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x3e7fd4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7fd8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3e7fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3e7fdc: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x3e7fdcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x3e7fe0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3e7fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3e7fe4: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E7FE4u;
    {
        const bool branch_taken_0x3e7fe4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7FE4u;
        // 0x3e7fe8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7fe4) {
            ctx->pc = 0x3E7FF8u;
            goto label_3e7ff8;
        }
    }
    ctx->pc = 0x3E7FECu;
    // 0x3e7fec: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x3e7fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x3e7ff0: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E7FF0u;
    {
        const bool branch_taken_0x3e7ff0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e7ff0) {
            ctx->pc = 0x3E8000u;
            goto label_3e8000;
        }
    }
    ctx->pc = 0x3E7FF8u;
label_3e7ff8:
    // 0x3e7ff8: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x3E7FF8u;
    {
        const bool branch_taken_0x3e7ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7FF8u;
        // 0x3e7ffc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7ff8) {
            ctx->pc = 0x3E80A8u;
            goto label_3e80a8;
        }
    }
    ctx->pc = 0x3E8000u;
label_3e8000:
    // 0x3e8000: 0xc0f9ad4  jal         func_3E6B50
    ctx->pc = 0x3E8000u;
    SET_GPR_U32(ctx, 31, 0x3E8008u);
    ctx->pc = 0x3E8004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8000u;
    // 0x3e8004: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B50u, 0x3E8000u, 0x3E8008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8008u;
label_3e8008:
    // 0x3e8008: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3e8008u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e800c: 0x1a60001e  blez        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x3E800Cu;
    {
        const bool branch_taken_0x3e800c = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x3E8010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E800Cu;
        // 0x3e8010: 0x3c12696e  lui         $s2, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e800c) {
            ctx->pc = 0x3E8088u;
            goto label_3e8088;
        }
    }
    ctx->pc = 0x3E8014u;
    // 0x3e8014: 0x36526a63  ori         $s2, $s2, 0x6A63
    ctx->pc = 0x3e8014u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)27235);
    // 0x3e8018: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x3e8018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x3e801c: 0x0  nop
    ctx->pc = 0x3e801cu;
    // NOP
label_3e8020:
    // 0x3e8020: 0xc0f9aee  jal         func_3E6BB8
    ctx->pc = 0x3E8020u;
    SET_GPR_U32(ctx, 31, 0x3E8028u);
    ctx->pc = 0x3E8024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8020u;
    // 0x3e8024: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6BB8u, 0x3E8020u, 0x3E8028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8028u;
label_3e8028:
    // 0x3e8028: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3e8028u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e802c: 0x50600013  beql        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x3E802Cu;
    {
        const bool branch_taken_0x3e802c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e802c) {
            ctx->pc = 0x3E8030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E802Cu;
            // 0x3e8030: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E807Cu;
            goto label_3e807c;
        }
    }
    ctx->pc = 0x3E8034u;
    // 0x3e8034: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E8034u;
    {
        const bool branch_taken_0x3e8034 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e8034) {
            ctx->pc = 0x3E804Cu;
            goto label_3e804c;
        }
    }
    ctx->pc = 0x3E803Cu;
    // 0x3e803c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x3e803cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3e8040: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3e8040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3e8044: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x3E8044u;
    {
        const bool branch_taken_0x3e8044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e8044) {
            ctx->pc = 0x3E8048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8044u;
            // 0x3e8048: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E807Cu;
            goto label_3e807c;
        }
    }
    ctx->pc = 0x3E804Cu;
label_3e804c:
    // 0x3e804c: 0x52c00005  beql        $s6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E804Cu;
    {
        const bool branch_taken_0x3e804c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e804c) {
            ctx->pc = 0x3E8050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E804Cu;
            // 0x3e8050: 0x8c63000c  lw          $v1, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8064u;
            goto label_3e8064;
        }
    }
    ctx->pc = 0x3E8054u;
    // 0x3e8054: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3e8054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e8058: 0x50520008  beql        $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E8058u;
    {
        const bool branch_taken_0x3e8058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x3e8058) {
            ctx->pc = 0x3E805Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8058u;
            // 0x3e805c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E807Cu;
            goto label_3e807c;
        }
    }
    ctx->pc = 0x3E8060u;
    // 0x3e8060: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x3e8060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3e8064:
    // 0x3e8064: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x3e8064u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3e8068: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E8068u;
    {
        const bool branch_taken_0x3e8068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e8068) {
            ctx->pc = 0x3E806Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8068u;
            // 0x3e806c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E807Cu;
            goto label_3e807c;
        }
    }
    ctx->pc = 0x3E8070u;
    // 0x3e8070: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x3e8070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8074: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x3e8074u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8078: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3e8078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3e807c:
    // 0x3e807c: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x3e807cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x3e8080: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x3E8080u;
    {
        const bool branch_taken_0x3e8080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e8080) {
            ctx->pc = 0x3E8084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8080u;
            // 0x3e8084: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e8020;
        }
    }
    ctx->pc = 0x3E8088u;
label_3e8088:
    // 0x3e8088: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3e8088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3e808c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x3e808cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x3e8090: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x3e8090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3e8094: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E8094u;
    {
        const bool branch_taken_0x3e8094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8094u;
        // 0x3e8098: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8094) {
            ctx->pc = 0x3E80A0u;
            goto label_3e80a0;
        }
    }
    ctx->pc = 0x3E809Cu;
    // 0x3e809c: 0x8fc30000  lw          $v1, 0x0($fp)
    ctx->pc = 0x3e809cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_3e80a0:
    // 0x3e80a0: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x3e80a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
    // 0x3e80a4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x3e80a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3e80a8:
    // 0x3e80a8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3e80a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3e80ac: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3e80acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3e80b0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3e80b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e80b4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3e80b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e80b8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3e80b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e80bc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3e80bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e80c0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3e80c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e80c4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x3e80c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e80c8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x3e80c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e80cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e80ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e80d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E80D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E80D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E80D0u;
        // 0x3e80d4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E80D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E80D8u;
}
