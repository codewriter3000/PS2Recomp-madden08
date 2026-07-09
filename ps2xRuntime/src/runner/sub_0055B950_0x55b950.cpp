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

// Function: sub_0055B950
// Address: 0x55b950 - 0x55bb18
void sub_0055B950_0x55b950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055B950_0x55b950");
#endif

    switch (ctx->pc) {
        case 0x55b974u: goto label_55b974;
        case 0x55b99cu: goto label_55b99c;
        case 0x55b9b0u: goto label_55b9b0;
        case 0x55b9c4u: goto label_55b9c4;
        case 0x55b9d0u: goto label_55b9d0;
        case 0x55b9d8u: goto label_55b9d8;
        case 0x55b9e8u: goto label_55b9e8;
        case 0x55ba1cu: goto label_55ba1c;
        case 0x55ba40u: goto label_55ba40;
        case 0x55ba48u: goto label_55ba48;
        case 0x55ba58u: goto label_55ba58;
        case 0x55ba68u: goto label_55ba68;
        case 0x55ba78u: goto label_55ba78;
        case 0x55ba88u: goto label_55ba88;
        case 0x55baa0u: goto label_55baa0;
        case 0x55bab0u: goto label_55bab0;
        case 0x55bab8u: goto label_55bab8;
        case 0x55bad0u: goto label_55bad0;
        case 0x55baecu: goto label_55baec;
        case 0x55baf4u: goto label_55baf4;
        default: break;
    }

    ctx->pc = 0x55b950u;

    // 0x55b950: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x55b950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x55b954: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x55b954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x55b958: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x55b958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x55b95c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x55b95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x55b960: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x55b960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x55b964: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x55b964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x55b968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55b968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55b96c: 0xc152826  jal         func_54A098
    ctx->pc = 0x55B96Cu;
    SET_GPR_U32(ctx, 31, 0x55B974u);
    ctx->pc = 0x54A098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A098u, 0x55B96Cu, 0x55B974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B974u;
label_55b974:
    // 0x55b974: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x55b974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x55b978: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x55b978u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x55b97c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55B97Cu;
    {
        const bool branch_taken_0x55b97c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B97Cu;
        // 0x55b980: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b97c) {
            ctx->pc = 0x55B98Cu;
            goto label_55b98c;
        }
    }
    ctx->pc = 0x55B984u;
    // 0x55b984: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x55b984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x55b988: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x55b988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_55b98c:
    // 0x55b98c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x55B98Cu;
    {
        const bool branch_taken_0x55b98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55b98c) {
            ctx->pc = 0x55B9B8u;
            goto label_55b9b8;
        }
    }
    ctx->pc = 0x55B994u;
    // 0x55b994: 0xc15709a  jal         func_55C268
    ctx->pc = 0x55B994u;
    SET_GPR_U32(ctx, 31, 0x55B99Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x55B994u, 0x55B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B99Cu;
label_55b99c:
    // 0x55b99c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x55b99cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55b9a0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55B9A0u;
    {
        const bool branch_taken_0x55b9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x55b9a0) {
            ctx->pc = 0x55B9B8u;
            goto label_55b9b8;
        }
    }
    ctx->pc = 0x55B9A8u;
    // 0x55b9a8: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x55B9A8u;
    SET_GPR_U32(ctx, 31, 0x55B9B0u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x55B9A8u, 0x55B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B9B0u;
label_55b9b0:
    // 0x55b9b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55B9B0u;
    {
        const bool branch_taken_0x55b9b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B9B0u;
        // 0x55b9b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b9b0) {
            ctx->pc = 0x55B9CCu;
            goto label_55b9cc;
        }
    }
    ctx->pc = 0x55B9B8u;
label_55b9b8:
    // 0x55b9b8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x55b9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x55b9bc: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x55B9BCu;
    SET_GPR_U32(ctx, 31, 0x55B9C4u);
    ctx->pc = 0x55B9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B9BCu;
    // 0x55b9c0: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x55B9BCu, 0x55B9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B9C4u;
label_55b9c4:
    // 0x55b9c4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x55B9C4u;
    {
        const bool branch_taken_0x55b9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B9C4u;
        // 0x55b9c8: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b9c4) {
            ctx->pc = 0x55B9F8u;
            goto label_55b9f8;
        }
    }
    ctx->pc = 0x55B9CCu;
label_55b9cc:
    // 0x55b9cc: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x55b9ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_55b9d0:
    // 0x55b9d0: 0xc151478  jal         func_5451E0
    ctx->pc = 0x55B9D0u;
    SET_GPR_U32(ctx, 31, 0x55B9D8u);
    ctx->pc = 0x55B9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B9D0u;
    // 0x55b9d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x55B9D0u, 0x55B9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B9D8u;
