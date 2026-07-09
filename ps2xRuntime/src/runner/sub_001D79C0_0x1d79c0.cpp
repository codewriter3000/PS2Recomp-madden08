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

// Function: sub_001D79C0
// Address: 0x1d79c0 - 0x1d7fe0
void sub_001D79C0_0x1d79c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D79C0_0x1d79c0");
#endif

    switch (ctx->pc) {
        case 0x1d7a10u: goto label_1d7a10;
        case 0x1d7a18u: goto label_1d7a18;
        case 0x1d7a30u: goto label_1d7a30;
        case 0x1d7a64u: goto label_1d7a64;
        case 0x1d7a8cu: goto label_1d7a8c;
        case 0x1d7aa0u: goto label_1d7aa0;
        case 0x1d7ac8u: goto label_1d7ac8;
        case 0x1d7ae4u: goto label_1d7ae4;
        case 0x1d7b00u: goto label_1d7b00;
        case 0x1d7b58u: goto label_1d7b58;
        case 0x1d7bd8u: goto label_1d7bd8;
        case 0x1d7c54u: goto label_1d7c54;
        case 0x1d7c88u: goto label_1d7c88;
        case 0x1d7c9cu: goto label_1d7c9c;
        case 0x1d7ce8u: goto label_1d7ce8;
        case 0x1d7cfcu: goto label_1d7cfc;
        case 0x1d7d38u: goto label_1d7d38;
        case 0x1d7d4cu: goto label_1d7d4c;
        case 0x1d7d60u: goto label_1d7d60;
        case 0x1d7d74u: goto label_1d7d74;
        case 0x1d7da0u: goto label_1d7da0;
        case 0x1d7de0u: goto label_1d7de0;
        case 0x1d7e60u: goto label_1d7e60;
        case 0x1d7ee0u: goto label_1d7ee0;
        case 0x1d7f60u: goto label_1d7f60;
        default: break;
    }

    ctx->pc = 0x1d79c0u;

    // 0x1d79c0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1d79c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1d79c4: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x1d79c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x1d79c8: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x1d79c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x1d79cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d79ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d79d0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1d79d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1d79d4: 0x30b700ff  andi        $s7, $a1, 0xFF
    ctx->pc = 0x1d79d4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1d79d8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x1d79d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x1d79dc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1d79dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d79e0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x1d79e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x1d79e4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1d79e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d79e8: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x1d79e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x1d79ec: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x1d79ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x1d79f0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x1d79f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x1d79f4: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x1d79f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x1d79f8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1d79f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1d79fc: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x1d79fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x1d7a00: 0xafa8005c  sw          $t0, 0x5C($sp)
    ctx->pc = 0x1d7a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 8));
    // 0x1d7a04: 0xafa90060  sw          $t1, 0x60($sp)
    ctx->pc = 0x1d7a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 9));
    // 0x1d7a08: 0xc065e1e  jal         func_197878
    ctx->pc = 0x1D7A08u;
    SET_GPR_U32(ctx, 31, 0x1D7A10u);
    ctx->pc = 0x1D7A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7A08u;
    // 0x1d7a0c: 0xa3a00040  sb          $zero, 0x40($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1D7A08u, 0x1D7A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7A10u;
label_1d7a10:
    // 0x1d7a10: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1D7A10u;
    SET_GPR_U32(ctx, 31, 0x1D7A18u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1D7A10u, 0x1D7A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7A18u;
label_1d7a18:
    // 0x1d7a18: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d7a18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d7a1c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1d7a1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7a20: 0x24a52960  addiu       $a1, $a1, 0x2960
    ctx->pc = 0x1d7a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10592));
    // 0x1d7a24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7a28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D7A28u;
    SET_GPR_U32(ctx, 31, 0x1D7A30u);
    ctx->pc = 0x1D7A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7A28u;
    // 0x1d7a2c: 0x27a60041  addiu       $a2, $sp, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D7A28u, 0x1D7A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7A30u;
label_1d7a30:
    // 0x1d7a30: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1d7a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d7a34: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1d7a34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7a38: 0x166000ba  bnez        $s3, . + 4 + (0xBA << 2)
    ctx->pc = 0x1D7A38u;
    {
        const bool branch_taken_0x1d7a38 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7A38u;
        // 0x1d7a3c: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7a38) {
            ctx->pc = 0x1D7D24u;
            goto label_1d7d24;
        }
    }
    ctx->pc = 0x1D7A40u;
    // 0x1d7a40: 0x92420045  lbu         $v0, 0x45($s2)
    ctx->pc = 0x1d7a40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 69)));
    // 0x1d7a44: 0x92430047  lbu         $v1, 0x47($s2)
    ctx->pc = 0x1d7a44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 71)));
    // 0x1d7a48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d7a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d7a4c: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7A4Cu;
    {
        const bool branch_taken_0x1d7a4c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1D7A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7A4Cu;
        // 0x1d7a50: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7a4c) {
            ctx->pc = 0x1D7A68u;
            goto label_1d7a68;
        }
    }
    ctx->pc = 0x1D7A54u;
    // 0x1d7a54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7a58: 0x24a57838  addiu       $a1, $a1, 0x7838
    ctx->pc = 0x1d7a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30776));
    // 0x1d7a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D7A5Cu;
    SET_GPR_U32(ctx, 31, 0x1D7A64u);
    ctx->pc = 0x1D7A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7A5Cu;
    // 0x1d7a60: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D7A5Cu, 0x1D7A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7A64u;
