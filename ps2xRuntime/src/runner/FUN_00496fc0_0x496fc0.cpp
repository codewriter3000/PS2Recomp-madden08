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

// Function: FUN_00496fc0
// Address: 0x496fc0 - 0x4970e8
void FUN_00496fc0_0x496fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00496fc0_0x496fc0");
#endif

    switch (ctx->pc) {
        case 0x496fd8u: goto label_496fd8;
        default: break;
    }

    ctx->pc = 0x496fc0u;

    // 0x496fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x496fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x496fc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x496fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x496fc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x496fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496fcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x496fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x496fd0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x496FD0u;
    SET_GPR_U32(ctx, 31, 0x496FD8u);
    ctx->pc = 0x496FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496FD0u;
    // 0x496fd4: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x496FD0u, 0x496FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496FD8u;
label_496fd8:
    // 0x496fd8: 0x92030037  lbu         $v1, 0x37($s0)
    ctx->pc = 0x496fd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 55)));
    // 0x496fdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x496fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496fe0: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x496fe0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x496fe4: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x496FE4u;
    {
        const bool branch_taken_0x496fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496FE4u;
        // 0x496fe8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496fe4) {
            ctx->pc = 0x4970D0u;
            goto label_4970d0;
        }
    }
    ctx->pc = 0x496FECu;
    // 0x496fec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x496fecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x496ff0: 0x2442e020  addiu       $v0, $v0, -0x1FE0
    ctx->pc = 0x496ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959136));
    // 0x496ff4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x496ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x496ff8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x496ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x496ffc: 0x800008  jr          $a0
    ctx->pc = 0x496FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x497004u: goto label_497004;
            case 0x497024u: goto label_497024;
            case 0x497068u: goto label_497068;
            case 0x497094u: goto label_497094;
            case 0x4970B4u: goto label_4970b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x496FFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x497004u;
label_497004:
    // 0x497004: 0x92040036  lbu         $a0, 0x36($s0)
    ctx->pc = 0x497004u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x497008: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x497008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x49700c: 0x10820030  beq         $a0, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x49700Cu;
    {
        const bool branch_taken_0x49700c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x497010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49700Cu;
        // 0x497010: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49700c) {
            ctx->pc = 0x4970D0u;
            goto label_4970d0;
        }
    }
    ctx->pc = 0x497014u;
    // 0x497014: 0x1082002e  beq         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x497014u;
    {
        const bool branch_taken_0x497014 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x497018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497014u;
        // 0x497018: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497014) {
            ctx->pc = 0x4970D0u;
            goto label_4970d0;
        }
    }
    ctx->pc = 0x49701Cu;
    // 0x49701c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x49701Cu;
    {
        const bool branch_taken_0x49701c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49701Cu;
        // 0x497020: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49701c) {
            ctx->pc = 0x4970D8u;
            goto label_4970d8;
        }
    }
    ctx->pc = 0x497024u;
label_497024:
    // 0x497024: 0x92040036  lbu         $a0, 0x36($s0)
    ctx->pc = 0x497024u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x497028: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x497028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x49702c: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x49702Cu;
    {
        const bool branch_taken_0x49702c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x497030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49702Cu;
        // 0x497030: 0x28820005  slti        $v0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49702c) {
            ctx->pc = 0x497094u;
            goto label_497094;
        }
    }
    ctx->pc = 0x497034u;
    // 0x497034: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x497034u;
    {
        const bool branch_taken_0x497034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x497038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497034u;
        // 0x497038: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497034) {
            ctx->pc = 0x49704Cu;
            goto label_49704c;
        }
    }
    ctx->pc = 0x49703Cu;
    // 0x49703c: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x49703Cu;
    {
        const bool branch_taken_0x49703c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x497040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49703Cu;
        // 0x497040: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49703c) {
            ctx->pc = 0x497094u;
            goto label_497094;
        }
    }
    ctx->pc = 0x497044u;
    // 0x497044: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x497044u;
    {
        const bool branch_taken_0x497044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497044u;
        // 0x497048: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497044) {
            ctx->pc = 0x4970D8u;
            goto label_4970d8;
        }
    }
    ctx->pc = 0x49704Cu;
