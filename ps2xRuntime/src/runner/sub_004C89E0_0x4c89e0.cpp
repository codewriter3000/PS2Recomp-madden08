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

// Function: sub_004C89E0
// Address: 0x4c89e0 - 0x4c9080
void sub_004C89E0_0x4c89e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C89E0_0x4c89e0");
#endif

    switch (ctx->pc) {
        case 0x4c8a2cu: goto label_4c8a2c;
        case 0x4c8a3cu: goto label_4c8a3c;
        case 0x4c8a5cu: goto label_4c8a5c;
        case 0x4c8a68u: goto label_4c8a68;
        case 0x4c8a7cu: goto label_4c8a7c;
        case 0x4c8a94u: goto label_4c8a94;
        case 0x4c8ad8u: goto label_4c8ad8;
        case 0x4c8af0u: goto label_4c8af0;
        case 0x4c8d04u: goto label_4c8d04;
        case 0x4c8d3cu: goto label_4c8d3c;
        case 0x4c8d70u: goto label_4c8d70;
        case 0x4c8d90u: goto label_4c8d90;
        case 0x4c8d9cu: goto label_4c8d9c;
        case 0x4c8e68u: goto label_4c8e68;
        case 0x4c8e94u: goto label_4c8e94;
        case 0x4c8ec4u: goto label_4c8ec4;
        case 0x4c8f00u: goto label_4c8f00;
        case 0x4c8f20u: goto label_4c8f20;
        case 0x4c8f94u: goto label_4c8f94;
        case 0x4c8fa8u: goto label_4c8fa8;
        case 0x4c8fdcu: goto label_4c8fdc;
        default: break;
    }

    ctx->pc = 0x4c89e0u;

    // 0x4c89e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4c89e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4c89e4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4c89e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4c89e8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4c89e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4c89ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4c89ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c89f0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4c89f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4c89f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4c89f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c89f8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4c89f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4c89fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4c89fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8a00: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4c8a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4c8a04: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4c8a04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8a08: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4c8a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4c8a0c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4c8a0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8a10: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4c8a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4c8a14: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C8A14u;
    {
        const bool branch_taken_0x4c8a14 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8A14u;
        // 0x4c8a18: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8a14) {
            ctx->pc = 0x4C8A2Cu;
            goto label_4c8a2c;
        }
    }
    ctx->pc = 0x4C8A1Cu;
    // 0x4c8a1c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4c8a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8a20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c8a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8a24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C8A24u;
    SET_GPR_U32(ctx, 31, 0x4C8A2Cu);
    ctx->pc = 0x4C8A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8A24u;
    // 0x4c8a28: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C8A24u, 0x4C8A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8A2Cu;
label_4c8a2c:
    // 0x4c8a2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4c8a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8a30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c8a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8a34: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4C8A34u;
    SET_GPR_U32(ctx, 31, 0x4C8A3Cu);
    ctx->pc = 0x4C8A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8A34u;
    // 0x4c8a38: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4C8A34u, 0x4C8A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8A3Cu;
label_4c8a3c:
    // 0x4c8a3c: 0x124000e2  beqz        $s2, . + 4 + (0xE2 << 2)
    ctx->pc = 0x4C8A3Cu;
    {
        const bool branch_taken_0x4c8a3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8A3Cu;
        // 0x4c8a40: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8a3c) {
            ctx->pc = 0x4C8DC8u;
            goto label_4c8dc8;
        }
    }
    ctx->pc = 0x4C8A44u;
    // 0x4c8a44: 0x8e82031c  lw          $v0, 0x31C($s4)
    ctx->pc = 0x4c8a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4c8a48: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c8a48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c8a4c: 0x146400de  bne         $v1, $a0, . + 4 + (0xDE << 2)
    ctx->pc = 0x4C8A4Cu;
    {
        const bool branch_taken_0x4c8a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4c8a4c) {
            ctx->pc = 0x4C8DC8u;
            goto label_4c8dc8;
        }
    }
    ctx->pc = 0x4C8A54u;
    // 0x4c8a54: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C8A54u;
    SET_GPR_U32(ctx, 31, 0x4C8A5Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C8A54u, 0x4C8A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8A5Cu;
label_4c8a5c:
    // 0x4c8a5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c8a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8a60: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4C8A60u;
    SET_GPR_U32(ctx, 31, 0x4C8A68u);
    ctx->pc = 0x4C8A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8A60u;
    // 0x4c8a64: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4C8A60u, 0x4C8A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8A68u;
label_4c8a68:
    // 0x4c8a68: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4c8a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4c8a6c: 0x2402005b  addiu       $v0, $zero, 0x5B
    ctx->pc = 0x4c8a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x4c8a70: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4c8a70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c8a74: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C8A74u;
    SET_GPR_U32(ctx, 31, 0x4C8A7Cu);
    ctx->pc = 0x4C8A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8A74u;
    // 0x4c8a78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C8A74u, 0x4C8A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8A7Cu;
label_4c8a7c:
    // 0x4c8a7c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4c8a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4c8a80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4c8a80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8a84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c8a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8a88: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4c8a88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8a8c: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4C8A8Cu;
    SET_GPR_U32(ctx, 31, 0x4C8A94u);
    ctx->pc = 0x4C8A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8A8Cu;
    // 0x4c8a90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4C8A8Cu, 0x4C8A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8A94u;
label_4c8a94:
    // 0x4c8a94: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4c8a94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8a98: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4c8a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4c8a9c: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4c8a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4c8aa0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c8aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c8aa4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4c8aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4c8aa8: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x4c8aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4c8aac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c8aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c8ab0: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4c8ab0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c8ab4: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C8AB4u;
    {
        const bool branch_taken_0x4c8ab4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C8AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8AB4u;
        // 0x4c8ab8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8ab4) {
            ctx->pc = 0x4C8AC0u;
            goto label_4c8ac0;
        }
    }
    ctx->pc = 0x4C8ABCu;
    // 0x4c8abc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4c8abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4c8ac0:
    // 0x4c8ac0: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x4c8ac0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c8ac4: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4c8ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4c8ac8: 0x3c10003f  lui         $s0, 0x3F
    ctx->pc = 0x4c8ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
    // 0x4c8acc: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x4c8accu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4c8ad0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C8AD0u;
    SET_GPR_U32(ctx, 31, 0x4C8AD8u);
    ctx->pc = 0x4C8AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8AD0u;
    // 0x4c8ad4: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C8AD0u, 0x4C8AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8AD8u;