label_1d7a64:
    // 0x1d7a64: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1d7a64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7a68:
    // 0x1d7a68: 0x166000af  bnez        $s3, . + 4 + (0xAF << 2)
    ctx->pc = 0x1D7A68u;
    {
        const bool branch_taken_0x1d7a68 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7A68u;
        // 0x1d7a6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7a68) {
            ctx->pc = 0x1D7D28u;
            goto label_1d7d28;
        }
    }
    ctx->pc = 0x1D7A70u;
    // 0x1d7a70: 0x92420044  lbu         $v0, 0x44($s2)
    ctx->pc = 0x1d7a70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d7a74: 0x92430046  lbu         $v1, 0x46($s2)
    ctx->pc = 0x1d7a74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x1d7a78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d7a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d7a7c: 0x18400076  blez        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x1D7A7Cu;
    {
        const bool branch_taken_0x1d7a7c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x1d7a7c) {
            ctx->pc = 0x1D7C58u;
            goto label_1d7c58;
        }
    }
    ctx->pc = 0x1D7A84u;
    // 0x1d7a84: 0xc075802  jal         func_1D6008
    ctx->pc = 0x1D7A84u;
    SET_GPR_U32(ctx, 31, 0x1D7A8Cu);
    ctx->pc = 0x1D7A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7A84u;
    // 0x1d7a88: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6008u, 0x1D7A84u, 0x1D7A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7A8Cu;
label_1d7a8c:
    // 0x1d7a8c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7A8Cu;
    {
        const bool branch_taken_0x1d7a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7A8Cu;
        // 0x1d7a90: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7a8c) {
            ctx->pc = 0x1D7AA8u;
            goto label_1d7aa8;
        }
    }
    ctx->pc = 0x1D7A94u;
    // 0x1d7a94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d7a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7a98: 0xc0754e0  jal         func_1D5380
    ctx->pc = 0x1D7A98u;
    SET_GPR_U32(ctx, 31, 0x1D7AA0u);
    ctx->pc = 0x1D7A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7A98u;
    // 0x1d7a9c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5380u, 0x1D7A98u, 0x1D7AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7AA0u;
label_1d7aa0:
    // 0x1d7aa0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1d7aa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7aa4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1d7aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_1d7aa8:
    // 0x1d7aa8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d7aa8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7aac: 0x24423c48  addiu       $v0, $v0, 0x3C48
    ctx->pc = 0x1d7aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15432));
    // 0x1d7ab0: 0x16600059  bnez        $s3, . + 4 + (0x59 << 2)
    ctx->pc = 0x1D7AB0u;
    {
        const bool branch_taken_0x1d7ab0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7AB0u;
        // 0x1d7ab4: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ab0) {
            ctx->pc = 0x1D7C18u;
            goto label_1d7c18;
        }
    }
    ctx->pc = 0x1D7AB8u;
    // 0x1d7ab8: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x1d7ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d7abc: 0x3c110012  lui         $s1, 0x12
    ctx->pc = 0x1d7abcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
    // 0x1d7ac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7ac4: 0x0  nop
    ctx->pc = 0x1d7ac4u;
    // NOP
label_1d7ac8:
    // 0x1d7ac8: 0x26257860  addiu       $a1, $s1, 0x7860
    ctx->pc = 0x1d7ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 30816));
    // 0x1d7acc: 0x26863c48  addiu       $a2, $s4, 0x3C48
    ctx->pc = 0x1d7accu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 15432));
    // 0x1d7ad0: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x1d7ad0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1d7ad4: 0x27a8004c  addiu       $t0, $sp, 0x4C
    ctx->pc = 0x1d7ad4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x1d7ad8: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1d7ad8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7adc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D7ADCu;
    SET_GPR_U32(ctx, 31, 0x1D7AE4u);
    ctx->pc = 0x1D7AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7ADCu;
    // 0x1d7ae0: 0x27aa0054  addiu       $t2, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D7ADCu, 0x1D7AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7AE4u;
label_1d7ae4:
    // 0x1d7ae4: 0x93a30040  lbu         $v1, 0x40($sp)
    ctx->pc = 0x1d7ae4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d7ae8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7AE8u;
    {
        const bool branch_taken_0x1d7ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7AE8u;
        // 0x1d7aec: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ae8) {
            ctx->pc = 0x1D7B04u;
            goto label_1d7b04;
        }
    }
    ctx->pc = 0x1D7AF0u;
    // 0x1d7af0: 0x16600049  bnez        $s3, . + 4 + (0x49 << 2)
    ctx->pc = 0x1D7AF0u;
    {
        const bool branch_taken_0x1d7af0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7AF0u;
        // 0x1d7af4: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7af0) {
            ctx->pc = 0x1D7C18u;
            goto label_1d7c18;
        }
    }
    ctx->pc = 0x1D7AF8u;
    // 0x1d7af8: 0xc065ca8  jal         func_1972A0
    ctx->pc = 0x1D7AF8u;
    SET_GPR_U32(ctx, 31, 0x1D7B00u);
    ctx->pc = 0x1D7AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7AF8u;
    // 0x1d7afc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972A0u, 0x1D7AF8u, 0x1D7B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7B00u;
