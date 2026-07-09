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

// Function: sub_0059E088
// Address: 0x59e088 - 0x59e1e0
void sub_0059E088_0x59e088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059E088_0x59e088");
#endif

    switch (ctx->pc) {
        case 0x59e0acu: goto label_59e0ac;
        case 0x59e10cu: goto label_59e10c;
        case 0x59e11cu: goto label_59e11c;
        case 0x59e124u: goto label_59e124;
        case 0x59e128u: goto label_59e128;
        case 0x59e138u: goto label_59e138;
        case 0x59e168u: goto label_59e168;
        case 0x59e174u: goto label_59e174;
        case 0x59e188u: goto label_59e188;
        case 0x59e1c8u: goto label_59e1c8;
        default: break;
    }

    ctx->pc = 0x59e088u;

    // 0x59e088: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x59e088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59e08c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x59e08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59e090: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x59e090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x59e094: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x59e094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59e098: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x59e098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e09c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x59e09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x59e0a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59e0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59e0a4: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E0A4u;
    SET_GPR_U32(ctx, 31, 0x59E0ACu);
    ctx->pc = 0x59E0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E0A4u;
    // 0x59e0a8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E0A4u, 0x59E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E0ACu;
label_59e0ac:
    // 0x59e0ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59e0acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e0b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59e0b4: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x59e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x59e0b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x59E0B8u;
    {
        const bool branch_taken_0x59e0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E0B8u;
        // 0x59e0bc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e0b8) {
            ctx->pc = 0x59E0CCu;
            goto label_59e0cc;
        }
    }
    ctx->pc = 0x59E0C0u;
    // 0x59e0c0: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x59e0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x59e0c4: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x59e0c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e0c8: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x59e0c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_59e0cc:
    // 0x59e0cc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x59E0CCu;
    {
        const bool branch_taken_0x59e0cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E0CCu;
        // 0x59e0d0: 0x92450005  lbu         $a1, 0x5($s2) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e0cc) {
            ctx->pc = 0x59E0F0u;
            goto label_59e0f0;
        }
    }
    ctx->pc = 0x59E0D4u;
    // 0x59e0d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59e0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59e0d8: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x59e0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x59e0dc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x59e0dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e0e0: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x59e0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x59e0e4: 0x224180a  movz        $v1, $s1, $a0
    ctx->pc = 0x59e0e4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
    // 0x59e0e8: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x59e0e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x59e0ec: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x59e0ecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_59e0f0:
    // 0x59e0f0: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x59e0f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x59e0f4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x59E0F4u;
    {
        const bool branch_taken_0x59e0f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E0F4u;
        // 0x59e0f8: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e0f4) {
            ctx->pc = 0x59E14Cu;
            goto label_59e14c;
        }
    }
    ctx->pc = 0x59E0FCu;
    // 0x59e0fc: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x59E0FCu;
    {
        const bool branch_taken_0x59e0fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x59e0fc) {
            ctx->pc = 0x59E14Cu;
            goto label_59e14c;
        }
    }
    ctx->pc = 0x59E104u;
    // 0x59e104: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x59E104u;
    SET_GPR_U32(ctx, 31, 0x59E10Cu);
    ctx->pc = 0x59E108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E104u;
    // 0x59e108: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x59E104u, 0x59E10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E10Cu;
label_59e10c:
    // 0x59e10c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59e10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e110: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x59e110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x59e114: 0xc148c42  jal         func_523108
    ctx->pc = 0x59E114u;
    SET_GPR_U32(ctx, 31, 0x59E11Cu);
    ctx->pc = 0x59E118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E114u;
    // 0x59e118: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x59E114u, 0x59E11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E11Cu;
label_59e11c:
    // 0x59e11c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x59E11Cu;
    SET_GPR_U32(ctx, 31, 0x59E124u);
    ctx->pc = 0x59E120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E11Cu;
    // 0x59e120: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x59E11Cu, 0x59E124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E124u;
label_59e124:
    // 0x59e124: 0x92450005  lbu         $a1, 0x5($s2)
    ctx->pc = 0x59e124u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
label_59e128:
    // 0x59e128: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x59e128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e12c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59e12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e130: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x59E130u;
    SET_GPR_U32(ctx, 31, 0x59E138u);
    ctx->pc = 0x59E134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E130u;
    // 0x59e134: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x59E130u, 0x59E138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E138u;
label_59e138:
    // 0x59e138: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x59e138u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x59e13c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x59E13Cu;
    {
        const bool branch_taken_0x59e13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59e13c) {
            ctx->pc = 0x59E140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59E13Cu;
            // 0x59e140: 0x92450005  lbu         $a1, 0x5($s2) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59E128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59e128;
        }
    }
    ctx->pc = 0x59E144u;
    // 0x59e144: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x59e144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x59e148: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x59e148u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
label_59e14c:
    // 0x59e14c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59E14Cu;
    {
        const bool branch_taken_0x59e14c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E14Cu;
        // 0x59e150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e14c) {
            ctx->pc = 0x59E15Cu;
            goto label_59e15c;
        }
    }
    ctx->pc = 0x59E154u;
    // 0x59e154: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x59e154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x59e158: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x59e158u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_59e15c:
    // 0x59e15c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x59E15Cu;
    {
        const bool branch_taken_0x59e15c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E15Cu;
        // 0x59e160: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e15c) {
            ctx->pc = 0x59E194u;
            goto label_59e194;
        }
    }
    ctx->pc = 0x59E164u;
    // 0x59e164: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x59e164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_59e168:
    // 0x59e168: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59e168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e16c: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x59E16Cu;
    SET_GPR_U32(ctx, 31, 0x59E174u);
    ctx->pc = 0x59E170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E16Cu;
    // 0x59e170: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x59E16Cu, 0x59E174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E174u;
label_59e174:
    // 0x59e174: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x59e174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e178: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59e178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59e17c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x59e17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59e180: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x59E180u;
    SET_GPR_U32(ctx, 31, 0x59E188u);
    ctx->pc = 0x59E184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E180u;
    // 0x59e184: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x59E180u, 0x59E188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E188u;
label_59e188:
    // 0x59e188: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x59e188u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x59e18c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x59E18Cu;
    {
        const bool branch_taken_0x59e18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59E190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E18Cu;
        // 0x59e190: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59e18c) {
            ctx->pc = 0x59E168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59e168;
        }
    }
    ctx->pc = 0x59E194u;
label_59e194:
    // 0x59e194: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x59e194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59e198: 0xa2400004  sb          $zero, 0x4($s2)
    ctx->pc = 0x59e198u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x59e19c: 0xa2420005  sb          $v0, 0x5($s2)
    ctx->pc = 0x59e19cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x59e1a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x59e1a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59e1a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59e1a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59e1a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x59e1a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59e1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59e1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59e1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x59E1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E1B0u;
        // 0x59e1b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E1B8u;
    // 0x59e1b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59e1b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59e1bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59e1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59e1c0: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59E1C0u;
    SET_GPR_U32(ctx, 31, 0x59E1C8u);
    ctx->pc = 0x59E1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59E1C0u;
    // 0x59e1c4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59E1C0u, 0x59E1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59E1C8u;
label_59e1c8:
    // 0x59e1c8: 0x90420004  lbu         $v0, 0x4($v0)
    ctx->pc = 0x59e1c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x59e1cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59e1ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59e1d0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x59e1d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x59e1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x59E1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59E1D4u;
        // 0x59e1d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59E1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59E1DCu;
    // 0x59e1dc: 0x0  nop
    ctx->pc = 0x59e1dcu;
    // NOP
}