label_4c8ad8:
    // 0x4c8ad8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4c8ad8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c8adc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C8ADCu;
    {
        const bool branch_taken_0x4c8adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C8AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8ADCu;
        // 0x4c8ae0: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8adc) {
            ctx->pc = 0x4C8B00u;
            goto label_4c8b00;
        }
    }
    ctx->pc = 0x4C8AE4u;
    // 0x4c8ae4: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x4c8ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4c8ae8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C8AE8u;
    SET_GPR_U32(ctx, 31, 0x4C8AF0u);
    ctx->pc = 0x4C8AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8AE8u;
    // 0x4c8aec: 0x8e4501d0  lw          $a1, 0x1D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C8AE8u, 0x4C8AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8AF0u;
label_4c8af0:
    // 0x4c8af0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4c8af0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c8af4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C8AF4u;
    {
        const bool branch_taken_0x4c8af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C8AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8AF4u;
        // 0x4c8af8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8af4) {
            ctx->pc = 0x4C8B00u;
            goto label_4c8b00;
        }
    }
    ctx->pc = 0x4C8AFCu;
    // 0x4c8afc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c8afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c8b00:
    // 0x4c8b00: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x4c8b00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c8b04: 0x8e84031c  lw          $a0, 0x31C($s4)
    ctx->pc = 0x4c8b04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4c8b08: 0x3c05006e  lui         $a1, 0x6E
    ctx->pc = 0x4c8b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)110 << 16));
    // 0x4c8b0c: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x4c8b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x4c8b10: 0x34a538e3  ori         $a1, $a1, 0x38E3
    ctx->pc = 0x4c8b10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)14563);
    // 0x4c8b14: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x4c8b14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4c8b18: 0x53280b  movn        $a1, $v0, $s3
    ctx->pc = 0x4c8b18u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x4c8b1c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4c8b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4c8b20: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x4c8b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x4c8b24: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x4C8B24u;
    {
        const bool branch_taken_0x4c8b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8B24u;
        // 0x4c8b28: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8b24) {
            ctx->pc = 0x4C8CBCu;
            goto label_4c8cbc;
        }
    }
    ctx->pc = 0x4C8B2Cu;
    // 0x4c8b2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4c8b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4c8b30: 0x24420ba0  addiu       $v0, $v0, 0xBA0
    ctx->pc = 0x4c8b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2976));
    // 0x4c8b34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4c8b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c8b38: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4c8b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4c8b3c: 0x800008  jr          $a0
    ctx->pc = 0x4C8B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4C8B44u: goto label_4c8b44;
            case 0x4C8B4Cu: goto label_4c8b4c;
            case 0x4C8B5Cu: goto label_4c8b5c;
            case 0x4C8B90u: goto label_4c8b90;
            case 0x4C8BB0u: goto label_4c8bb0;
            case 0x4C8CBCu: goto label_4c8cbc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C8B3Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4C8B44u;
label_4c8b44:
    // 0x4c8b44: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x4C8B44u;
    {
        const bool branch_taken_0x4c8b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8B44u;
        // 0x4c8b48: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8b44) {
            ctx->pc = 0x4C8CBCu;
            goto label_4c8cbc;
        }
    }
    ctx->pc = 0x4C8B4Cu;
label_4c8b4c:
    // 0x4c8b4c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4c8b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4c8b50: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4c8b50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c8b54: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x4C8B54u;
    {
        const bool branch_taken_0x4c8b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8B54u;
        // 0x4c8b58: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8b54) {
            ctx->pc = 0x4C8CBCu;
            goto label_4c8cbc;
        }
    }
    ctx->pc = 0x4C8B5Cu;