label_1d7b00:
    // 0x1d7b00: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1d7b00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7b04:
    // 0x1d7b04: 0x16600044  bnez        $s3, . + 4 + (0x44 << 2)
    ctx->pc = 0x1D7B04u;
    {
        const bool branch_taken_0x1d7b04 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B04u;
        // 0x1d7b08: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b04) {
            ctx->pc = 0x1D7C18u;
            goto label_1d7c18;
        }
    }
    ctx->pc = 0x1D7B0Cu;
    // 0x1d7b0c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x1d7b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1d7b10: 0x54620020  bnel        $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D7B10u;
    {
        const bool branch_taken_0x1d7b10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d7b10) {
            ctx->pc = 0x1D7B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7B10u;
            // 0x1d7b14: 0x92450046  lbu         $a1, 0x46($s2) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7B94u;
            goto label_1d7b94;
        }
    }
    ctx->pc = 0x1D7B18u;
    // 0x1d7b18: 0x92450044  lbu         $a1, 0x44($s2)
    ctx->pc = 0x1d7b18u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d7b1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7b20: 0x8fab0050  lw          $t3, 0x50($sp)
    ctx->pc = 0x1d7b20u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d7b24: 0x265102a  slt         $v0, $s3, $a1
    ctx->pc = 0x1d7b24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d7b28: 0x8fa90054  lw          $t1, 0x54($sp)
    ctx->pc = 0x1d7b28u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1d7b2c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D7B2Cu;
    {
        const bool branch_taken_0x1d7b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B2Cu;
        // 0x1d7b30: 0x8fac0044  lw          $t4, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b2c) {
            ctx->pc = 0x1D7B78u;
            goto label_1d7b78;
        }
    }
    ctx->pc = 0x1D7B34u;
    // 0x1d7b34: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1d7b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1d7b38: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1d7b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1d7b3c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D7B3Cu;
    {
        const bool branch_taken_0x1d7b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D7B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B3Cu;
        // 0x1d7b40: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b3c) {
            ctx->pc = 0x1D7B78u;
            goto label_1d7b78;
        }
    }
    ctx->pc = 0x1D7B44u;
    // 0x1d7b44: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1d7b44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7b48: 0x26430010  addiu       $v1, $s2, 0x10
    ctx->pc = 0x1d7b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1d7b4c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1d7b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1d7b50: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1d7b50u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1d7b54: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1d7b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d7b58:
    // 0x1d7b58: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1d7b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1d7b5c: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1d7b5cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d7b60: 0x87102a  slt         $v0, $a0, $a3
    ctx->pc = 0x1d7b60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1d7b64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7B64u;
    {
        const bool branch_taken_0x1d7b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B64u;
        // 0x1d7b68: 0xa82821  addu        $a1, $a1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b64) {
            ctx->pc = 0x1D7B78u;
            goto label_1d7b78;
        }
    }
    ctx->pc = 0x1D7B6Cu;
    // 0x1d7b6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d7b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d7b70: 0x14c2fff9  bne         $a2, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D7B70u;
    {
        const bool branch_taken_0x1d7b70 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D7B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B70u;
        // 0x1d7b74: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b70) {
            ctx->pc = 0x1D7B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7b58;
        }
    }
    ctx->pc = 0x1D7B78u;
label_1d7b78:
    // 0x1d7b78: 0x1691021  addu        $v0, $t3, $t1
    ctx->pc = 0x1d7b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x1d7b7c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1d7b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d7b80: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x1d7b80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d7b84: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x1d7b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x1d7b88: 0x4c1018  mult        $v0, $v0, $t4
    ctx->pc = 0x1d7b88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d7b8c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1D7B8Cu;
    {
        const bool branch_taken_0x1d7b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B8Cu;
        // 0x1d7b90: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b8c) {
            ctx->pc = 0x1D7C10u;
            goto label_1d7c10;
        }
    }
    ctx->pc = 0x1D7B94u;
label_1d7b94:
    // 0x1d7b94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7b98: 0x8fab0050  lw          $t3, 0x50($sp)
    ctx->pc = 0x1d7b98u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d7b9c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1d7b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d7ba0: 0x265102a  slt         $v0, $s3, $a1
    ctx->pc = 0x1d7ba0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d7ba4: 0x8fa90054  lw          $t1, 0x54($sp)
    ctx->pc = 0x1d7ba4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1d7ba8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D7BA8u;
    {
        const bool branch_taken_0x1d7ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7BA8u;
        // 0x1d7bac: 0x8fac0044  lw          $t4, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ba8) {
            ctx->pc = 0x1D7BF8u;
            goto label_1d7bf8;
        }
    }
    ctx->pc = 0x1D7BB0u;
    // 0x1d7bb0: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x1d7bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1d7bb4: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1d7bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1d7bb8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D7BB8u;
    {
        const bool branch_taken_0x1d7bb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D7BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7BB8u;
        // 0x1d7bbc: 0x1691021  addu        $v0, $t3, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7bb8) {
            ctx->pc = 0x1D7BFCu;
            goto label_1d7bfc;
        }
    }
    ctx->pc = 0x1D7BC0u;
    // 0x1d7bc0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x1d7bc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7bc4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1d7bc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7bc8: 0x2643002c  addiu       $v1, $s2, 0x2C
    ctx->pc = 0x1d7bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x1d7bcc: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1d7bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1d7bd0: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x1d7bd0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x1d7bd4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1d7bd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d7bd8:
    // 0x1d7bd8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1d7bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1d7bdc: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1d7bdcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d7be0: 0x88102a  slt         $v0, $a0, $t0
    ctx->pc = 0x1d7be0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1d7be4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7BE4u;
    {
        const bool branch_taken_0x1d7be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7BE4u;
        // 0x1d7be8: 0xaa2821  addu        $a1, $a1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7be4) {
            ctx->pc = 0x1D7BF8u;
            goto label_1d7bf8;
        }
    }
    ctx->pc = 0x1D7BECu;
    // 0x1d7bec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d7becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d7bf0: 0x14e2fff9  bne         $a3, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D7BF0u;
    {
        const bool branch_taken_0x1d7bf0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D7BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7BF0u;
        // 0x1d7bf4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7bf0) {
            ctx->pc = 0x1D7BD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7bd8;
        }
    }
    ctx->pc = 0x1D7BF8u;
