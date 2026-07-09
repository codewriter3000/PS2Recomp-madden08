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

// Function: sub_007A2FA0
// Address: 0x7a2fa0 - 0x7a3120
void sub_007A2FA0_0x7a2fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A2FA0_0x7a2fa0");
#endif

    switch (ctx->pc) {
        case 0x7a2ff8u: goto label_7a2ff8;
        case 0x7a3014u: goto label_7a3014;
        case 0x7a3024u: goto label_7a3024;
        case 0x7a3038u: goto label_7a3038;
        case 0x7a3044u: goto label_7a3044;
        case 0x7a3070u: goto label_7a3070;
        case 0x7a30b8u: goto label_7a30b8;
        case 0x7a30ccu: goto label_7a30cc;
        default: break;
    }

    ctx->pc = 0x7a2fa0u;

    // 0x7a2fa0: 0x27bdfb70  addiu       $sp, $sp, -0x490
    ctx->pc = 0x7a2fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966128));
    // 0x7a2fa4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7a2fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7a2fa8: 0x7fb50430  sq          $s5, 0x430($sp)
    ctx->pc = 0x7a2fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 21));
    // 0x7a2fac: 0x7fb60420  sq          $s6, 0x420($sp)
    ctx->pc = 0x7a2facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 22));
    // 0x7a2fb0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7a2fb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2fb4: 0x7fb70410  sq          $s7, 0x410($sp)
    ctx->pc = 0x7a2fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 23));
    // 0x7a2fb8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7a2fb8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2fbc: 0x7fb00480  sq          $s0, 0x480($sp)
    ctx->pc = 0x7a2fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 16));
    // 0x7a2fc0: 0x7fb10470  sq          $s1, 0x470($sp)
    ctx->pc = 0x7a2fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 17));
    // 0x7a2fc4: 0x7fb20460  sq          $s2, 0x460($sp)
    ctx->pc = 0x7a2fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 18));
    // 0x7a2fc8: 0x7fb30450  sq          $s3, 0x450($sp)
    ctx->pc = 0x7a2fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 19));
    // 0x7a2fcc: 0xffbf0400  sd          $ra, 0x400($sp)
    ctx->pc = 0x7a2fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1024), GPR_U64(ctx, 31));
    // 0x7a2fd0: 0x7fb40440  sq          $s4, 0x440($sp)
    ctx->pc = 0x7a2fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 20));
    // 0x7a2fd4: 0x92d40006  lbu         $s4, 0x6($s6)
    ctx->pc = 0x7a2fd4u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 6)));
    // 0x7a2fd8: 0x2a820100  slti        $v0, $s4, 0x100
    ctx->pc = 0x7a2fd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x7a2fdc: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x7a2fdcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x7a2fe0: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x7A2FE0u;
    {
        const bool branch_taken_0x7a2fe0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2FE0u;
        // 0x7a2fe4: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2fe0) {
            ctx->pc = 0x7A302Cu;
            goto label_7a302c;
        }
    }
    ctx->pc = 0x7A2FE8u;
    // 0x7a2fe8: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x7a2fe8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2fec: 0x26d2000c  addiu       $s2, $s6, 0xC
    ctx->pc = 0x7a2fecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
    // 0x7a2ff0: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x7a2ff0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2ff4: 0x0  nop
    ctx->pc = 0x7a2ff4u;
    // NOP
label_7a2ff8:
    // 0x7a2ff8: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7a2ff8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7a2ffc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7a2ffcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7a3000: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x7a3000u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x7a3004: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7a3004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7a3008: 0x2c28021  addu        $s0, $s6, $v0
    ctx->pc = 0x7a3008u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x7a300c: 0xc1e8bde  jal         func_7A2F78
    ctx->pc = 0x7A300Cu;
    SET_GPR_U32(ctx, 31, 0x7A3014u);
    ctx->pc = 0x7A3010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A300Cu;
    // 0x7a3010: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2F78u, 0x7A300Cu, 0x7A3014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3014u;