label_4c8b5c:
    // 0x4c8b5c: 0x93a20003  lbu         $v0, 0x3($sp)
    ctx->pc = 0x4c8b5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x4c8b60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4c8b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c8b64: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C8B64u;
    {
        const bool branch_taken_0x4c8b64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4C8B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8B64u;
        // 0x4c8b68: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8b64) {
            ctx->pc = 0x4C8B74u;
            goto label_4c8b74;
        }
    }
    ctx->pc = 0x4C8B6Cu;
    // 0x4c8b6c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4C8B6Cu;
    {
        const bool branch_taken_0x4c8b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8B6Cu;
        // 0x4c8b70: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8b6c) {
            ctx->pc = 0x4C8BA8u;
            goto label_4c8ba8;
        }
    }
    ctx->pc = 0x4C8B74u;
label_4c8b74:
    // 0x4c8b74: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x4c8b74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x4c8b78: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4c8b78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c8b7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4c8b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4c8b80: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C8B80u;
    {
        const bool branch_taken_0x4c8b80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c8b80) {
            ctx->pc = 0x4C8B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8B80u;
            // 0x4c8b84: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8BA8u;
            goto label_4c8ba8;
        }
    }
    ctx->pc = 0x4C8B88u;
    // 0x4c8b88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C8B88u;
    {
        const bool branch_taken_0x4c8b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8B88u;
        // 0x4c8b8c: 0xa3a40002  sb          $a0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8b88) {
            ctx->pc = 0x4C8BA8u;
            goto label_4c8ba8;
        }
    }
    ctx->pc = 0x4C8B90u;
label_4c8b90:
    // 0x4c8b90: 0x93a30003  lbu         $v1, 0x3($sp)
    ctx->pc = 0x4c8b90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x4c8b94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c8b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c8b98: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C8B98u;
    {
        const bool branch_taken_0x4c8b98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C8B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8B98u;
        // 0x4c8b9c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8b98) {
            ctx->pc = 0x4C8BA4u;
            goto label_4c8ba4;
        }
    }
    ctx->pc = 0x4C8BA0u;
    // 0x4c8ba0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4c8ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4c8ba4:
    // 0x4c8ba4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4c8ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_4c8ba8:
    // 0x4c8ba8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x4C8BA8u;
    {
        const bool branch_taken_0x4c8ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8BA8u;
        // 0x4c8bac: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8ba8) {
            ctx->pc = 0x4C8CBCu;
            goto label_4c8cbc;
        }
    }
    ctx->pc = 0x4C8BB0u;
label_4c8bb0:
    // 0x4c8bb0: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x4c8bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x4c8bb4: 0x34421c71  ori         $v0, $v0, 0x1C71
    ctx->pc = 0x4c8bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7281);
    // 0x4c8bb8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4c8bb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4c8bbc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C8BBCu;
    {
        const bool branch_taken_0x4c8bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C8BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8BBCu;
        // 0x4c8bc0: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8bbc) {
            ctx->pc = 0x4C8BCCu;
            goto label_4c8bcc;
        }
    }
    ctx->pc = 0x4C8BC4u;
    // 0x4c8bc4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4C8BC4u;
    {
        const bool branch_taken_0x4c8bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8BC4u;
        // 0x4c8bc8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8bc4) {
            ctx->pc = 0x4C8C8Cu;
            goto label_4c8c8c;
        }
    }
    ctx->pc = 0x4C8BCCu;
label_4c8bcc:
    // 0x4c8bcc: 0x3442a4fa  ori         $v0, $v0, 0xA4FA
    ctx->pc = 0x4c8bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42234);
    // 0x4c8bd0: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4c8bd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4c8bd4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4C8BD4u;
    {
        const bool branch_taken_0x4c8bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8BD4u;
        // 0x4c8bd8: 0x93a20003  lbu         $v0, 0x3($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8bd4) {
            ctx->pc = 0x4C8C04u;
            goto label_4c8c04;
        }
    }
    ctx->pc = 0x4C8BDCu;
    // 0x4c8bdc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x4c8bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4c8be0: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4C8BE0u;
    {
        const bool branch_taken_0x4c8be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C8BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8BE0u;
        // 0x4c8be4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8be0) {
            ctx->pc = 0x4C8C0Cu;
            goto label_4c8c0c;
        }
    }
    ctx->pc = 0x4C8BE8u;
    // 0x4c8be8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x4c8be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x4c8bec: 0x3442a4fa  ori         $v0, $v0, 0xA4FA
    ctx->pc = 0x4c8becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42234);
    // 0x4c8bf0: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4c8bf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4c8bf4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C8BF4u;
    {
        const bool branch_taken_0x4c8bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C8BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8BF4u;
        // 0x4c8bf8: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8bf4) {
            ctx->pc = 0x4C8C10u;
            goto label_4c8c10;
        }
    }
    ctx->pc = 0x4C8BFCu;
    // 0x4c8bfc: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C8BFCu;
    {
        const bool branch_taken_0x4c8bfc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C8C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8BFCu;
        // 0x4c8c00: 0x51102a  slt         $v0, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8bfc) {
            ctx->pc = 0x4C8C14u;
            goto label_4c8c14;
        }
    }
    ctx->pc = 0x4C8C04u;
label_4c8c04:
    // 0x4c8c04: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4C8C04u;
    {
        const bool branch_taken_0x4c8c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8C04u;
        // 0x4c8c08: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8c04) {
            ctx->pc = 0x4C8C84u;
            goto label_4c8c84;
        }
    }
    ctx->pc = 0x4C8C0Cu;
