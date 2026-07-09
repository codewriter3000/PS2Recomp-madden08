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

// Function: sub_0068D018
// Address: 0x68d018 - 0x68d170
void sub_0068D018_0x68d018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068D018_0x68d018");
#endif

    switch (ctx->pc) {
        case 0x68d054u: goto label_68d054;
        case 0x68d0c0u: goto label_68d0c0;
        case 0x68d0d8u: goto label_68d0d8;
        case 0x68d0e8u: goto label_68d0e8;
        case 0x68d0fcu: goto label_68d0fc;
        case 0x68d114u: goto label_68d114;
        case 0x68d12cu: goto label_68d12c;
        case 0x68d134u: goto label_68d134;
        case 0x68d13cu: goto label_68d13c;
        case 0x68d144u: goto label_68d144;
        case 0x68d14cu: goto label_68d14c;
        case 0x68d154u: goto label_68d154;
        case 0x68d15cu: goto label_68d15c;
        default: break;
    }

    ctx->pc = 0x68d018u;

    // 0x68d018: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68d018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68d01c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68D01Cu;
    {
        const bool branch_taken_0x68d01c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x68D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D01Cu;
        // 0x68d020: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d01c) {
            ctx->pc = 0x68D030u;
            goto label_68d030;
        }
    }
    ctx->pc = 0x68D024u;
    // 0x68d024: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68d024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68d028: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x68D028u;
    {
        const bool branch_taken_0x68d028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D028u;
        // 0x68d02c: 0x8c44b63c  lw          $a0, -0x49C4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d028) {
            ctx->pc = 0x68D038u;
            goto label_68d038;
        }
    }
    ctx->pc = 0x68D030u;
label_68d030:
    // 0x68d030: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68d030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68d034: 0x8c44b640  lw          $a0, -0x49C0($v0)
    ctx->pc = 0x68d034u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x86B640u));
label_68d038:
    // 0x68d038: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x68d038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68d03c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x68d03cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d040: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x68d040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d044: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x68d044u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d048: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x68d048u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d04c: 0xc191200  jal         func_644800
    ctx->pc = 0x68D04Cu;
    SET_GPR_U32(ctx, 31, 0x68D054u);
    ctx->pc = 0x68D050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D04Cu;
    // 0x68d050: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x68D04Cu, 0x68D054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D054u;
label_68d054:
    // 0x68d054: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x68d054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d058: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68d058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68d05c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x68d05cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x68d060: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x68d060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x68d064: 0x3e00008  jr          $ra
    ctx->pc = 0x68D064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D064u;
        // 0x68d068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D06Cu;
    // 0x68d06c: 0x0  nop
    ctx->pc = 0x68d06cu;
    // NOP
    // 0x68d070: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x68d070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x68d074: 0x0  nop
    ctx->pc = 0x68d074u;
    // NOP
    // 0x68d078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68d078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68d07c: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x68d07cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x68d080: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68d080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68d084: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68d084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68d088: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68d088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68d08c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x68d08cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x68d090: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x68D090u;
    {
        const bool branch_taken_0x68d090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D090u;
        // 0x68d094: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d090) {
            ctx->pc = 0x68D15Cu;
            goto label_68d15c;
        }
    }
    ctx->pc = 0x68D098u;
    // 0x68d098: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x68d098u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x68d09c: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x68D09Cu;
    {
        const bool branch_taken_0x68d09c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D09Cu;
        // 0x68d0a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68d09c) {
            ctx->pc = 0x68D160u;
            goto label_68d160;
        }
    }
    ctx->pc = 0x68D0A4u;
    // 0x68d0a4: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x68d0a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x68d0a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68d0a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d0ac: 0x2610cf40  addiu       $s0, $s0, -0x30C0
    ctx->pc = 0x68d0acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954816));
    // 0x68d0b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x68d0b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68d0b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68d0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d0b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68D0B8u;
    SET_GPR_U32(ctx, 31, 0x68D0C0u);
    ctx->pc = 0x68D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D0B8u;
    // 0x68d0bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68D0B8u, 0x68D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D0C0u;
label_68d0c0:
    // 0x68d0c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x68d0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d0c4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68d0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68d0c8: 0x2451b620  addiu       $s1, $v0, -0x49E0
    ctx->pc = 0x68d0c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948384));
    // 0x68d0cc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x68d0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d0d0: 0xc1a32aa  jal         func_68CAA8
    ctx->pc = 0x68D0D0u;
    SET_GPR_U32(ctx, 31, 0x68D0D8u);
    ctx->pc = 0x68D0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D0D0u;
    // 0x68d0d4: 0xae230020  sw          $v1, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68CAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CAA8u, 0x68D0D0u, 0x68D0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D0D8u;
