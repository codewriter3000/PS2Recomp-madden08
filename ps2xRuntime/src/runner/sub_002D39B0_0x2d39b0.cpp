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

// Function: sub_002D39B0
// Address: 0x2d39b0 - 0x2d3b90
void sub_002D39B0_0x2d39b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D39B0_0x2d39b0");
#endif

    switch (ctx->pc) {
        case 0x2d39e0u: goto label_2d39e0;
        case 0x2d39f4u: goto label_2d39f4;
        case 0x2d3a04u: goto label_2d3a04;
        case 0x2d3a18u: goto label_2d3a18;
        case 0x2d3a28u: goto label_2d3a28;
        case 0x2d3a30u: goto label_2d3a30;
        case 0x2d3a44u: goto label_2d3a44;
        case 0x2d3a4cu: goto label_2d3a4c;
        case 0x2d3a5cu: goto label_2d3a5c;
        case 0x2d3a68u: goto label_2d3a68;
        case 0x2d3a7cu: goto label_2d3a7c;
        case 0x2d3a88u: goto label_2d3a88;
        case 0x2d3a90u: goto label_2d3a90;
        case 0x2d3a98u: goto label_2d3a98;
        case 0x2d3ab0u: goto label_2d3ab0;
        case 0x2d3ab8u: goto label_2d3ab8;
        case 0x2d3ad0u: goto label_2d3ad0;
        case 0x2d3ad8u: goto label_2d3ad8;
        case 0x2d3ae0u: goto label_2d3ae0;
        case 0x2d3ae8u: goto label_2d3ae8;
        case 0x2d3af0u: goto label_2d3af0;
        case 0x2d3af8u: goto label_2d3af8;
        case 0x2d3b00u: goto label_2d3b00;
        case 0x2d3b0cu: goto label_2d3b0c;
        case 0x2d3b1cu: goto label_2d3b1c;
        case 0x2d3b24u: goto label_2d3b24;
        case 0x2d3b2cu: goto label_2d3b2c;
        case 0x2d3b34u: goto label_2d3b34;
        case 0x2d3b3cu: goto label_2d3b3c;
        case 0x2d3b44u: goto label_2d3b44;
        case 0x2d3b4cu: goto label_2d3b4c;
        case 0x2d3b54u: goto label_2d3b54;
        case 0x2d3b5cu: goto label_2d3b5c;
        case 0x2d3b64u: goto label_2d3b64;
        default: break;
    }

    ctx->pc = 0x2d39b0u;

    // 0x2d39b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d39b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d39b4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2d39b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2d39b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d39b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d39bc: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x2d39bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x2d39c0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2d39c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d39c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d39c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d39c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d39c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d39cc: 0xa3900875  sb          $s0, 0x875($gp)
    ctx->pc = 0x2d39ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2165), (uint8_t)GPR_U32(ctx, 16));
    // 0x2d39d0: 0xa3800874  sb          $zero, 0x874($gp)
    ctx->pc = 0x2d39d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2164), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d39d4: 0xa380087c  sb          $zero, 0x87C($gp)
    ctx->pc = 0x2d39d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2172), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d39d8: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x2D39D8u;
    SET_GPR_U32(ctx, 31, 0x2D39E0u);
    ctx->pc = 0x2D39DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D39D8u;
    // 0x2d39dc: 0xa390087d  sb          $s0, 0x87D($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 2173), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x2D39D8u, 0x2D39E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D39E0u;
label_2d39e0:
    // 0x2d39e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d39e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d39e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d39e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d39e8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2d39e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2d39ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2D39ECu;
    SET_GPR_U32(ctx, 31, 0x2D39F4u);
    ctx->pc = 0x2D39F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D39ECu;
    // 0x2d39f0: 0xaf820880  sw          $v0, 0x880($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2176), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2D39ECu, 0x2D39F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D39F4u;
label_2d39f4:
    // 0x2d39f4: 0x24042994  addiu       $a0, $zero, 0x2994
    ctx->pc = 0x2d39f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10644));
    // 0x2d39f8: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x2d39f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x2d39fc: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x2D39FCu;
    SET_GPR_U32(ctx, 31, 0x2D3A04u);
    ctx->pc = 0x2D3A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D39FCu;
    // 0x2d3a00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x2D39FCu, 0x2D3A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A04u;
label_2d3a04:
    // 0x2d3a04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d3a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3a08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d3a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3a0c: 0x24062994  addiu       $a2, $zero, 0x2994
    ctx->pc = 0x2d3a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10644));
    // 0x2d3a10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2D3A10u;
    SET_GPR_U32(ctx, 31, 0x2D3A18u);
    ctx->pc = 0x2D3A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A10u;
    // 0x2d3a14: 0xaf820868  sw          $v0, 0x868($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2D3A10u, 0x2D3A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A18u;