label_4c8c0c:
    // 0x4c8c0c: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x4c8c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_4c8c10:
    // 0x4c8c10: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4c8c10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_4c8c14:
    // 0x4c8c14: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C8C14u;
    {
        const bool branch_taken_0x4c8c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8C14u;
        // 0x4c8c18: 0x308300ff  andi        $v1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8c14) {
            ctx->pc = 0x4C8C40u;
            goto label_4c8c40;
        }
    }
    ctx->pc = 0x4C8C1Cu;
    // 0x4c8c1c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4c8c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4c8c20: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4C8C20u;
    {
        const bool branch_taken_0x4c8c20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8C20u;
        // 0x4c8c24: 0xb1102a  slt         $v0, $a1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8c20) {
            ctx->pc = 0x4C8C78u;
            goto label_4c8c78;
        }
    }
    ctx->pc = 0x4C8C28u;
    // 0x4c8c28: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x4c8c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x4c8c2c: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4c8c2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4c8c30: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C8C30u;
    {
        const bool branch_taken_0x4c8c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C8C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8C30u;
        // 0x4c8c34: 0x93a30003  lbu         $v1, 0x3($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8c30) {
            ctx->pc = 0x4C8C48u;
            goto label_4c8c48;
        }
    }
    ctx->pc = 0x4C8C38u;
    // 0x4c8c38: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C8C38u;
    {
        const bool branch_taken_0x4c8c38 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C8C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8C38u;
        // 0x4c8c3c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8c38) {
            ctx->pc = 0x4C8C4Cu;
            goto label_4c8c4c;
        }
    }
    ctx->pc = 0x4C8C40u;
label_4c8c40:
    // 0x4c8c40: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4C8C40u;
    {
        const bool branch_taken_0x4c8c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8C40u;
        // 0x4c8c44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8c40) {
            ctx->pc = 0x4C8C84u;
            goto label_4c8c84;
        }
    }
    ctx->pc = 0x4C8C48u;
label_4c8c48:
    // 0x4c8c48: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4c8c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_4c8c4c:
    // 0x4c8c4c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C8C4Cu;
    {
        const bool branch_taken_0x4c8c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C8C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8C4Cu;
        // 0x4c8c50: 0xb1102a  slt         $v0, $a1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8c4c) {
            ctx->pc = 0x4C8C78u;
            goto label_4c8c78;
        }
    }
    ctx->pc = 0x4C8C54u;
    // 0x4c8c54: 0x3c02006f  lui         $v0, 0x6F
    ctx->pc = 0x4c8c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)111 << 16));
    // 0x4c8c58: 0x3442a4fa  ori         $v0, $v0, 0xA4FA
    ctx->pc = 0x4c8c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42234);
    // 0x4c8c5c: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4c8c5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4c8c60: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C8C60u;
    {
        const bool branch_taken_0x4c8c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C8C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8C60u;
        // 0x4c8c64: 0xb1102a  slt         $v0, $a1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8c60) {
            ctx->pc = 0x4C8C78u;
            goto label_4c8c78;
        }
    }
    ctx->pc = 0x4C8C68u;
    // 0x4c8c68: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C8C68u;
    {
        const bool branch_taken_0x4c8c68 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c8c68) {
            ctx->pc = 0x4C8C78u;
            goto label_4c8c78;
        }
    }
    ctx->pc = 0x4C8C70u;
    // 0x4c8c70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4C8C70u;
    {
        const bool branch_taken_0x4c8c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8C70u;
        // 0x4c8c74: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8c70) {
            ctx->pc = 0x4C8C84u;
            goto label_4c8c84;
        }
    }
    ctx->pc = 0x4C8C78u;
label_4c8c78:
    // 0x4c8c78: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C8C78u;
    {
        const bool branch_taken_0x4c8c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C8C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8C78u;
        // 0x4c8c7c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8c78) {
            ctx->pc = 0x4C8C84u;
            goto label_4c8c84;
        }
    }
    ctx->pc = 0x4C8C80u;
    // 0x4c8c80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4c8c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4c8c84:
    // 0x4c8c84: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4c8c84u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c8c88: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4c8c88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_4c8c8c:
    // 0x4c8c8c: 0x93a30003  lbu         $v1, 0x3($sp)
    ctx->pc = 0x4c8c8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x4c8c90: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4c8c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4c8c94: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C8C94u;
    {
        const bool branch_taken_0x4c8c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C8C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8C94u;
        // 0x4c8c98: 0x93a30001  lbu         $v1, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8c94) {
            ctx->pc = 0x4C8CC0u;
            goto label_4c8cc0;
        }
    }
    ctx->pc = 0x4C8C9Cu;
    // 0x4c8c9c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4c8c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4c8ca0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C8CA0u;
    {
        const bool branch_taken_0x4c8ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C8CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8CA0u;
        // 0x4c8ca4: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8ca0) {
            ctx->pc = 0x4C8CCCu;
            goto label_4c8ccc;
        }
    }
    ctx->pc = 0x4C8CA8u;
    // 0x4c8ca8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4c8ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4c8cac: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C8CACu;
    {
        const bool branch_taken_0x4c8cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c8cac) {
            ctx->pc = 0x4C8CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8CACu;
            // 0x4c8cb0: 0xa3a30002  sb          $v1, 0x2($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8CBCu;
            goto label_4c8cbc;
        }
    }
    ctx->pc = 0x4C8CB4u;
    // 0x4c8cb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c8cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c8cb8: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x4c8cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