label_1d7bf8:
    // 0x1d7bf8: 0x1691021  addu        $v0, $t3, $t1
    ctx->pc = 0x1d7bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
label_1d7bfc:
    // 0x1d7bfc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1d7bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d7c00: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x1d7c00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d7c04: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1d7c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1d7c08: 0x4c1018  mult        $v0, $v0, $t4
    ctx->pc = 0x1d7c08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d7c0c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1d7c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1d7c10:
    // 0x1d7c10: 0x1260ffad  beqz        $s3, . + 4 + (-0x53 << 2)
    ctx->pc = 0x1D7C10u;
    {
        const bool branch_taken_0x1d7c10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C10u;
        // 0x1d7c14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c10) {
            ctx->pc = 0x1D7AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7ac8;
        }
    }
    ctx->pc = 0x1D7C18u;
label_1d7c18:
    // 0x1d7c18: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7C18u;
    {
        const bool branch_taken_0x1d7c18 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C18u;
        // 0x1d7c1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c18) {
            ctx->pc = 0x1D7C3Cu;
            goto label_1d7c3c;
        }
    }
    ctx->pc = 0x1D7C20u;
    // 0x1d7c20: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d7c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d7c24: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7C24u;
    {
        const bool branch_taken_0x1d7c24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D7C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C24u;
        // 0x1d7c28: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c24) {
            ctx->pc = 0x1D7C3Cu;
            goto label_1d7c3c;
        }
    }
    ctx->pc = 0x1D7C2Cu;
    // 0x1d7c2c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7C2Cu;
    {
        const bool branch_taken_0x1d7c2c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D7C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C2Cu;
        // 0x1d7c30: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c2c) {
            ctx->pc = 0x1D7C3Cu;
            goto label_1d7c3c;
        }
    }
    ctx->pc = 0x1D7C34u;
    // 0x1d7c34: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7C34u;
    {
        const bool branch_taken_0x1d7c34 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D7C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C34u;
        // 0x1d7c38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c34) {
            ctx->pc = 0x1D7C44u;
            goto label_1d7c44;
        }
    }
    ctx->pc = 0x1D7C3Cu;
label_1d7c3c:
    // 0x1d7c3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d7c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7c40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d7c44:
    // 0x1d7c44: 0x16c20004  bne         $s6, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7C44u;
    {
        const bool branch_taken_0x1d7c44 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D7C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C44u;
        // 0x1d7c48: 0x3980b  movn        $s3, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c44) {
            ctx->pc = 0x1D7C58u;
            goto label_1d7c58;
        }
    }
    ctx->pc = 0x1D7C4Cu;
    // 0x1d7c4c: 0xc0757da  jal         func_1D5F68
    ctx->pc = 0x1D7C4Cu;
    SET_GPR_U32(ctx, 31, 0x1D7C54u);
    ctx->pc = 0x1D7C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7C4Cu;
    // 0x1d7c50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5F68u, 0x1D7C4Cu, 0x1D7C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7C54u;
label_1d7c54:
    // 0x1d7c54: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1d7c54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d7c58:
    // 0x1d7c58: 0x56600033  bnel        $s3, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x1D7C58u;
    {
        const bool branch_taken_0x1d7c58 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7c58) {
            ctx->pc = 0x1D7C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7C58u;
            // 0x1d7c5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7D28u;
            goto label_1d7d28;
        }
    }
    ctx->pc = 0x1D7C60u;
    // 0x1d7c60: 0x92420045  lbu         $v0, 0x45($s2)
    ctx->pc = 0x1d7c60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 69)));
    // 0x1d7c64: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D7C64u;
    {
        const bool branch_taken_0x1d7c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C64u;
        // 0x1d7c68: 0x262102a  slt         $v0, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c64) {
            ctx->pc = 0x1D7CBCu;
            goto label_1d7cbc;
        }
    }
    ctx->pc = 0x1D7C6Cu;
    // 0x1d7c6c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D7C6Cu;
    {
        const bool branch_taken_0x1d7c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7c6c) {
            ctx->pc = 0x1D7CBCu;
            goto label_1d7cbc;
        }
    }
    ctx->pc = 0x1D7C74u;
    // 0x1d7c74: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x1d7c74u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x1d7c78: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x1d7c78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d7c7c: 0x2650001c  addiu       $s0, $s2, 0x1C
    ctx->pc = 0x1d7c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x1d7c80: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x1d7c80u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x1d7c84: 0x0  nop
    ctx->pc = 0x1d7c84u;
    // NOP
