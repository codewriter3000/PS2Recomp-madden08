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

// Function: sub_001A0F70
// Address: 0x1a0f70 - 0x1a1170
void sub_001A0F70_0x1a0f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0F70_0x1a0f70");
#endif

    switch (ctx->pc) {
        case 0x1a0fc8u: goto label_1a0fc8;
        case 0x1a0fe8u: goto label_1a0fe8;
        case 0x1a1010u: goto label_1a1010;
        case 0x1a1030u: goto label_1a1030;
        case 0x1a1040u: goto label_1a1040;
        case 0x1a10d4u: goto label_1a10d4;
        case 0x1a1124u: goto label_1a1124;
        case 0x1a113cu: goto label_1a113c;
        default: break;
    }

    ctx->pc = 0x1a0f70u;

    // 0x1a0f70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a0f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a0f74: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1a0f74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1a0f78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a0f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a0f7c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a0f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a0f80: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1a0f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x1a0f84: 0x24a59700  addiu       $a1, $a1, -0x6900
    ctx->pc = 0x1a0f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940416));
    // 0x1a0f88: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1a0f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x1a0f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a0f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0f90: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1a0f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x1a0f94: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1a0f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a0f98: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x1a0f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x1a0f9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a0f9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0fa0: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x1a0fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x1a0fa4: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x1a0fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x1a0fa8: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x1a0fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x1a0fac: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x1a0facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x1a0fb0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x1a0fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x1a0fb4: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x1a0fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x1a0fb8: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1a0fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1a0fbc: 0xa7a00054  sh          $zero, 0x54($sp)
    ctx->pc = 0x1a0fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a0fc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A0FC0u;
    SET_GPR_U32(ctx, 31, 0x1A0FC8u);
    ctx->pc = 0x1A0FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0FC0u;
    // 0x1a0fc4: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A0FC0u, 0x1A0FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0FC8u;
label_1a0fc8:
    // 0x1a0fc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a0fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0fcc: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1A0FCCu;
    {
        const bool branch_taken_0x1a0fcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FCCu;
        // 0x1a0fd0: 0x27a200b4  addiu       $v0, $sp, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0fcc) {
            ctx->pc = 0x1A10E0u;
            goto label_1a10e0;
        }
    }
    ctx->pc = 0x1A0FD4u;
    // 0x1a0fd4: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x1a0fd4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a0fd8: 0x27b40080  addiu       $s4, $sp, 0x80
    ctx->pc = 0x1a0fd8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a0fdc: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1a0fdcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1a0fe0: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1a0fe0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1a0fe4: 0x0  nop
    ctx->pc = 0x1a0fe4u;
    // NOP
label_1a0fe8:
    // 0x1a0fe8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a0fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0fec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1a0fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1a0ff0: 0x26e59740  addiu       $a1, $s7, -0x68C0
    ctx->pc = 0x1a0ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294940480));
    // 0x1a0ff4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1a0ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1a0ff8: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x1a0ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1a0ffc: 0x27a800a4  addiu       $t0, $sp, 0xA4
    ctx->pc = 0x1a0ffcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1a1000: 0x27a900a8  addiu       $t1, $sp, 0xA8
    ctx->pc = 0x1a1000u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1a1004: 0x27aa00ac  addiu       $t2, $sp, 0xAC
    ctx->pc = 0x1a1004u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1a1008: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A1008u;
    SET_GPR_U32(ctx, 31, 0x1A1010u);
    ctx->pc = 0x1A100Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1008u;
    // 0x1a100c: 0x27ab00b0  addiu       $t3, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A1008u, 0x1A1010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1010u;
label_1a1010:
    // 0x1a1010: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a1010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1014: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1A1014u;
    {
        const bool branch_taken_0x1a1014 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1014u;
        // 0x1a1018: 0x8fa700b4  lw          $a3, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1014) {
            ctx->pc = 0x1A10E0u;
            goto label_1a10e0;
        }
    }
    ctx->pc = 0x1A101Cu;
    // 0x1a101c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1a101cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1020: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x1a1020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1a1024: 0x8fa500a8  lw          $a1, 0xA8($sp)
    ctx->pc = 0x1a1024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1a1028: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x1A1028u;
    SET_GPR_U32(ctx, 31, 0x1A1030u);
    ctx->pc = 0x1A102Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1028u;
    // 0x1a102c: 0x8fa600ac  lw          $a2, 0xAC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1A1028u, 0x1A1030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1030u;
label_1a1030:
    // 0x1a1030: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x1a1030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1a1034: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1a1034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1038: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x1A1038u;
    SET_GPR_U32(ctx, 31, 0x1A1040u);
    ctx->pc = 0x1A103Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1038u;
    // 0x1a103c: 0x8fa500ac  lw          $a1, 0xAC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1A1038u, 0x1A1040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1040u;