label_4c8cbc:
    // 0x4c8cbc: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x4c8cbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_4c8cc0:
    // 0x4c8cc0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4c8cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4c8cc4: 0x14620040  bne         $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x4C8CC4u;
    {
        const bool branch_taken_0x4c8cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c8cc4) {
            ctx->pc = 0x4C8DC8u;
            goto label_4c8dc8;
        }
    }
    ctx->pc = 0x4C8CCCu;
label_4c8ccc:
    // 0x4c8ccc: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4c8cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c8cd0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4c8cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c8cd4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4c8cd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4c8cd8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c8cd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c8cdc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4c8cdcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4c8ce0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c8ce0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c8ce4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4c8ce4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c8ce8: 0x0  nop
    ctx->pc = 0x4c8ce8u;
    // NOP
    // 0x4c8cec: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x4C8CECu;
    {
        const bool branch_taken_0x4c8cec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C8CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8CECu;
        // 0x4c8cf0: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8cec) {
            ctx->pc = 0x4C8D84u;
            goto label_4c8d84;
        }
    }
    ctx->pc = 0x4C8CF4u;
    // 0x4c8cf4: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4c8cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4c8cf8: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4c8cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4c8cfc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C8CFCu;
    SET_GPR_U32(ctx, 31, 0x4C8D04u);
    ctx->pc = 0x4C8D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8CFCu;
    // 0x4c8d00: 0x3c10001f  lui         $s0, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)31 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C8CFCu, 0x4C8D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8D04u;
label_4c8d04:
    // 0x4c8d04: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4c8d04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4c8d08: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4c8d08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c8d0c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C8D0Cu;
    {
        const bool branch_taken_0x4c8d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c8d0c) {
            ctx->pc = 0x4C8D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8D0Cu;
            // 0x4c8d10: 0x8e4401d0  lw          $a0, 0x1D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8D34u;
            goto label_4c8d34;
        }
    }
    ctx->pc = 0x4C8D14u;
    // 0x4c8d14: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4c8d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c8d18: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4c8d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c8d1c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c8d1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c8d20: 0x0  nop
    ctx->pc = 0x4c8d20u;
    // NOP
    // 0x4c8d24: 0x45010027  bc1t        . + 4 + (0x27 << 2)
    ctx->pc = 0x4C8D24u;
    {
        const bool branch_taken_0x4c8d24 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C8D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8D24u;
        // 0x4c8d28: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8d24) {
            ctx->pc = 0x4C8DC4u;
            goto label_4c8dc4;
        }
    }
    ctx->pc = 0x4C8D2Cu;
    // 0x4c8d2c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4C8D2Cu;
    {
        const bool branch_taken_0x4c8d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8D2Cu;
        // 0x4c8d30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8d2c) {
            ctx->pc = 0x4C8DC4u;
            goto label_4c8dc4;
        }
    }
    ctx->pc = 0x4C8D34u;
label_4c8d34:
    // 0x4c8d34: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C8D34u;
    SET_GPR_U32(ctx, 31, 0x4C8D3Cu);
    ctx->pc = 0x4C8D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8D34u;
    // 0x4c8d38: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C8D34u, 0x4C8D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8D3Cu;
label_4c8d3c:
    // 0x4c8d3c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4c8d3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c8d40: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C8D40u;
    {
        const bool branch_taken_0x4c8d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c8d40) {
            ctx->pc = 0x4C8D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8D40u;
            // 0x4c8d44: 0x8e4401d0  lw          $a0, 0x1D0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8D68u;
            goto label_4c8d68;
        }
    }
    ctx->pc = 0x4C8D48u;
    // 0x4c8d48: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4c8d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c8d4c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4c8d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c8d50: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c8d50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c8d54: 0x0  nop
    ctx->pc = 0x4c8d54u;
    // NOP
    // 0x4c8d58: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
    ctx->pc = 0x4C8D58u;
    {
        const bool branch_taken_0x4c8d58 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C8D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8D58u;
        // 0x4c8d5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8d58) {
            ctx->pc = 0x4C8DC4u;
            goto label_4c8dc4;
        }
    }
    ctx->pc = 0x4C8D60u;
    // 0x4c8d60: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4C8D60u;
    {
        const bool branch_taken_0x4c8d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8D60u;
        // 0x4c8d64: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8d60) {
            ctx->pc = 0x4C8DC4u;
            goto label_4c8dc4;
        }
    }
    ctx->pc = 0x4C8D68u;
label_4c8d68:
    // 0x4c8d68: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C8D68u;
    SET_GPR_U32(ctx, 31, 0x4C8D70u);
    ctx->pc = 0x4C8D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8D68u;
    // 0x4c8d6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C8D68u, 0x4C8D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8D70u;