label_1d7c88:
    // 0x1d7c88: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d7c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d7c8c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d7c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7c90: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x1d7c90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1d7c94: 0xc075026  jal         func_1D4098
    ctx->pc = 0x1D7C94u;
    SET_GPR_U32(ctx, 31, 0x1D7C9Cu);
    ctx->pc = 0x1D7C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7C94u;
    // 0x1d7c98: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4098u, 0x1D7C94u, 0x1D7C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7C9Cu;
label_1d7c9c:
    // 0x1d7c9c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d7c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7ca0: 0x92430045  lbu         $v1, 0x45($s2)
    ctx->pc = 0x1d7ca0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 69)));
    // 0x1d7ca4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1d7ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1d7ca8: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x1d7ca8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1d7cac: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1d7cacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d7cb0: 0x296a021  addu        $s4, $s4, $s6
    ctx->pc = 0x1d7cb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x1d7cb4: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D7CB4u;
    {
        const bool branch_taken_0x1d7cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7CB4u;
        // 0x1d7cb8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7cb4) {
            ctx->pc = 0x1D7C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7c88;
        }
    }
    ctx->pc = 0x1D7CBCu;
label_1d7cbc:
    // 0x1d7cbc: 0x1660001a  bnez        $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x1D7CBCu;
    {
        const bool branch_taken_0x1d7cbc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7CBCu;
        // 0x1d7cc0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7cbc) {
            ctx->pc = 0x1D7D28u;
            goto label_1d7d28;
        }
    }
    ctx->pc = 0x1D7CC4u;
    // 0x1d7cc4: 0x92420047  lbu         $v0, 0x47($s2)
    ctx->pc = 0x1d7cc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 71)));
    // 0x1d7cc8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D7CC8u;
    {
        const bool branch_taken_0x1d7cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7CC8u;
        // 0x1d7ccc: 0x262102a  slt         $v0, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7cc8) {
            ctx->pc = 0x1D7D1Cu;
            goto label_1d7d1c;
        }
    }
    ctx->pc = 0x1D7CD0u;
    // 0x1d7cd0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D7CD0u;
    {
        const bool branch_taken_0x1d7cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7cd0) {
            ctx->pc = 0x1D7D1Cu;
            goto label_1d7d1c;
        }
    }
    ctx->pc = 0x1D7CD8u;
    // 0x1d7cd8: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x1d7cd8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x1d7cdc: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x1d7cdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d7ce0: 0x26500038  addiu       $s0, $s2, 0x38
    ctx->pc = 0x1d7ce0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    // 0x1d7ce4: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x1d7ce4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
label_1d7ce8:
    // 0x1d7ce8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d7ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d7cec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d7cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7cf0: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x1d7cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1d7cf4: 0xc075026  jal         func_1D4098
    ctx->pc = 0x1D7CF4u;
    SET_GPR_U32(ctx, 31, 0x1D7CFCu);
    ctx->pc = 0x1D7CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7CF4u;
    // 0x1d7cf8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4098u, 0x1D7CF4u, 0x1D7CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7CFCu;
label_1d7cfc:
    // 0x1d7cfc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d7cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d00: 0x92430047  lbu         $v1, 0x47($s2)
    ctx->pc = 0x1d7d00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 71)));
    // 0x1d7d04: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1d7d04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1d7d08: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x1d7d08u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1d7d0c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1d7d0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d7d10: 0x296a021  addu        $s4, $s4, $s6
    ctx->pc = 0x1d7d10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x1d7d14: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D7D14u;
    {
        const bool branch_taken_0x1d7d14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7D14u;
        // 0x1d7d18: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7d14) {
            ctx->pc = 0x1D7CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7ce8;
        }
    }
    ctx->pc = 0x1D7D1Cu;
label_1d7d1c:
    // 0x1d7d1c: 0x12600015  beqz        $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D7D1Cu;
    {
        const bool branch_taken_0x1d7d1c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7d1c) {
            ctx->pc = 0x1D7D74u;
            goto label_1d7d74;
        }
    }
    ctx->pc = 0x1D7D24u;
label_1d7d24:
    // 0x1d7d24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d7d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1d7d28:
    // 0x1d7d28: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d7d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d7d2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d7d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d30: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D7D30u;
    SET_GPR_U32(ctx, 31, 0x1D7D38u);
    ctx->pc = 0x1D7D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7D30u;
    // 0x1d7d34: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D7D30u, 0x1D7D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7D38u;
label_1d7d38:
    // 0x1d7d38: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1d7d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d7d3c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d7d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d7d40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d7d40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d44: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D7D44u;
    SET_GPR_U32(ctx, 31, 0x1D7D4Cu);
    ctx->pc = 0x1D7D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7D44u;
    // 0x1d7d48: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D7D44u, 0x1D7D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7D4Cu;
label_1d7d4c:
    // 0x1d7d4c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1d7d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d7d50: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d7d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d7d54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d7d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d58: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D7D58u;
    SET_GPR_U32(ctx, 31, 0x1D7D60u);
    ctx->pc = 0x1D7D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7D58u;
    // 0x1d7d5c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D7D58u, 0x1D7D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7D60u;