label_7a3014:
    // 0x7a3014: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x7a3014u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x7a3018: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x7a3018u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x7a301c: 0xc1e8bde  jal         func_7A2F78
    ctx->pc = 0x7A301Cu;
    SET_GPR_U32(ctx, 31, 0x7A3024u);
    ctx->pc = 0x7A3020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A301Cu;
    // 0x7a3020: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2F78u, 0x7A301Cu, 0x7A3024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3024u;
label_7a3024:
    // 0x7a3024: 0x1620fff4  bnez        $s1, . + 4 + (-0xC << 2)
    ctx->pc = 0x7A3024u;
    {
        const bool branch_taken_0x7a3024 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A3028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3024u;
        // 0x7a3028: 0x2a2a821  addu        $s5, $s5, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3024) {
            ctx->pc = 0x7A2FF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a2ff8;
        }
    }
    ctx->pc = 0x7A302Cu;
label_7a302c:
    // 0x7a302c: 0x1aa0001f  blez        $s5, . + 4 + (0x1F << 2)
    ctx->pc = 0x7A302Cu;
    {
        const bool branch_taken_0x7a302c = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x7A3030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A302Cu;
        // 0x7a3030: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a302c) {
            ctx->pc = 0x7A30ACu;
            goto label_7a30ac;
        }
    }
    ctx->pc = 0x7A3034u;
    // 0x7a3034: 0x0  nop
    ctx->pc = 0x7a3034u;
    // NOP
label_7a3038:
    // 0x7a3038: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x7a3038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a303c: 0xc1e932c  jal         func_7A4CB0
    ctx->pc = 0x7A303Cu;
    SET_GPR_U32(ctx, 31, 0x7A3044u);
    ctx->pc = 0x7A3040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A303Cu;
    // 0x7a3040: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4CB0u, 0x7A303Cu, 0x7A3044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A3044u;
label_7a3044:
    // 0x7a3044: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a3044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a3048: 0x26660001  addiu       $a2, $s3, 0x1
    ctx->pc = 0x7a3048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7a304c: 0x2f32821  addu        $a1, $s7, $s3
    ctx->pc = 0x7a304cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
    // 0x7a3050: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x7A3050u;
    {
        const bool branch_taken_0x7a3050 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3050u;
        // 0x7a3054: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3050) {
            ctx->pc = 0x7A308Cu;
            goto label_7a308c;
        }
    }
    ctx->pc = 0x7A3058u;
    // 0x7a3058: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7a3058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a305c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7a305cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a3060: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7A3060u;
    {
        const bool branch_taken_0x7a3060 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x7A3064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3060u;
        // 0x7a3064: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3060) {
            ctx->pc = 0x7A3090u;
            goto label_7a3090;
        }
    }
    ctx->pc = 0x7A3068u;
    // 0x7a3068: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a3068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a306c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7a306cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7a3070:
    // 0x7a3070: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x7a3070u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7a3074: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A3074u;
    {
        const bool branch_taken_0x7a3074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3074u;
        // 0x7a3078: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3074) {
            ctx->pc = 0x7A308Cu;
            goto label_7a308c;
        }
    }
    ctx->pc = 0x7A307Cu;
    // 0x7a307c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7a307cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a3080: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7a3080u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a3084: 0x463fffa  bgezl       $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A3084u;
    {
        const bool branch_taken_0x7a3084 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x7a3084) {
            ctx->pc = 0x7A3088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A3084u;
            // 0x7a3088: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A3070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3070;
        }
    }
    ctx->pc = 0x7A308Cu;