label_4c8d70:
    // 0x4c8d70: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4c8d70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c8d74: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C8D74u;
    {
        const bool branch_taken_0x4c8d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8D74u;
        // 0x4c8d78: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8d74) {
            ctx->pc = 0x4C8DC0u;
            goto label_4c8dc0;
        }
    }
    ctx->pc = 0x4C8D7Cu;
    // 0x4c8d7c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4C8D7Cu;
    {
        const bool branch_taken_0x4c8d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8D7Cu;
        // 0x4c8d80: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8d7c) {
            ctx->pc = 0x4C8DC8u;
            goto label_4c8dc8;
        }
    }
    ctx->pc = 0x4C8D84u;
label_4c8d84:
    // 0x4c8d84: 0x268501b0  addiu       $a1, $s4, 0x1B0
    ctx->pc = 0x4c8d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4c8d88: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C8D88u;
    SET_GPR_U32(ctx, 31, 0x4C8D90u);
    ctx->pc = 0x4C8D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8D88u;
    // 0x4c8d8c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C8D88u, 0x4C8D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8D90u;
label_4c8d90:
    // 0x4c8d90: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4c8d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c8d94: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C8D94u;
    SET_GPR_U32(ctx, 31, 0x4C8D9Cu);
    ctx->pc = 0x4C8D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8D94u;
    // 0x4c8d98: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C8D94u, 0x4C8D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8D9Cu;
label_4c8d9c:
    // 0x4c8d9c: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4c8d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4c8da0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4c8da0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4c8da4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c8da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c8da8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4c8da8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4c8dac: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4c8dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4c8db0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c8db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c8db4: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4c8db4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c8db8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C8DB8u;
    {
        const bool branch_taken_0x4c8db8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8DB8u;
        // 0x4c8dbc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8db8) {
            ctx->pc = 0x4C8DC4u;
            goto label_4c8dc4;
        }
    }
    ctx->pc = 0x4C8DC0u;
label_4c8dc0:
    // 0x4c8dc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c8dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c8dc4:
    // 0x4c8dc4: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x4c8dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
label_4c8dc8:
    // 0x4c8dc8: 0x12c00006  beqz        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C8DC8u;
    {
        const bool branch_taken_0x4c8dc8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8DC8u;
        // 0x4c8dcc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8dc8) {
            ctx->pc = 0x4C8DE4u;
            goto label_4c8de4;
        }
    }
    ctx->pc = 0x4C8DD0u;
    // 0x4c8dd0: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x4c8dd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x4c8dd4: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x4c8dd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x4c8dd8: 0xaac20003  swl         $v0, 0x3($s6)
    ctx->pc = 0x4c8dd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4c8ddc: 0xbac20000  swr         $v0, 0x0($s6)
    ctx->pc = 0x4c8ddcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 22), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x4c8de0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4c8de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4c8de4:
    // 0x4c8de4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4c8de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4c8de8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4c8de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4c8dec: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4c8decu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c8df0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4c8df0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c8df4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4c8df4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c8df8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4c8df8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c8dfc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4c8dfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c8e00: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4c8e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c8e04: 0x3e00008  jr          $ra
    ctx->pc = 0x4C8E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C8E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8E04u;
        // 0x4c8e08: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C8E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C8E0Cu;
    // 0x4c8e0c: 0x0  nop
    ctx->pc = 0x4c8e0cu;
    // NOP
    // 0x4c8e10: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4c8e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4c8e14: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4c8e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4c8e18: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4c8e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4c8e1c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4c8e1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e20: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4c8e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4c8e24: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4c8e24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e28: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4c8e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4c8e2c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4c8e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4c8e30: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4c8e30u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4c8e34: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4c8e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4c8e38: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4c8e38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e3c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4c8e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4c8e40: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4c8e40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e44: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4c8e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4c8e48: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4c8e48u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e4c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x4c8e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x4c8e50: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4c8e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c8e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c8e58: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4c8e58u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e5c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4c8e5cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c8e60: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4C8E60u;
    SET_GPR_U32(ctx, 31, 0x4C8E68u);
    ctx->pc = 0x4C8E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8E60u;
    // 0x4c8e64: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4C8E60u, 0x4C8E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8E68u;
label_4c8e68:
    // 0x4c8e68: 0x121e0078  beq         $s0, $fp, . + 4 + (0x78 << 2)
    ctx->pc = 0x4C8E68u;
    {
        const bool branch_taken_0x4c8e68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        ctx->pc = 0x4C8E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8E68u;
        // 0x4c8e6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8e68) {
            ctx->pc = 0x4C904Cu;
            goto label_4c904c;
        }
    }
    ctx->pc = 0x4C8E70u;
    // 0x4c8e70: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C8E70u;
    {
        const bool branch_taken_0x4c8e70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8E70u;
        // 0x4c8e74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8e70) {
            ctx->pc = 0x4C8E88u;
            goto label_4c8e88;
        }
    }
    ctx->pc = 0x4C8E78u;
    // 0x4c8e78: 0x12020056  beq         $s0, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4C8E78u;
    {
        const bool branch_taken_0x4c8e78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C8E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8E78u;
        // 0x4c8e7c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8e78) {
            ctx->pc = 0x4C8FD4u;
            goto label_4c8fd4;
        }
    }
    ctx->pc = 0x4C8E80u;
    // 0x4c8e80: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x4C8E80u;
    {
        const bool branch_taken_0x4c8e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8E80u;
        // 0x4c8e84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8e80) {
            ctx->pc = 0x4C9054u;
            goto label_4c9054;
        }
    }
    ctx->pc = 0x4C8E88u;