label_49704c:
    // 0x49704c: 0x2882000b  slti        $v0, $a0, 0xB
    ctx->pc = 0x49704cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x497050: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x497050u;
    {
        const bool branch_taken_0x497050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x497054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497050u;
        // 0x497054: 0x28820009  slti        $v0, $a0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x497050) {
            ctx->pc = 0x4970D0u;
            goto label_4970d0;
        }
    }
    ctx->pc = 0x497058u;
    // 0x497058: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x497058u;
    {
        const bool branch_taken_0x497058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497058u;
        // 0x49705c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497058) {
            ctx->pc = 0x497094u;
            goto label_497094;
        }
    }
    ctx->pc = 0x497060u;
    // 0x497060: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x497060u;
    {
        const bool branch_taken_0x497060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497060u;
        // 0x497064: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497060) {
            ctx->pc = 0x4970D8u;
            goto label_4970d8;
        }
    }
    ctx->pc = 0x497068u;
label_497068:
    // 0x497068: 0x92020036  lbu         $v0, 0x36($s0)
    ctx->pc = 0x497068u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x49706c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x49706cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x497070: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x497070u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x497074: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x497074u;
    {
        const bool branch_taken_0x497074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x497078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497074u;
        // 0x497078: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497074) {
            ctx->pc = 0x4970D0u;
            goto label_4970d0;
        }
    }
    ctx->pc = 0x49707Cu;
    // 0x49707c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x49707cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x497080: 0x2442e050  addiu       $v0, $v0, -0x1FB0
    ctx->pc = 0x497080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959184));
    // 0x497084: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x497084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x497088: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x497088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49708c: 0x800008  jr          $a0
    ctx->pc = 0x49708Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x497094u: goto label_497094;
            case 0x49709Cu: goto label_49709c;
            case 0x4970D0u: goto label_4970d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49708Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x497094u;
label_497094:
    // 0x497094: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x497094u;
    {
        const bool branch_taken_0x497094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497094u;
        // 0x497098: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497094) {
            ctx->pc = 0x4970D4u;
            goto label_4970d4;
        }
    }
    ctx->pc = 0x49709Cu;
label_49709c:
    // 0x49709c: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x49709Cu;
    {
        const bool branch_taken_0x49709c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4970A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49709Cu;
        // 0x4970a0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49709c) {
            ctx->pc = 0x4970D4u;
            goto label_4970d4;
        }
    }
    ctx->pc = 0x4970A4u;
    // 0x4970a4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x4970a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x4970a8: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4970a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4970ac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4970ACu;
    {
        const bool branch_taken_0x4970ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4970B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4970ACu;
        // 0x4970b0: 0x2180b  movn        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4970ac) {
            ctx->pc = 0x4970D4u;
            goto label_4970d4;
        }
    }
    ctx->pc = 0x4970B4u;
label_4970b4:
    // 0x4970b4: 0x92040036  lbu         $a0, 0x36($s0)
    ctx->pc = 0x4970b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x4970b8: 0x2882000b  slti        $v0, $a0, 0xB
    ctx->pc = 0x4970b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4970bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4970BCu;
    {
        const bool branch_taken_0x4970bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4970C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4970BCu;
        // 0x4970c0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4970bc) {
            ctx->pc = 0x4970D4u;
            goto label_4970d4;
        }
    }
    ctx->pc = 0x4970C4u;
    // 0x4970c4: 0x28820009  slti        $v0, $a0, 0x9
    ctx->pc = 0x4970c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x4970c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4970C8u;
    {
        const bool branch_taken_0x4970c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4970CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4970C8u;
        // 0x4970cc: 0x2180a  movz        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4970c8) {
            ctx->pc = 0x4970D4u;
            goto label_4970d4;
        }
    }
    ctx->pc = 0x4970D0u;
label_4970d0:
    // 0x4970d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4970d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4970d4:
    // 0x4970d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4970d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4970d8:
    // 0x4970d8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4970d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4970dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4970dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4970e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4970E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4970E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4970E0u;
        // 0x4970e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4970E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4970E8u;
}