label_7a308c:
    // 0x7a308c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7a308cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_7a3090:
    // 0x7a3090: 0xa0b10000  sb          $s1, 0x0($a1)
    ctx->pc = 0x7a3090u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x7a3094: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x7a3094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x7a3098: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7a3098u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a309c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a309cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a30a0: 0x2a2a823  subu        $s5, $s5, $v0
    ctx->pc = 0x7a30a0u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x7a30a4: 0x1ea0ffe4  bgtz        $s5, . + 4 + (-0x1C << 2)
    ctx->pc = 0x7A30A4u;
    {
        const bool branch_taken_0x7a30a4 = (GPR_S32(ctx, 21) > 0);
        ctx->pc = 0x7A30A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A30A4u;
        // 0x7a30a8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a30a4) {
            ctx->pc = 0x7A3038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3038;
        }
    }
    ctx->pc = 0x7A30ACu;
label_7a30ac:
    // 0x7a30ac: 0x12800010  beqz        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A30ACu;
    {
        const bool branch_taken_0x7a30ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A30ACu;
        // 0x7a30b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a30ac) {
            ctx->pc = 0x7A30F0u;
            goto label_7a30f0;
        }
    }
    ctx->pc = 0x7A30B4u;
    // 0x7a30b4: 0x26d2000c  addiu       $s2, $s6, 0xC
    ctx->pc = 0x7a30b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
label_7a30b8:
    // 0x7a30b8: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7a30b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7a30bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7a30bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7a30c0: 0x2c28021  addu        $s0, $s6, $v0
    ctx->pc = 0x7a30c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x7a30c4: 0xc1e8bde  jal         func_7A2F78
    ctx->pc = 0x7A30C4u;
    SET_GPR_U32(ctx, 31, 0x7A30CCu);
    ctx->pc = 0x7A30C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A30C4u;
    // 0x7a30c8: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2F78u, 0x7A30C4u, 0x7A30CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A30CCu;
label_7a30cc:
    // 0x7a30cc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A30CCu;
    {
        const bool branch_taken_0x7a30cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a30cc) {
            ctx->pc = 0x7A30D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A30CCu;
            // 0x7a30d0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A30E4u;
            goto label_7a30e4;
        }
    }
    ctx->pc = 0x7A30D4u;
    // 0x7a30d4: 0x2f31021  addu        $v0, $s7, $s3
    ctx->pc = 0x7a30d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
    // 0x7a30d8: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x7a30d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x7a30dc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7a30dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7a30e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7a30e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7a30e4:
    // 0x7a30e4: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x7a30e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7a30e8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7A30E8u;
    {
        const bool branch_taken_0x7a30e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A30ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A30E8u;
        // 0x7a30ec: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a30e8) {
            ctx->pc = 0x7A30B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a30b8;
        }
    }
    ctx->pc = 0x7A30F0u;
label_7a30f0:
    // 0x7a30f0: 0x7bb00480  lq          $s0, 0x480($sp)
    ctx->pc = 0x7a30f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
    // 0x7a30f4: 0x7bb10470  lq          $s1, 0x470($sp)
    ctx->pc = 0x7a30f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x7a30f8: 0x7bb20460  lq          $s2, 0x460($sp)
    ctx->pc = 0x7a30f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x7a30fc: 0x7bb30450  lq          $s3, 0x450($sp)
    ctx->pc = 0x7a30fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x7a3100: 0x7bb40440  lq          $s4, 0x440($sp)
    ctx->pc = 0x7a3100u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x7a3104: 0x7bb50430  lq          $s5, 0x430($sp)
    ctx->pc = 0x7a3104u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x7a3108: 0x7bb60420  lq          $s6, 0x420($sp)
    ctx->pc = 0x7a3108u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x7a310c: 0x7bb70410  lq          $s7, 0x410($sp)
    ctx->pc = 0x7a310cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x7a3110: 0xdfbf0400  ld          $ra, 0x400($sp)
    ctx->pc = 0x7a3110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x7a3114: 0x3e00008  jr          $ra
    ctx->pc = 0x7A3114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A3118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3114u;
        // 0x7a3118: 0x27bd0490  addiu       $sp, $sp, 0x490 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1168));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A3114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A311Cu;
    // 0x7a311c: 0x0  nop
    ctx->pc = 0x7a311cu;
    // NOP
}