label_4c8e88:
    // 0x4c8e88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4c8e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8e8c: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4C8E8Cu;
    SET_GPR_U32(ctx, 31, 0x4C8E94u);
    ctx->pc = 0x4C8E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8E8Cu;
    // 0x4c8e90: 0x262503fc  addiu       $a1, $s1, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4C8E8Cu, 0x4C8E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8E94u;
label_4c8e94:
    // 0x4c8e94: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c8e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c8e98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c8e98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c8e9c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c8e9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c8ea0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4c8ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4c8ea4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4c8ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8ea8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4c8ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4c8eac: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4c8eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8eb0: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4c8eb0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4c8eb4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4c8eb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8eb8: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4c8eb8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4c8ebc: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4C8EBCu;
    SET_GPR_U32(ctx, 31, 0x4C8EC4u);
    ctx->pc = 0x4C8EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8EBCu;
    // 0x4c8ec0: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4C8EBCu, 0x4C8EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8EC4u;
label_4c8ec4:
    // 0x4c8ec4: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4c8ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4c8ec8: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x4c8ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x4c8ecc: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4c8eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c8ed0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c8ed0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c8ed4: 0x50640001  beql        $v1, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C8ED4u;
    {
        const bool branch_taken_0x4c8ed4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x4c8ed4) {
            ctx->pc = 0x4C8ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8ED4u;
            // 0x4c8ed8: 0x92370150  lbu         $s7, 0x150($s1) (Delay Slot)
            SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8EDCu;
            goto label_4c8edc;
        }
    }
    ctx->pc = 0x4C8EDCu;
label_4c8edc:
    // 0x4c8edc: 0x12e0005a  beqz        $s7, . + 4 + (0x5A << 2)
    ctx->pc = 0x4C8EDCu;
    {
        const bool branch_taken_0x4c8edc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8EDCu;
        // 0x4c8ee0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8edc) {
            ctx->pc = 0x4C9048u;
            goto label_4c9048;
        }
    }
    ctx->pc = 0x4C8EE4u;
    // 0x4c8ee4: 0x922303fc  lbu         $v1, 0x3FC($s1)
    ctx->pc = 0x4c8ee4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1020)));
    // 0x4c8ee8: 0x54620058  bnel        $v1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x4C8EE8u;
    {
        const bool branch_taken_0x4c8ee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c8ee8) {
            ctx->pc = 0x4C8EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8EE8u;
            // 0x4c8eec: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C904Cu;
            goto label_4c904c;
        }
    }
    ctx->pc = 0x4C8EF0u;
    // 0x4c8ef0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4c8ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4c8ef4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4c8ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c8ef8: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4C8EF8u;
    SET_GPR_U32(ctx, 31, 0x4C8F00u);
    ctx->pc = 0x4C8EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8EF8u;
    // 0x4c8efc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4C8EF8u, 0x4C8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8F00u;
label_4c8f00:
    // 0x4c8f00: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x4c8f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4c8f04: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x4c8f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4c8f08: 0x8e24032c  lw          $a0, 0x32C($s1)
    ctx->pc = 0x4c8f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4c8f0c: 0x3405c004  ori         $a1, $zero, 0xC004
    ctx->pc = 0x4c8f0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49156);
    // 0x4c8f10: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4c8f10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4c8f14: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4c8f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4c8f18: 0xc1ea55a  jal         func_7A9568
    ctx->pc = 0x4C8F18u;
    SET_GPR_U32(ctx, 31, 0x4C8F20u);
    ctx->pc = 0x4C8F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8F18u;
    // 0x4c8f1c: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9568u, 0x4C8F18u, 0x4C8F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8F20u;
label_4c8f20:
    // 0x4c8f20: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4c8f20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4c8f24: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4c8f24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4c8f28: 0x922303fd  lbu         $v1, 0x3FD($s1)
    ctx->pc = 0x4c8f28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1021)));
    // 0x4c8f2c: 0x147e000d  bne         $v1, $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x4C8F2Cu;
    {
        const bool branch_taken_0x4c8f2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 30));
        ctx->pc = 0x4C8F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8F2Cu;
        // 0x4c8f30: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8f2c) {
            ctx->pc = 0x4C8F64u;
            goto label_4c8f64;
        }
    }
    ctx->pc = 0x4C8F34u;
    // 0x4c8f34: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4c8f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c8f38: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x4c8f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x4c8f3c: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x4c8f3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x4c8f40: 0x3c140080  lui         $s4, 0x80
    ctx->pc = 0x4c8f40u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)128 << 16));
    // 0x4c8f44: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x4c8f44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c8f48: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4c8f48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4c8f4c: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x4c8f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x4c8f50: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x4c8f50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c8f54: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C8F54u;
    {
        const bool branch_taken_0x4c8f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c8f54) {
            ctx->pc = 0x4C8F8Cu;
            goto label_4c8f8c;
        }
    }
    ctx->pc = 0x4C8F5Cu;
    // 0x4c8f5c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4C8F5Cu;
    {
        const bool branch_taken_0x4c8f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c8f5c) {
            ctx->pc = 0x4C8FA0u;
            goto label_4c8fa0;
        }
    }
    ctx->pc = 0x4C8F64u;