label_55b9d8:
    // 0x55b9d8: 0x50510004  beql        $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x55B9D8u;
    {
        const bool branch_taken_0x55b9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x55b9d8) {
            ctx->pc = 0x55B9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55B9D8u;
            // 0x55b9dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55B9ECu;
            goto label_55b9ec;
        }
    }
    ctx->pc = 0x55B9E0u;
    // 0x55b9e0: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x55B9E0u;
    SET_GPR_U32(ctx, 31, 0x55B9E8u);
    ctx->pc = 0x55B9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B9E0u;
    // 0x55b9e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x55B9E0u, 0x55B9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B9E8u;
label_55b9e8:
    // 0x55b9e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x55b9e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_55b9ec:
    // 0x55b9ec: 0x2e020013  sltiu       $v0, $s0, 0x13
    ctx->pc = 0x55b9ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x55b9f0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x55B9F0u;
    {
        const bool branch_taken_0x55b9f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B9F0u;
        // 0x55b9f4: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b9f0) {
            ctx->pc = 0x55B9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55b9d0;
        }
    }
    ctx->pc = 0x55B9F8u;
label_55b9f8:
    // 0x55b9f8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55B9F8u;
    {
        const bool branch_taken_0x55b9f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B9F8u;
        // 0x55b9fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b9f8) {
            ctx->pc = 0x55BA08u;
            goto label_55ba08;
        }
    }
    ctx->pc = 0x55BA00u;
    // 0x55ba00: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x55ba00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x55ba04: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x55ba04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_55ba08:
    // 0x55ba08: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x55BA08u;
    {
        const bool branch_taken_0x55ba08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55ba08) {
            ctx->pc = 0x55BA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55BA08u;
            // 0x55ba0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55BA24u;
            goto label_55ba24;
        }
    }
    ctx->pc = 0x55BA10u;
    // 0x55ba10: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x55ba10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x55ba14: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x55BA14u;
    SET_GPR_U32(ctx, 31, 0x55BA1Cu);
    ctx->pc = 0x55BA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BA14u;
    // 0x55ba18: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x55BA14u, 0x55BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BA1Cu;
label_55ba1c:
    // 0x55ba1c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x55BA1Cu;
    {
        const bool branch_taken_0x55ba1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55ba1c) {
            ctx->pc = 0x55BA98u;
            goto label_55ba98;
        }
    }
    ctx->pc = 0x55BA24u;
label_55ba24:
    // 0x55ba24: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x55ba24u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x55ba28: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x55ba28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x55ba2c: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x55ba2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55ba30: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x55ba30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55ba34: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x55ba34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x55ba38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x55ba38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ba3c: 0x0  nop
    ctx->pc = 0x55ba3cu;
    // NOP
label_55ba40:
    // 0x55ba40: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x55BA40u;
    SET_GPR_U32(ctx, 31, 0x55BA48u);
    ctx->pc = 0x55BA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BA40u;
    // 0x55ba44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x55BA40u, 0x55BA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BA48u;
label_55ba48:
    // 0x55ba48: 0x50510010  beql        $v0, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x55BA48u;
    {
        const bool branch_taken_0x55ba48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x55ba48) {
            ctx->pc = 0x55BA4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55BA48u;
            // 0x55ba4c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55BA8Cu;
            goto label_55ba8c;
        }
    }
    ctx->pc = 0x55BA50u;
    // 0x55ba50: 0xc1f46c4  jal         func_7D1B10
    ctx->pc = 0x55BA50u;
    SET_GPR_U32(ctx, 31, 0x55BA58u);
    ctx->pc = 0x55BA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BA50u;
    // 0x55ba54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B10u, 0x55BA50u, 0x55BA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BA58u;
label_55ba58:
    // 0x55ba58: 0x5454000c  bnel        $v0, $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x55BA58u;
    {
        const bool branch_taken_0x55ba58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x55ba58) {
            ctx->pc = 0x55BA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55BA58u;
            // 0x55ba5c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55BA8Cu;
            goto label_55ba8c;
        }
    }
    ctx->pc = 0x55BA60u;
    // 0x55ba60: 0xc15709a  jal         func_55C268
    ctx->pc = 0x55BA60u;
    SET_GPR_U32(ctx, 31, 0x55BA68u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x55BA60u, 0x55BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BA68u;
label_55ba68:
    // 0x55ba68: 0x14530005  bne         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x55BA68u;
    {
        const bool branch_taken_0x55ba68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x55ba68) {
            ctx->pc = 0x55BA80u;
            goto label_55ba80;
        }
    }
    ctx->pc = 0x55BA70u;
    // 0x55ba70: 0xc151478  jal         func_5451E0
    ctx->pc = 0x55BA70u;
    SET_GPR_U32(ctx, 31, 0x55BA78u);
    ctx->pc = 0x55BA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BA70u;
    // 0x55ba74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x55BA70u, 0x55BA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BA78u;
