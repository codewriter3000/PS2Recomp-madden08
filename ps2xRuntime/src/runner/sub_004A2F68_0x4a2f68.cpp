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

// Function: sub_004A2F68
// Address: 0x4a2f68 - 0x4a3090
void sub_004A2F68_0x4a2f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A2F68_0x4a2f68");
#endif

    switch (ctx->pc) {
        case 0x4a2f9cu: goto label_4a2f9c;
        case 0x4a2facu: goto label_4a2fac;
        case 0x4a2fc0u: goto label_4a2fc0;
        case 0x4a2fd0u: goto label_4a2fd0;
        case 0x4a2fe0u: goto label_4a2fe0;
        case 0x4a3038u: goto label_4a3038;
        case 0x4a3048u: goto label_4a3048;
        default: break;
    }

    ctx->pc = 0x4a2f68u;

    // 0x4a2f68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4a2f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4a2f6c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a2f6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a2f70: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4a2f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4a2f74: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4a2f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4a2f78: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a2f78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2f7c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4a2f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4a2f80: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4a2f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4a2f84: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4a2f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4a2f88: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4a2f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4a2f8c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4a2f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4a2f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a2f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a2f94: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A2F94u;
    SET_GPR_U32(ctx, 31, 0x4A2F9Cu);
    ctx->pc = 0x4A2F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2F94u;
    // 0x4a2f98: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A2F94u, 0x4A2F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2F9Cu;
label_4a2f9c:
    // 0x4a2f9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a2f9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2fa0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x4a2fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4a2fa4: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A2FA4u;
    SET_GPR_U32(ctx, 31, 0x4A2FACu);
    ctx->pc = 0x4A2FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2FA4u;
    // 0x4a2fa8: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A2FA4u, 0x4A2FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2FACu;
label_4a2fac:
    // 0x4a2fac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4a2facu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2fb0: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x4a2fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4a2fb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a2fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2fb8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A2FB8u;
    SET_GPR_U32(ctx, 31, 0x4A2FC0u);
    ctx->pc = 0x4A2FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2FB8u;
    // 0x4a2fbc: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A2FB8u, 0x4A2FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2FC0u;
label_4a2fc0:
    // 0x4a2fc0: 0x2644006c  addiu       $a0, $s2, 0x6C
    ctx->pc = 0x4a2fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 108));
    // 0x4a2fc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a2fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2fc8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A2FC8u;
    SET_GPR_U32(ctx, 31, 0x4A2FD0u);
    ctx->pc = 0x4A2FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2FC8u;
    // 0x4a2fcc: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A2FC8u, 0x4A2FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2FD0u;
label_4a2fd0:
    // 0x4a2fd0: 0x9283000c  lbu         $v1, 0xC($s4)
    ctx->pc = 0x4a2fd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x4a2fd4: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x4A2FD4u;
    {
        const bool branch_taken_0x4a2fd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2FD4u;
        // 0x4a2fd8: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2fd4) {
            ctx->pc = 0x4A3060u;
            goto label_4a3060;
        }
    }
    ctx->pc = 0x4A2FDCu;
    // 0x4a2fdc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4a2fdcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a2fe0:
    // 0x4a2fe0: 0x8e820024  lw          $v0, 0x24($s4)
    ctx->pc = 0x4a2fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x4a2fe4: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x4a2fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x4a2fe8: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x4a2fe8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4a2fec: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4A2FECu;
    {
        const bool branch_taken_0x4a2fec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A2FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2FECu;
        // 0x4a2ff0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2fec) {
            ctx->pc = 0x4A304Cu;
            goto label_4a304c;
        }
    }
    ctx->pc = 0x4A2FF4u;
    // 0x4a2ff4: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x4a2ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x4a2ff8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4a2ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a2ffc: 0x10700013  beq         $v1, $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4A2FFCu;
    {
        const bool branch_taken_0x4a2ffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x4A3000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2FFCu;
        // 0x4a3000: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a2ffc) {
            ctx->pc = 0x4A304Cu;
            goto label_4a304c;
        }
    }
    ctx->pc = 0x4A3004u;
    // 0x4a3004: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x4a3004u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a3008: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A3008u;
    {
        const bool branch_taken_0x4a3008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a3008) {
            ctx->pc = 0x4A3020u;
            goto label_4a3020;
        }
    }
    ctx->pc = 0x4A3010u;
    // 0x4a3010: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A3010u;
    {
        const bool branch_taken_0x4a3010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A3014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3010u;
        // 0x4a3014: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3010) {
            ctx->pc = 0x4A3030u;
            goto label_4a3030;
        }
    }
    ctx->pc = 0x4A3018u;
    // 0x4a3018: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4A3018u;
    {
        const bool branch_taken_0x4a3018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3018u;
        // 0x4a301c: 0x9282000c  lbu         $v0, 0xC($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3018) {
            ctx->pc = 0x4A3050u;
            goto label_4a3050;
        }
    }
    ctx->pc = 0x4A3020u;