label_4c8f64:
    // 0x4c8f64: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4c8f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c8f68: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x4c8f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x4c8f6c: 0x3c1000ff  lui         $s0, 0xFF
    ctx->pc = 0x4c8f6cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    // 0x4c8f70: 0x3c140080  lui         $s4, 0x80
    ctx->pc = 0x4c8f70u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)128 << 16));
    // 0x4c8f74: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x4c8f74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c8f78: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4c8f78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4c8f7c: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x4c8f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x4c8f80: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x4c8f80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c8f84: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C8F84u;
    {
        const bool branch_taken_0x4c8f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c8f84) {
            ctx->pc = 0x4C8FA0u;
            goto label_4c8fa0;
        }
    }
    ctx->pc = 0x4C8F8Cu;
label_4c8f8c:
    // 0x4c8f8c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C8F8Cu;
    SET_GPR_U32(ctx, 31, 0x4C8F94u);
    ctx->pc = 0x4C8F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8F8Cu;
    // 0x4c8f90: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C8F8Cu, 0x4C8F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8F94u;
label_4c8f94:
    // 0x4c8f94: 0x2821023  subu        $v0, $s4, $v0
    ctx->pc = 0x4c8f94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4c8f98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4C8F98u;
    {
        const bool branch_taken_0x4c8f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8F98u;
        // 0x4c8f9c: 0x501024  and         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8f98) {
            ctx->pc = 0x4C8FACu;
            goto label_4c8fac;
        }
    }
    ctx->pc = 0x4C8FA0u;
label_4c8fa0:
    // 0x4c8fa0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C8FA0u;
    SET_GPR_U32(ctx, 31, 0x4C8FA8u);
    ctx->pc = 0x4C8FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8FA0u;
    // 0x4c8fa4: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C8FA0u, 0x4C8FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8FA8u;
label_4c8fa8:
    // 0x4c8fa8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x4c8fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_4c8fac:
    // 0x4c8fac: 0x53001a  div         $zero, $v0, $s3
    ctx->pc = 0x4c8facu;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4c8fb0: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C8FB0u;
    {
        const bool branch_taken_0x4c8fb0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c8fb0) {
            ctx->pc = 0x4C8FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C8FB0u;
            // 0x4c8fb4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C8FB8u;
            goto label_4c8fb8;
        }
    }
    ctx->pc = 0x4C8FB8u;
label_4c8fb8:
    // 0x4c8fb8: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4c8fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c8fbc: 0x1812  mflo        $v1
    ctx->pc = 0x4c8fbcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x4c8fc0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x4c8fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x4c8fc4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c8fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c8fc8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4c8fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4c8fcc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4C8FCCu;
    {
        const bool branch_taken_0x4c8fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C8FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8FCCu;
        // 0x4c8fd0: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8fcc) {
            ctx->pc = 0x4C904Cu;
            goto label_4c904c;
        }
    }
    ctx->pc = 0x4C8FD4u;
label_4c8fd4:
    // 0x4c8fd4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C8FD4u;
    SET_GPR_U32(ctx, 31, 0x4C8FDCu);
    ctx->pc = 0x4C8FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C8FD4u;
    // 0x4c8fd8: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C8FD4u, 0x4C8FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C8FDCu;
label_4c8fdc:
    // 0x4c8fdc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c8fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c8fe0: 0x1453001b  bne         $v0, $s3, . + 4 + (0x1B << 2)
    ctx->pc = 0x4C8FE0u;
    {
        const bool branch_taken_0x4c8fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x4C8FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C8FE0u;
        // 0x4c8fe4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c8fe0) {
            ctx->pc = 0x4C9050u;
            goto label_4c9050;
        }
    }
    ctx->pc = 0x4C8FE8u;
    // 0x4c8fe8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4c8fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c8fec: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x4c8fecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x4c8ff0: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4c8ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c8ff4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x4c8ff4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x4c8ff8: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x4c8ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4c8ffc: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4c8ffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4c9000: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c9000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c9004: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4c9004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4c9008: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4c9008u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x4c900c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x4c900cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4c9010: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4c9010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c9014: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x4c9014u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4c9018: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x4c9018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x4c901c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4c901cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4c9020: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c9020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c9024: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4c9024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4c9028: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x4c9028u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x4c902c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4c902cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c9030: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x4c9030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4c9034: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C9034u;
    {
        const bool branch_taken_0x4c9034 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C9038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9034u;
        // 0x4c9038: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9034) {
            ctx->pc = 0x4C9054u;
            goto label_4c9054;
        }
    }
    ctx->pc = 0x4C903Cu;
    // 0x4c903c: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4c903cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c9040: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4c9040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4c9044: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4c9044u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
label_4c9048:
    // 0x4c9048: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x4c9048u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_4c904c:
    // 0x4c904c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4c904cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4c9050:
    // 0x4c9050: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c9050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c9054:
    // 0x4c9054: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4c9054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c9058: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4c9058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c905c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4c905cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c9060: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4c9060u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c9064: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4c9064u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c9068: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4c9068u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c906c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4c906cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c9070: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x4c9070u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c9074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c9074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c9078: 0x3e00008  jr          $ra
    ctx->pc = 0x4C9078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9078u;
        // 0x4c907c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C9078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C9080u;
}