label_2d3a18:
    // 0x2d3a18: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x2d3a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x2d3a1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d3a1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3a20: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x2D3A20u;
    SET_GPR_U32(ctx, 31, 0x2D3A28u);
    ctx->pc = 0x2D3A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A20u;
    // 0x2d3a24: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x2D3A20u, 0x2D3A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A28u;
label_2d3a28:
    // 0x2d3a28: 0xc0cabf2  jal         func_32AFC8
    ctx->pc = 0x2D3A28u;
    SET_GPR_U32(ctx, 31, 0x2D3A30u);
    ctx->pc = 0x2D3A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A28u;
    // 0x2d3a2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32AFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32AFC8u, 0x2D3A28u, 0x2D3A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A30u;
label_2d3a30:
    // 0x2d3a30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d3a30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3a34: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x2d3a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x2d3a38: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x2d3a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x2d3a3c: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x2D3A3Cu;
    SET_GPR_U32(ctx, 31, 0x2D3A44u);
    ctx->pc = 0x2D3A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A3Cu;
    // 0x2d3a40: 0xaf82086c  sw          $v0, 0x86C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2156), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x2D3A3Cu, 0x2D3A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A44u;
label_2d3a44:
    // 0x2d3a44: 0xc0b49fc  jal         func_2D27F0
    ctx->pc = 0x2D3A44u;
    SET_GPR_U32(ctx, 31, 0x2D3A4Cu);
    ctx->pc = 0x2D3A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A44u;
    // 0x2d3a48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D27F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D27F0u, 0x2D3A44u, 0x2D3A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A4Cu;
label_2d3a4c:
    // 0x2d3a4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2d3a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3a50: 0xaf820878  sw          $v0, 0x878($gp)
    ctx->pc = 0x2d3a50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2168), GPR_U32(ctx, 2));
    // 0x2d3a54: 0xc0b4a48  jal         func_2D2920
    ctx->pc = 0x2D3A54u;
    SET_GPR_U32(ctx, 31, 0x2D3A5Cu);
    ctx->pc = 0x2D3A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A54u;
    // 0x2d3a58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2920u, 0x2D3A54u, 0x2D3A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A5Cu;
label_2d3a5c:
    // 0x2d3a5c: 0x8f840878  lw          $a0, 0x878($gp)
    ctx->pc = 0x2d3a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2168)));
    // 0x2d3a60: 0xc0b4a4a  jal         func_2D2928
    ctx->pc = 0x2D3A60u;
    SET_GPR_U32(ctx, 31, 0x2D3A68u);
    ctx->pc = 0x2D3A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A60u;
    // 0x2d3a64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2928u, 0x2D3A60u, 0x2D3A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A68u;
label_2d3a68:
    // 0x2d3a68: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x2d3a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x2d3a6c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x2d3a6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x2d3a70: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2d3a70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2d3a74: 0xc1ebd08  jal         func_7AF420
    ctx->pc = 0x2D3A74u;
    SET_GPR_U32(ctx, 31, 0x2D3A7Cu);
    ctx->pc = 0x7AF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF420u, 0x2D3A74u, 0x2D3A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A7Cu;
label_2d3a7c:
    // 0x2d3a7c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2d3a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2d3a80: 0xc1f03ba  jal         func_7C0EE8
    ctx->pc = 0x2D3A80u;
    SET_GPR_U32(ctx, 31, 0x2D3A88u);
    ctx->pc = 0x2D3A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3A80u;
    // 0x2d3a84: 0x34841170  ori         $a0, $a0, 0x1170 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4464);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0EE8u, 0x2D3A80u, 0x2D3A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A88u;
label_2d3a88:
    // 0x2d3a88: 0xc0b4ffa  jal         func_2D3FE8
    ctx->pc = 0x2D3A88u;
    SET_GPR_U32(ctx, 31, 0x2D3A90u);
    ctx->pc = 0x2D3FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3FE8u, 0x2D3A88u, 0x2D3A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A90u;
label_2d3a90:
    // 0x2d3a90: 0xc1c075a  jal         func_701D68
    ctx->pc = 0x2D3A90u;
    SET_GPR_U32(ctx, 31, 0x2D3A98u);
    ctx->pc = 0x701D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D68u, 0x2D3A90u, 0x2D3A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3A98u;