label_4a3020:
    // 0x4a3020: 0x10760007  beq         $v1, $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A3020u;
    {
        const bool branch_taken_0x4a3020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        ctx->pc = 0x4A3024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3020u;
        // 0x4a3024: 0x2644006c  addiu       $a0, $s2, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3020) {
            ctx->pc = 0x4A3040u;
            goto label_4a3040;
        }
    }
    ctx->pc = 0x4A3028u;
    // 0x4a3028: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4A3028u;
    {
        const bool branch_taken_0x4a3028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3028u;
        // 0x4a302c: 0x9282000c  lbu         $v0, 0xC($s4) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3028) {
            ctx->pc = 0x4A3050u;
            goto label_4a3050;
        }
    }
    ctx->pc = 0x4A3030u;
label_4a3030:
    // 0x4a3030: 0xc128b6c  jal         func_4A2DB0
    ctx->pc = 0x4A3030u;
    SET_GPR_U32(ctx, 31, 0x4A3038u);
    ctx->pc = 0x4A3034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3030u;
    // 0x4a3034: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2DB0u, 0x4A3030u, 0x4A3038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3038u;
label_4a3038:
    // 0x4a3038: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A3038u;
    {
        const bool branch_taken_0x4a3038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3038u;
        // 0x4a303c: 0x202880b  movn        $s1, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3038) {
            ctx->pc = 0x4A304Cu;
            goto label_4a304c;
        }
    }
    ctx->pc = 0x4A3040u;
label_4a3040:
    // 0x4a3040: 0xc128b20  jal         func_4A2C80
    ctx->pc = 0x4A3040u;
    SET_GPR_U32(ctx, 31, 0x4A3048u);
    ctx->pc = 0x4A3044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A3040u;
    // 0x4a3044: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A2C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2C80u, 0x4A3040u, 0x4A3048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A3048u;
label_4a3048:
    // 0x4a3048: 0x202880b  movn        $s1, $s0, $v0
    ctx->pc = 0x4a3048u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
label_4a304c:
    // 0x4a304c: 0x9282000c  lbu         $v0, 0xC($s4)
    ctx->pc = 0x4a304cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
label_4a3050:
    // 0x4a3050: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4a3050u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4a3054: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x4a3054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a3058: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4A3058u;
    {
        const bool branch_taken_0x4a3058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3058u;
        // 0x4a305c: 0x26b50014  addiu       $s5, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a3058) {
            ctx->pc = 0x4A2FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a2fe0;
        }
    }
    ctx->pc = 0x4A3060u;
label_4a3060:
    // 0x4a3060: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4a3060u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a3064: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4a3064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a3068: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4a3068u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a306c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4a306cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a3070: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4a3070u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a3074: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4a3074u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a3078: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4a3078u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a307c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4a307cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a3080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a3080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a3084: 0x3e00008  jr          $ra
    ctx->pc = 0x4A3084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A3084u;
        // 0x4a3088: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A3084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A308Cu;
    // 0x4a308c: 0x0  nop
    ctx->pc = 0x4a308cu;
    // NOP
}