label_1d7d60:
    // 0x1d7d60: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1d7d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d7d64: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1d7d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d7d68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d7d68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d6c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D7D6Cu;
    SET_GPR_U32(ctx, 31, 0x1D7D74u);
    ctx->pc = 0x1D7D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7D6Cu;
    // 0x1d7d70: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D7D6Cu, 0x1D7D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7D74u;
label_1d7d74:
    // 0x1d7d74: 0x1660000d  bnez        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x1D7D74u;
    {
        const bool branch_taken_0x1d7d74 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7D74u;
        // 0x1d7d78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7d74) {
            ctx->pc = 0x1D7DACu;
            goto label_1d7dac;
        }
    }
    ctx->pc = 0x1D7D7Cu;
    // 0x1d7d7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d7d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7d80: 0x16e2000a  bne         $s7, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D7D80u;
    {
        const bool branch_taken_0x1d7d80 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D7D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7D80u;
        // 0x1d7d84: 0x8fa60044  lw          $a2, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7d80) {
            ctx->pc = 0x1D7DACu;
            goto label_1d7dac;
        }
    }
    ctx->pc = 0x1D7D88u;
    // 0x1d7d88: 0x241000c6  addiu       $s0, $zero, 0xC6
    ctx->pc = 0x1d7d88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
    // 0x1d7d8c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d7d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d7d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d94: 0xd08018  mult        $s0, $a2, $s0
    ctx->pc = 0x1d7d94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1d7d98: 0xc075026  jal         func_1D4098
    ctx->pc = 0x1D7D98u;
    SET_GPR_U32(ctx, 31, 0x1D7DA0u);
    ctx->pc = 0x1D7D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7D98u;
    // 0x1d7d9c: 0x2b08018  mult        $s0, $s5, $s0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4098u, 0x1D7D98u, 0x1D7DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7DA0u;
label_1d7da0:
    // 0x1d7da0: 0x50182b  sltu        $v1, $v0, $s0
    ctx->pc = 0x1d7da0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1d7da4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d7da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7da8: 0x43280a  movz        $a1, $v0, $v1
    ctx->pc = 0x1d7da8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_1d7dac:
    // 0x1d7dac: 0x13c0001f  beqz        $fp, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D7DACu;
    {
        const bool branch_taken_0x1d7dac = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DACu;
        // 0x1d7db0: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7dac) {
            ctx->pc = 0x1D7E2Cu;
            goto label_1d7e2c;
        }
    }
    ctx->pc = 0x1D7DB4u;
    // 0x1d7db4: 0x92420044  lbu         $v0, 0x44($s2)
    ctx->pc = 0x1d7db4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d7db8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D7DB8u;
    {
        const bool branch_taken_0x1d7db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DB8u;
        // 0x1d7dbc: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7db8) {
            ctx->pc = 0x1D7E2Cu;
            goto label_1d7e2c;
        }
    }
    ctx->pc = 0x1D7DC0u;
    // 0x1d7dc0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1d7dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7dc4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1d7dc4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7dc8: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x1d7dc8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d7dcc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1d7dccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7dd0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1d7dd0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1d7dd4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1d7dd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7dd8: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1d7dd8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1d7ddc: 0x0  nop
    ctx->pc = 0x1d7ddcu;
    // NOP
label_1d7de0:
    // 0x1d7de0: 0x16ec0008  bne         $s7, $t4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7DE0u;
    {
        const bool branch_taken_0x1d7de0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 12));
        ctx->pc = 0x1D7DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DE0u;
        // 0x1d7de4: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7de0) {
            ctx->pc = 0x1D7E04u;
            goto label_1d7e04;
        }
    }
    ctx->pc = 0x1D7DE8u;
    // 0x1d7de8: 0x50aa0001  beql        $a1, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D7DE8u;
    {
        const bool branch_taken_0x1d7de8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        if (branch_taken_0x1d7de8) {
            ctx->pc = 0x1D7DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7DE8u;
            // 0x1d7dec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7DF0u;
            goto label_1d7df0;
        }
    }
    ctx->pc = 0x1D7DF0u;
label_1d7df0:
    // 0x1d7df0: 0x4b1018  mult        $v0, $v0, $t3
    ctx->pc = 0x1d7df0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d7df4: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1d7df4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d7df8: 0x1012  mflo        $v0
    ctx->pc = 0x1d7df8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d7dfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7DFCu;
    {
        const bool branch_taken_0x1d7dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DFCu;
        // 0x1d7e00: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7dfc) {
            ctx->pc = 0x1D7E08u;
            goto label_1d7e08;
        }
    }
    ctx->pc = 0x1D7E04u;