label_2d3a98:
    // 0x2d3a98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d3a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d3a9c: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3A9Cu;
    {
        const bool branch_taken_0x2d3a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d3a9c) {
            ctx->pc = 0x2D3AB0u;
            goto label_2d3ab0;
        }
    }
    ctx->pc = 0x2D3AA4u;
    // 0x2d3aa4: 0xa390087e  sb          $s0, 0x87E($gp)
    ctx->pc = 0x2d3aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2174), (uint8_t)GPR_U32(ctx, 16));
    // 0x2d3aa8: 0xc1d390c  jal         func_74E430
    ctx->pc = 0x2D3AA8u;
    SET_GPR_U32(ctx, 31, 0x2D3AB0u);
    ctx->pc = 0x2D3AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3AA8u;
    // 0x2d3aac: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E430u, 0x2D3AA8u, 0x2D3AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3AB0u;
label_2d3ab0:
    // 0x2d3ab0: 0xc0b4ca0  jal         func_2D3280
    ctx->pc = 0x2D3AB0u;
    SET_GPR_U32(ctx, 31, 0x2D3AB8u);
    ctx->pc = 0x2D3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3280u, 0x2D3AB0u, 0x2D3AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3AB8u;
label_2d3ab8:
    // 0x2d3ab8: 0x3c06002d  lui         $a2, 0x2D
    ctx->pc = 0x2d3ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)45 << 16));
    // 0x2d3abc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2d3abcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2d3ac0: 0x24c63648  addiu       $a2, $a2, 0x3648
    ctx->pc = 0x2d3ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13896));
    // 0x2d3ac4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2d3ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3ac8: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x2D3AC8u;
    SET_GPR_U32(ctx, 31, 0x2D3AD0u);
    ctx->pc = 0x2D3ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3AC8u;
    // 0x2d3acc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x2D3AC8u, 0x2D3AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3AD0u;
label_2d3ad0:
    // 0x2d3ad0: 0xc11ad34  jal         func_46B4D0
    ctx->pc = 0x2D3AD0u;
    SET_GPR_U32(ctx, 31, 0x2D3AD8u);
    ctx->pc = 0x46B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B4D0u, 0x2D3AD0u, 0x2D3AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3AD8u;
label_2d3ad8:
    // 0x2d3ad8: 0xc1d40c2  jal         func_750308
    ctx->pc = 0x2D3AD8u;
    SET_GPR_U32(ctx, 31, 0x2D3AE0u);
    ctx->pc = 0x750308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750308u, 0x2D3AD8u, 0x2D3AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3AE0u;
label_2d3ae0:
    // 0x2d3ae0: 0xc1c4010  jal         func_710040
    ctx->pc = 0x2D3AE0u;
    SET_GPR_U32(ctx, 31, 0x2D3AE8u);
    ctx->pc = 0x2D3AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3AE0u;
    // 0x2d3ae4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710040u, 0x2D3AE0u, 0x2D3AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3AE8u;
label_2d3ae8:
    // 0x2d3ae8: 0xc0b4bf6  jal         func_2D2FD8
    ctx->pc = 0x2D3AE8u;
    SET_GPR_U32(ctx, 31, 0x2D3AF0u);
    ctx->pc = 0x2D2FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2FD8u, 0x2D3AE8u, 0x2D3AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3AF0u;
label_2d3af0:
    // 0x2d3af0: 0xc1d3fa4  jal         func_74FE90
    ctx->pc = 0x2D3AF0u;
    SET_GPR_U32(ctx, 31, 0x2D3AF8u);
    ctx->pc = 0x74FE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FE90u, 0x2D3AF0u, 0x2D3AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3AF8u;
label_2d3af8:
    // 0x2d3af8: 0xc0b4e34  jal         func_2D38D0
    ctx->pc = 0x2D3AF8u;
    SET_GPR_U32(ctx, 31, 0x2D3B00u);
    ctx->pc = 0x2D38D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D38D0u, 0x2D3AF8u, 0x2D3B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B00u;
label_2d3b00:
    // 0x2d3b00: 0x8f850878  lw          $a1, 0x878($gp)
    ctx->pc = 0x2d3b00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2168)));
    // 0x2d3b04: 0xc0cac04  jal         func_32B010
    ctx->pc = 0x2D3B04u;
    SET_GPR_U32(ctx, 31, 0x2D3B0Cu);
    ctx->pc = 0x2D3B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3B04u;
    // 0x2d3b08: 0x8f84086c  lw          $a0, 0x86C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B010u, 0x2D3B04u, 0x2D3B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B0Cu;