label_55ba78:
    // 0x55ba78: 0x50520004  beql        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x55BA78u;
    {
        const bool branch_taken_0x55ba78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x55ba78) {
            ctx->pc = 0x55BA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55BA78u;
            // 0x55ba7c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55BA8Cu;
            goto label_55ba8c;
        }
    }
    ctx->pc = 0x55BA80u;
label_55ba80:
    // 0x55ba80: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x55BA80u;
    SET_GPR_U32(ctx, 31, 0x55BA88u);
    ctx->pc = 0x55BA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BA80u;
    // 0x55ba84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x55BA80u, 0x55BA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BA88u;
label_55ba88:
    // 0x55ba88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x55ba88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_55ba8c:
    // 0x55ba8c: 0x2e020013  sltiu       $v0, $s0, 0x13
    ctx->pc = 0x55ba8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x55ba90: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x55BA90u;
    {
        const bool branch_taken_0x55ba90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BA90u;
        // 0x55ba94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ba90) {
            ctx->pc = 0x55BA40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55ba40;
        }
    }
    ctx->pc = 0x55BA98u;
label_55ba98:
    // 0x55ba98: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x55BA98u;
    SET_GPR_U32(ctx, 31, 0x55BAA0u);
    ctx->pc = 0x55BA9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BA98u;
    // 0x55ba9c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x55BA98u, 0x55BAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BAA0u;
label_55baa0:
    // 0x55baa0: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x55BAA0u;
    {
        const bool branch_taken_0x55baa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55baa0) {
            ctx->pc = 0x55BAA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55BAA0u;
            // 0x55baa4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55BAF8u;
            goto label_55baf8;
        }
    }
    ctx->pc = 0x55BAA8u;
    // 0x55baa8: 0xc11b612  jal         func_46D848
    ctx->pc = 0x55BAA8u;
    SET_GPR_U32(ctx, 31, 0x55BAB0u);
    ctx->pc = 0x46D848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D848u, 0x55BAA8u, 0x55BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BAB0u;
label_55bab0:
    // 0x55bab0: 0xc184b64  jal         func_612D90
    ctx->pc = 0x55BAB0u;
    SET_GPR_U32(ctx, 31, 0x55BAB8u);
    ctx->pc = 0x612D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612D90u, 0x55BAB0u, 0x55BAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BAB8u;
label_55bab8:
    // 0x55bab8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55babc: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55babcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55bac0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55BAC0u;
    {
        const bool branch_taken_0x55bac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BAC0u;
        // 0x55bac4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55bac0) {
            ctx->pc = 0x55BAD8u;
            goto label_55bad8;
        }
    }
    ctx->pc = 0x55BAC8u;
    // 0x55bac8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55BAC8u;
    SET_GPR_U32(ctx, 31, 0x55BAD0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55BAC8u, 0x55BAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BAD0u;
label_55bad0:
    // 0x55bad0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55BAD0u;
    {
        const bool branch_taken_0x55bad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BAD0u;
        // 0x55bad4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55bad0) {
            ctx->pc = 0x55BADCu;
            goto label_55badc;
        }
    }
    ctx->pc = 0x55BAD8u;
label_55bad8:
    // 0x55bad8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55bad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55badc:
    // 0x55badc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55BADCu;
    {
        const bool branch_taken_0x55badc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55badc) {
            ctx->pc = 0x55BAECu;
            goto label_55baec;
        }
    }
    ctx->pc = 0x55BAE4u;
    // 0x55bae4: 0xc1036f2  jal         func_40DBC8
    ctx->pc = 0x55BAE4u;
    SET_GPR_U32(ctx, 31, 0x55BAECu);
    ctx->pc = 0x40DBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DBC8u, 0x55BAE4u, 0x55BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BAECu;
label_55baec:
    // 0x55baec: 0xc14d284  jal         func_534A10
    ctx->pc = 0x55BAECu;
    SET_GPR_U32(ctx, 31, 0x55BAF4u);
    ctx->pc = 0x534A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534A10u, 0x55BAECu, 0x55BAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BAF4u;
label_55baf4:
    // 0x55baf4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x55baf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_55baf8:
    // 0x55baf8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x55baf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x55bafc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x55bafcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55bb00: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x55bb00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55bb04: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x55bb04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55bb08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55bb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55bb0c: 0x3e00008  jr          $ra
    ctx->pc = 0x55BB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BB0Cu;
        // 0x55bb10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55BB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55BB14u;
    // 0x55bb14: 0x0  nop
    ctx->pc = 0x55bb14u;
    // NOP
}