label_1d7e04:
    // 0x1d7e04: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1d7e04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_1d7e08:
    // 0x1d7e08: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x1d7e08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7e0c: 0x92430044  lbu         $v1, 0x44($s2)
    ctx->pc = 0x1d7e0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1d7e10: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1d7e10u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d7e14: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1d7e14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1d7e18: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1d7e18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d7e1c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1d7e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1d7e20: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D7E20u;
    {
        const bool branch_taken_0x1d7e20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E20u;
        // 0x1d7e24: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e20) {
            ctx->pc = 0x1D7DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7de0;
        }
    }
    ctx->pc = 0x1D7E28u;
    // 0x1d7e28: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1d7e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1d7e2c:
    // 0x1d7e2c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D7E2Cu;
    {
        const bool branch_taken_0x1d7e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E2Cu;
        // 0x1d7e30: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e2c) {
            ctx->pc = 0x1D7EACu;
            goto label_1d7eac;
        }
    }
    ctx->pc = 0x1D7E34u;
    // 0x1d7e34: 0x92420045  lbu         $v0, 0x45($s2)
    ctx->pc = 0x1d7e34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 69)));
    // 0x1d7e38: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D7E38u;
    {
        const bool branch_taken_0x1d7e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E38u;
        // 0x1d7e3c: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e38) {
            ctx->pc = 0x1D7EACu;
            goto label_1d7eac;
        }
    }
    ctx->pc = 0x1D7E40u;
    // 0x1d7e40: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x1d7e40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d7e44: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1d7e44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7e48: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x1d7e48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d7e4c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1d7e4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7e50: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1d7e50u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1d7e54: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1d7e54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d7e58: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1d7e58u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1d7e5c: 0x0  nop
    ctx->pc = 0x1d7e5cu;
    // NOP
label_1d7e60:
    // 0x1d7e60: 0x16ec0008  bne         $s7, $t4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7E60u;
    {
        const bool branch_taken_0x1d7e60 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 12));
        ctx->pc = 0x1D7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E60u;
        // 0x1d7e64: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e60) {
            ctx->pc = 0x1D7E84u;
            goto label_1d7e84;
        }
    }
    ctx->pc = 0x1D7E68u;
    // 0x1d7e68: 0x50aa0001  beql        $a1, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D7E68u;
    {
        const bool branch_taken_0x1d7e68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        if (branch_taken_0x1d7e68) {
            ctx->pc = 0x1D7E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7E68u;
            // 0x1d7e6c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7E70u;
            goto label_1d7e70;
        }
    }
    ctx->pc = 0x1D7E70u;
label_1d7e70:
    // 0x1d7e70: 0x4b1018  mult        $v0, $v0, $t3
    ctx->pc = 0x1d7e70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d7e74: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1d7e74u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d7e78: 0x1012  mflo        $v0
    ctx->pc = 0x1d7e78u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d7e7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7E7Cu;
    {
        const bool branch_taken_0x1d7e7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E7Cu;
        // 0x1d7e80: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e7c) {
            ctx->pc = 0x1D7E88u;
            goto label_1d7e88;
        }
    }
    ctx->pc = 0x1D7E84u;
label_1d7e84:
    // 0x1d7e84: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1d7e84u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_1d7e88:
    // 0x1d7e88: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x1d7e88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7e8c: 0x92430045  lbu         $v1, 0x45($s2)
    ctx->pc = 0x1d7e8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 69)));
    // 0x1d7e90: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1d7e90u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d7e94: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1d7e94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1d7e98: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1d7e98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d7e9c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1d7e9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1d7ea0: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D7EA0u;
    {
        const bool branch_taken_0x1d7ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7EA0u;
        // 0x1d7ea4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ea0) {
            ctx->pc = 0x1D7E60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7e60;
        }
    }
    ctx->pc = 0x1D7EA8u;
    // 0x1d7ea8: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1d7ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_1d7eac:
    // 0x1d7eac: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D7EACu;
    {
        const bool branch_taken_0x1d7eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7EACu;
        // 0x1d7eb0: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7eac) {
            ctx->pc = 0x1D7F2Cu;
            goto label_1d7f2c;
        }
    }
    ctx->pc = 0x1D7EB4u;
    // 0x1d7eb4: 0x92420046  lbu         $v0, 0x46($s2)
    ctx->pc = 0x1d7eb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x1d7eb8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D7EB8u;
    {
        const bool branch_taken_0x1d7eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7EB8u;
        // 0x1d7ebc: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7eb8) {
            ctx->pc = 0x1D7F2Cu;
            goto label_1d7f2c;
        }
    }
    ctx->pc = 0x1D7EC0u;
    // 0x1d7ec0: 0x8fa8005c  lw          $t0, 0x5C($sp)
    ctx->pc = 0x1d7ec0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1d7ec4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1d7ec4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7ec8: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x1d7ec8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d7ecc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1d7eccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7ed0: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x1d7ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x1d7ed4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1d7ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d7ed8: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x1d7ed8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
    // 0x1d7edc: 0x0  nop
    ctx->pc = 0x1d7edcu;
    // NOP
label_1d7ee0:
    // 0x1d7ee0: 0x16ec0008  bne         $s7, $t4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7EE0u;
    {
        const bool branch_taken_0x1d7ee0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 12));
        ctx->pc = 0x1D7EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7EE0u;
        // 0x1d7ee4: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ee0) {
            ctx->pc = 0x1D7F04u;
            goto label_1d7f04;
        }
    }
    ctx->pc = 0x1D7EE8u;
    // 0x1d7ee8: 0x50aa0001  beql        $a1, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D7EE8u;
    {
        const bool branch_taken_0x1d7ee8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        if (branch_taken_0x1d7ee8) {
            ctx->pc = 0x1D7EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7EE8u;
            // 0x1d7eec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7EF0u;
            goto label_1d7ef0;
        }
    }
    ctx->pc = 0x1D7EF0u;