label_2d3b0c:
    // 0x2d3b0c: 0x8f84086c  lw          $a0, 0x86C($gp)
    ctx->pc = 0x2d3b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
    // 0x2d3b10: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2d3b10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2d3b14: 0xc0cad52  jal         func_32B548
    ctx->pc = 0x2D3B14u;
    SET_GPR_U32(ctx, 31, 0x2D3B1Cu);
    ctx->pc = 0x2D3B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3B14u;
    // 0x2d3b18: 0x24a57778  addiu       $a1, $a1, 0x7778 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B548u, 0x2D3B14u, 0x2D3B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B1Cu;
label_2d3b1c:
    // 0x2d3b1c: 0xc0e5e4c  jal         func_397930
    ctx->pc = 0x2D3B1Cu;
    SET_GPR_U32(ctx, 31, 0x2D3B24u);
    ctx->pc = 0x397930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x397930u, 0x2D3B1Cu, 0x2D3B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B24u;
label_2d3b24:
    // 0x2d3b24: 0xc0eb82a  jal         func_3AE0A8
    ctx->pc = 0x2D3B24u;
    SET_GPR_U32(ctx, 31, 0x2D3B2Cu);
    ctx->pc = 0x3AE0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE0A8u, 0x2D3B24u, 0x2D3B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B2Cu;
label_2d3b2c:
    // 0x2d3b2c: 0xc0ecd98  jal         func_3B3660
    ctx->pc = 0x2D3B2Cu;
    SET_GPR_U32(ctx, 31, 0x2D3B34u);
    ctx->pc = 0x3B3660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B3660u, 0x2D3B2Cu, 0x2D3B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B34u;
label_2d3b34:
    // 0x2d3b34: 0xc0f0a28  jal         func_3C28A0
    ctx->pc = 0x2D3B34u;
    SET_GPR_U32(ctx, 31, 0x2D3B3Cu);
    ctx->pc = 0x3C28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C28A0u, 0x2D3B34u, 0x2D3B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B3Cu;
label_2d3b3c:
    // 0x2d3b3c: 0xc0eb5e2  jal         func_3AD788
    ctx->pc = 0x2D3B3Cu;
    SET_GPR_U32(ctx, 31, 0x2D3B44u);
    ctx->pc = 0x3AD788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AD788u, 0x2D3B3Cu, 0x2D3B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B44u;
label_2d3b44:
    // 0x2d3b44: 0xc0efd60  jal         func_3BF580
    ctx->pc = 0x2D3B44u;
    SET_GPR_U32(ctx, 31, 0x2D3B4Cu);
    ctx->pc = 0x3BF580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF580u, 0x2D3B44u, 0x2D3B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B4Cu;
label_2d3b4c:
    // 0x2d3b4c: 0xc0eb010  jal         func_3AC040
    ctx->pc = 0x2D3B4Cu;
    SET_GPR_U32(ctx, 31, 0x2D3B54u);
    ctx->pc = 0x3AC040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC040u, 0x2D3B4Cu, 0x2D3B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B54u;
label_2d3b54:
    // 0x2d3b54: 0xc0f1678  jal         func_3C59E0
    ctx->pc = 0x2D3B54u;
    SET_GPR_U32(ctx, 31, 0x2D3B5Cu);
    ctx->pc = 0x3C59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C59E0u, 0x2D3B54u, 0x2D3B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B5Cu;
label_2d3b5c:
    // 0x2d3b5c: 0xc0b4e48  jal         func_2D3920
    ctx->pc = 0x2D3B5Cu;
    SET_GPR_U32(ctx, 31, 0x2D3B64u);
    ctx->pc = 0x2D3920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3920u, 0x2D3B5Cu, 0x2D3B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3B64u;
label_2d3b64:
    // 0x2d3b64: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2d3b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2d3b68: 0xa3900884  sb          $s0, 0x884($gp)
    ctx->pc = 0x2d3b68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2180), (uint8_t)GPR_U32(ctx, 16));
    // 0x2d3b6c: 0xaf820888  sw          $v0, 0x888($gp)
    ctx->pc = 0x2d3b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2184), GPR_U32(ctx, 2));
    // 0x2d3b70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d3b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d3b74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d3b74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3b7c: 0xa3800875  sb          $zero, 0x875($gp)
    ctx->pc = 0x2d3b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2165), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d3b80: 0xa3800885  sb          $zero, 0x885($gp)
    ctx->pc = 0x2d3b80u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2181), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d3b84: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3B84u;
        // 0x2d3b88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3B8Cu;
    // 0x2d3b8c: 0x0  nop
    ctx->pc = 0x2d3b8cu;
    // NOP
}