label_68d0d8:
    // 0x68d0d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68d0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68d0dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x68d0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d0e0: 0xc1a316c  jal         func_68C5B0
    ctx->pc = 0x68D0E0u;
    SET_GPR_U32(ctx, 31, 0x68D0E8u);
    ctx->pc = 0x68D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D0E0u;
    // 0x68d0e4: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C5B0u, 0x68D0E0u, 0x68D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D0E8u;
label_68d0e8:
    // 0x68d0e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68d0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d0ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x68d0ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d0f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x68d0f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d0f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68D0F4u;
    SET_GPR_U32(ctx, 31, 0x68D0FCu);
    ctx->pc = 0x68D0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D0F4u;
    // 0x68d0f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68D0F4u, 0x68D0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D0FCu;
label_68d0fc:
    // 0x68d0fc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x68d0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d100: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x68d100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x68d104: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x68D104u;
    {
        const bool branch_taken_0x68d104 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x68d104) {
            ctx->pc = 0x68D134u;
            goto label_68d134;
        }
    }
    ctx->pc = 0x68D10Cu;
    // 0x68d10c: 0xc1a32aa  jal         func_68CAA8
    ctx->pc = 0x68D10Cu;
    SET_GPR_U32(ctx, 31, 0x68D114u);
    ctx->pc = 0x68CAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68CAA8u, 0x68D10Cu, 0x68D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D114u;
label_68d114:
    // 0x68d114: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x68d114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68d118: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x68d118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d11c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68d11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68d120: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x68d120u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x68d124: 0xc1a316c  jal         func_68C5B0
    ctx->pc = 0x68D124u;
    SET_GPR_U32(ctx, 31, 0x68D12Cu);
    ctx->pc = 0x68D128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D124u;
    // 0x68d128: 0xae23001c  sw          $v1, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C5B0u, 0x68D124u, 0x68D12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D12Cu;
label_68d12c:
    // 0x68d12c: 0xc1a30e6  jal         func_68C398
    ctx->pc = 0x68D12Cu;
    SET_GPR_U32(ctx, 31, 0x68D134u);
    ctx->pc = 0x68C398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C398u, 0x68D12Cu, 0x68D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D134u;
label_68d134:
    // 0x68d134: 0xc1a1e96  jal         func_687A58
    ctx->pc = 0x68D134u;
    SET_GPR_U32(ctx, 31, 0x68D13Cu);
    ctx->pc = 0x687A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687A58u, 0x68D134u, 0x68D13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D13Cu;
label_68d13c:
    // 0x68d13c: 0xc1a1eaa  jal         func_687AA8
    ctx->pc = 0x68D13Cu;
    SET_GPR_U32(ctx, 31, 0x68D144u);
    ctx->pc = 0x687AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687AA8u, 0x68D13Cu, 0x68D144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D144u;
label_68d144:
    // 0x68d144: 0xc1a1bfa  jal         func_686FE8
    ctx->pc = 0x68D144u;
    SET_GPR_U32(ctx, 31, 0x68D14Cu);
    ctx->pc = 0x686FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686FE8u, 0x68D144u, 0x68D14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D14Cu;
label_68d14c:
    // 0x68d14c: 0xc1a1e2e  jal         func_6878B8
    ctx->pc = 0x68D14Cu;
    SET_GPR_U32(ctx, 31, 0x68D154u);
    ctx->pc = 0x68D150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D14Cu;
    // 0x68d150: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6878B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6878B8u, 0x68D14Cu, 0x68D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D154u;
label_68d154:
    // 0x68d154: 0xc1ba5ec  jal         func_6E97B0
    ctx->pc = 0x68D154u;
    SET_GPR_U32(ctx, 31, 0x68D15Cu);
    ctx->pc = 0x68D158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68D154u;
    // 0x68d158: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97B0u, 0x68D154u, 0x68D15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68D15Cu;
label_68d15c:
    // 0x68d15c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68d15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_68d160:
    // 0x68d160: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68d160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68d164: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68d164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68d168: 0x3e00008  jr          $ra
    ctx->pc = 0x68D168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68D16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68D168u;
        // 0x68d16c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68D168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68D170u;
}