label_1d7ef0:
    // 0x1d7ef0: 0x4b1018  mult        $v0, $v0, $t3
    ctx->pc = 0x1d7ef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d7ef4: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1d7ef4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d7ef8: 0x1012  mflo        $v0
    ctx->pc = 0x1d7ef8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d7efc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7EFCu;
    {
        const bool branch_taken_0x1d7efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7EFCu;
        // 0x1d7f00: 0xad020000  sw          $v0, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7efc) {
            ctx->pc = 0x1D7F08u;
            goto label_1d7f08;
        }
    }
    ctx->pc = 0x1D7F04u;
label_1d7f04:
    // 0x1d7f04: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x1d7f04u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
label_1d7f08:
    // 0x1d7f08: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x1d7f08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7f0c: 0x92430046  lbu         $v1, 0x46($s2)
    ctx->pc = 0x1d7f0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 70)));
    // 0x1d7f10: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1d7f10u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d7f14: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x1d7f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x1d7f18: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1d7f18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d7f1c: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1d7f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1d7f20: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D7F20u;
    {
        const bool branch_taken_0x1d7f20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F20u;
        // 0x1d7f24: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f20) {
            ctx->pc = 0x1D7EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7ee0;
        }
    }
    ctx->pc = 0x1D7F28u;
    // 0x1d7f28: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x1d7f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1d7f2c:
    // 0x1d7f2c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D7F2Cu;
    {
        const bool branch_taken_0x1d7f2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F2Cu;
        // 0x1d7f30: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f2c) {
            ctx->pc = 0x1D7FACu;
            goto label_1d7fac;
        }
    }
    ctx->pc = 0x1D7F34u;
    // 0x1d7f34: 0x92420047  lbu         $v0, 0x47($s2)
    ctx->pc = 0x1d7f34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 71)));
    // 0x1d7f38: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D7F38u;
    {
        const bool branch_taken_0x1d7f38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F38u;
        // 0x1d7f3c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f38) {
            ctx->pc = 0x1D7FACu;
            goto label_1d7fac;
        }
    }
    ctx->pc = 0x1D7F40u;
    // 0x1d7f40: 0x8fa90060  lw          $t1, 0x60($sp)
    ctx->pc = 0x1d7f40u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d7f44: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1d7f44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d7f48: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x1d7f48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d7f4c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1d7f4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7f50: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x1d7f50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x1d7f54: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1d7f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d7f58: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1d7f58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1d7f5c: 0x0  nop
    ctx->pc = 0x1d7f5cu;
    // NOP
label_1d7f60:
    // 0x1d7f60: 0x16ec0008  bne         $s7, $t4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7F60u;
    {
        const bool branch_taken_0x1d7f60 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 12));
        ctx->pc = 0x1D7F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F60u;
        // 0x1d7f64: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f60) {
            ctx->pc = 0x1D7F84u;
            goto label_1d7f84;
        }
    }
    ctx->pc = 0x1D7F68u;
    // 0x1d7f68: 0x50aa0001  beql        $a1, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D7F68u;
    {
        const bool branch_taken_0x1d7f68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        if (branch_taken_0x1d7f68) {
            ctx->pc = 0x1D7F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7F68u;
            // 0x1d7f6c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7F70u;
            goto label_1d7f70;
        }
    }
    ctx->pc = 0x1D7F70u;
label_1d7f70:
    // 0x1d7f70: 0x4b1018  mult        $v0, $v0, $t3
    ctx->pc = 0x1d7f70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d7f74: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1d7f74u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1d7f78: 0x1012  mflo        $v0
    ctx->pc = 0x1d7f78u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1d7f7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D7F7Cu;
    {
        const bool branch_taken_0x1d7f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F7Cu;
        // 0x1d7f80: 0xad220000  sw          $v0, 0x0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7f7c) {
            ctx->pc = 0x1D7F88u;
            goto label_1d7f88;
        }
    }
    ctx->pc = 0x1D7F84u;
label_1d7f84:
    // 0x1d7f84: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x1d7f84u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
label_1d7f88:
    // 0x1d7f88: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x1d7f88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7f8c: 0x92430047  lbu         $v1, 0x47($s2)
    ctx->pc = 0x1d7f8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 71)));
    // 0x1d7f90: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1d7f90u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1d7f94: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1d7f94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1d7f98: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1d7f98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d7f9c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1d7f9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1d7fa0: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D7FA0u;
    {
        const bool branch_taken_0x1d7fa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7FA0u;
        // 0x1d7fa4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7fa0) {
            ctx->pc = 0x1D7F60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d7f60;
        }
    }
    ctx->pc = 0x1D7FA8u;
    // 0x1d7fa8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1d7fa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1d7fac:
    // 0x1d7fac: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x1d7facu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1d7fb0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x1d7fb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d7fb4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x1d7fb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d7fb8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x1d7fb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d7fbc: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x1d7fbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d7fc0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x1d7fc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d7fc4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x1d7fc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d7fc8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x1d7fc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d7fcc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1d7fccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d7fd0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1d7fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d7fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7FD4u;
        // 0x1d7fd8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7FDCu;
    // 0x1d7fdc: 0x0  nop
    ctx->pc = 0x1d7fdcu;
    // NOP
}