label_1a1040:
    // 0x1a1040: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1a1040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a1044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a1044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1048: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1a1048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1a104c: 0x26c595f8  addiu       $a1, $s6, -0x6A08
    ctx->pc = 0x1a104cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294940152));
    // 0x1a1050: 0x8fb00088  lw          $s0, 0x88($sp)
    ctx->pc = 0x1a1050u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a1054: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1a1054u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a1058: 0x8fb30074  lw          $s3, 0x74($sp)
    ctx->pc = 0x1a1058u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1a105c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a105cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a1060: 0x8fb20078  lw          $s2, 0x78($sp)
    ctx->pc = 0x1a1060u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1a1064: 0x2821821  addu        $v1, $s4, $v0
    ctx->pc = 0x1a1064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1a1068: 0x8fb10080  lw          $s1, 0x80($sp)
    ctx->pc = 0x1a1068u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a106c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1a106cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1a1070: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1a1070u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a1074: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1a1074u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a1078: 0x8faf0084  lw          $t7, 0x84($sp)
    ctx->pc = 0x1a1078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1a107c: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x1a107cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x1a1080: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x1a1080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a1084: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1a1084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a1088: 0x8fac0094  lw          $t4, 0x94($sp)
    ctx->pc = 0x1a1088u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1a108c: 0x8fad0098  lw          $t5, 0x98($sp)
    ctx->pc = 0x1a108cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a1090: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x1a1090u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a1094: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x1a1094u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a1098: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x1a1098u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1a109c: 0x8fa90068  lw          $t1, 0x68($sp)
    ctx->pc = 0x1a109cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1a10a0: 0x8faa006c  lw          $t2, 0x6C($sp)
    ctx->pc = 0x1a10a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1a10a4: 0x8fab0070  lw          $t3, 0x70($sp)
    ctx->pc = 0x1a10a4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a10a8: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x1a10a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x1a10ac: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1a10acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1a10b0: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x1a10b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x1a10b4: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x1a10b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x1a10b8: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x1a10b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
    // 0x1a10bc: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1a10bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1a10c0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x1a10c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x1a10c4: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x1a10c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x1a10c8: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x1a10c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x1a10cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A10CCu;
    SET_GPR_U32(ctx, 31, 0x1A10D4u);
    ctx->pc = 0x1A10D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A10CCu;
    // 0x1a10d0: 0xafae0048  sw          $t6, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A10CCu, 0x1A10D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A10D4u;
label_1a10d4:
    // 0x1a10d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a10d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a10d8: 0x1200ffc3  beqz        $s0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1A10D8u;
    {
        const bool branch_taken_0x1a10d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A10DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10D8u;
        // 0x1a10dc: 0x27a200b4  addiu       $v0, $sp, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a10d8) {
            ctx->pc = 0x1A0FE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a0fe8;
        }
    }
    ctx->pc = 0x1A10E0u;
label_1a10e0:
    // 0x1a10e0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A10E0u;
    {
        const bool branch_taken_0x1a10e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A10E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10E0u;
        // 0x1a10e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a10e0) {
            ctx->pc = 0x1A1104u;
            goto label_1a1104;
        }
    }
    ctx->pc = 0x1A10E8u;
    // 0x1a10e8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a10e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a10ec: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A10ECu;
    {
        const bool branch_taken_0x1a10ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A10F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10ECu;
        // 0x1a10f0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a10ec) {
            ctx->pc = 0x1A1104u;
            goto label_1a1104;
        }
    }
    ctx->pc = 0x1A10F4u;
    // 0x1a10f4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A10F4u;
    {
        const bool branch_taken_0x1a10f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A10F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10F4u;
        // 0x1a10f8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a10f4) {
            ctx->pc = 0x1A1104u;
            goto label_1a1104;
        }
    }
    ctx->pc = 0x1A10FCu;
    // 0x1a10fc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A10FCu;
    {
        const bool branch_taken_0x1a10fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A10FCu;
        // 0x1a1100: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a10fc) {
            ctx->pc = 0x1A110Cu;
            goto label_1a110c;
        }
    }
    ctx->pc = 0x1A1104u;
label_1a1104:
    // 0x1a1104: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a110c:
    // 0x1a110c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A110Cu;
    {
        const bool branch_taken_0x1a110c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A110Cu;
        // 0x1a1110: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a110c) {
            ctx->pc = 0x1A112Cu;
            goto label_1a112c;
        }
    }
    ctx->pc = 0x1A1114u;
    // 0x1a1114: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1114u;
    {
        const bool branch_taken_0x1a1114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1114u;
        // 0x1a1118: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1114) {
            ctx->pc = 0x1A113Cu;
            goto label_1a113c;
        }
    }
    ctx->pc = 0x1A111Cu;
    // 0x1a111c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A111Cu;
    SET_GPR_U32(ctx, 31, 0x1A1124u);
    ctx->pc = 0x1A1120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A111Cu;
    // 0x1a1120: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A111Cu, 0x1A1124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1124u;
label_1a1124:
    // 0x1a1124: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1124u;
    {
        const bool branch_taken_0x1a1124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1124u;
        // 0x1a1128: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1124) {
            ctx->pc = 0x1A113Cu;
            goto label_1a113c;
        }
    }
    ctx->pc = 0x1A112Cu;
label_1a112c:
    // 0x1a112c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A112Cu;
    {
        const bool branch_taken_0x1a112c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A112Cu;
        // 0x1a1130: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a112c) {
            ctx->pc = 0x1A1140u;
            goto label_1a1140;
        }
    }
    ctx->pc = 0x1A1134u;
    // 0x1a1134: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A1134u;
    SET_GPR_U32(ctx, 31, 0x1A113Cu);
    ctx->pc = 0x1A1138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1134u;
    // 0x1a1138: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A1134u, 0x1A113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A113Cu;
label_1a113c:
    // 0x1a113c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a113cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a1140:
    // 0x1a1140: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1a1140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a1144: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1a1144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1a1148: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1a1148u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a114c: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1a114cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a1150: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x1a1150u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a1154: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x1a1154u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a1158: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x1a1158u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a115c: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x1a115cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a1160: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x1a1160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a1164: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1164u;
        // 0x1a1168: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A116Cu;
    // 0x1a116c: 0x0  nop
    ctx->pc = 0x1a116cu;
    // NOP
}
