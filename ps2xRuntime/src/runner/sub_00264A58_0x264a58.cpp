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

// Function: sub_00264A58
// Address: 0x264a58 - 0x264b88
void sub_00264A58_0x264a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00264A58_0x264a58");
#endif

    switch (ctx->pc) {
        case 0x264a7cu: goto label_264a7c;
        case 0x264a94u: goto label_264a94;
        case 0x264aa4u: goto label_264aa4;
        case 0x264ab8u: goto label_264ab8;
        case 0x264ac8u: goto label_264ac8;
        case 0x264ae8u: goto label_264ae8;
        case 0x264b04u: goto label_264b04;
        case 0x264b10u: goto label_264b10;
        case 0x264b18u: goto label_264b18;
        case 0x264b20u: goto label_264b20;
        case 0x264b30u: goto label_264b30;
        case 0x264b5cu: goto label_264b5c;
        case 0x264b68u: goto label_264b68;
        default: break;
    }

    ctx->pc = 0x264a58u;

    // 0x264a58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x264a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x264a5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x264a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x264a60: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x264a60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x264a64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x264a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x264a68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x264a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x264a6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x264a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x264a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x264a74: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264A74u;
    SET_GPR_U32(ctx, 31, 0x264A7Cu);
    ctx->pc = 0x264A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264A74u;
    // 0x264a78: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264A74u, 0x264A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264A7Cu;
label_264a7c:
    // 0x264a7c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x264a7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264a80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x264a80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264a84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x264a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264a88: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x264a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x264a8c: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x264A8Cu;
    SET_GPR_U32(ctx, 31, 0x264A94u);
    ctx->pc = 0x264A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264A8Cu;
    // 0x264a90: 0x26100ee8  addiu       $s0, $s0, 0xEE8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x264A8Cu, 0x264A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264A94u;
label_264a94:
    // 0x264a94: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x264a94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x264a98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x264a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264a9c: 0xc1949fc  jal         func_6527F0
    ctx->pc = 0x264A9Cu;
    SET_GPR_U32(ctx, 31, 0x264AA4u);
    ctx->pc = 0x264AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264A9Cu;
    // 0x264aa0: 0x8e060028  lw          $a2, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6527F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6527F0u, 0x264A9Cu, 0x264AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264AA4u;
label_264aa4:
    // 0x264aa4: 0x8f83ed5c  lw          $v1, -0x12A4($gp)
    ctx->pc = 0x264aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962524)));
    // 0x264aa8: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x264AA8u;
    {
        const bool branch_taken_0x264aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x264AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264AA8u;
        // 0x264aac: 0xaf82576c  sw          $v0, 0x576C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22380), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264aa8) {
            ctx->pc = 0x264B28u;
            goto label_264b28;
        }
    }
    ctx->pc = 0x264AB0u;
    // 0x264ab0: 0xc08e60a  jal         func_239828
    ctx->pc = 0x264AB0u;
    SET_GPR_U32(ctx, 31, 0x264AB8u);
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x264AB0u, 0x264AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264AB8u;
label_264ab8:
    // 0x264ab8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x264AB8u;
    {
        const bool branch_taken_0x264ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x264ab8) {
            ctx->pc = 0x264B28u;
            goto label_264b28;
        }
    }
    ctx->pc = 0x264AC0u;
    // 0x264ac0: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x264AC0u;
    SET_GPR_U32(ctx, 31, 0x264AC8u);
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x264AC0u, 0x264AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264AC8u;
label_264ac8:
    // 0x264ac8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x264ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x264acc: 0x8c632ed8  lw          $v1, 0x2ED8($v1)
    ctx->pc = 0x264accu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912ED8u));
    // 0x264ad0: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x264AD0u;
    {
        const bool branch_taken_0x264ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x264ad0) {
            ctx->pc = 0x264B28u;
            goto label_264b28;
        }
    }
    ctx->pc = 0x264AD8u;
    // 0x264ad8: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x264AD8u;
    {
        const bool branch_taken_0x264ad8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x264ad8) {
            ctx->pc = 0x264B28u;
            goto label_264b28;
        }
    }
    ctx->pc = 0x264AE0u;
    // 0x264ae0: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264AE0u;
    SET_GPR_U32(ctx, 31, 0x264AE8u);
    ctx->pc = 0x264AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264AE0u;
    // 0x264ae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264AE0u, 0x264AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264AE8u;
label_264ae8:
    // 0x264ae8: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x264ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x264aec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x264aecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264af0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x264af0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x264af4: 0x8cc62edc  lw          $a2, 0x2EDC($a2)
    ctx->pc = 0x264af4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912EDCu));
    // 0x264af8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x264af8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264afc: 0xc067cd8  jal         func_19F360
    ctx->pc = 0x264AFCu;
    SET_GPR_U32(ctx, 31, 0x264B04u);
    ctx->pc = 0x264B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264AFCu;
    // 0x264b00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F360u, 0x264AFCu, 0x264B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B04u;
label_264b04:
    // 0x264b04: 0xae02019c  sw          $v0, 0x19C($s0)
    ctx->pc = 0x264b04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 412), GPR_U32(ctx, 2));
    // 0x264b08: 0xc099358  jal         func_264D60
    ctx->pc = 0x264B08u;
    SET_GPR_U32(ctx, 31, 0x264B10u);
    ctx->pc = 0x264B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264B08u;
    // 0x264b0c: 0xae020194  sw          $v0, 0x194($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264D60u, 0x264B08u, 0x264B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B10u;
label_264b10:
    // 0x264b10: 0xc09936e  jal         func_264DB8
    ctx->pc = 0x264B10u;
    SET_GPR_U32(ctx, 31, 0x264B18u);
    ctx->pc = 0x264B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264B10u;
    // 0x264b14: 0xae0201a0  sw          $v0, 0x1A0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 416), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264DB8u, 0x264B10u, 0x264B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B18u;
label_264b18:
    // 0x264b18: 0xc09938a  jal         func_264E28
    ctx->pc = 0x264B18u;
    SET_GPR_U32(ctx, 31, 0x264B20u);
    ctx->pc = 0x264B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264B18u;
    // 0x264b1c: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264E28u, 0x264B18u, 0x264B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B20u;
label_264b20:
    // 0x264b20: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x264B20u;
    {
        const bool branch_taken_0x264b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B20u;
        // 0x264b24: 0xae0201a4  sw          $v0, 0x1A4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 420), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264b20) {
            ctx->pc = 0x264B54u;
            goto label_264b54;
        }
    }
    ctx->pc = 0x264B28u;
label_264b28:
    // 0x264b28: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x264B28u;
    SET_GPR_U32(ctx, 31, 0x264B30u);
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x264B28u, 0x264B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B30u;
label_264b30:
    // 0x264b30: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x264b30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x264b34: 0x8c632ed8  lw          $v1, 0x2ED8($v1)
    ctx->pc = 0x264b34u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912ED8u));
    // 0x264b38: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x264B38u;
    {
        const bool branch_taken_0x264b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x264B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B38u;
        // 0x264b3c: 0x26420ee8  addiu       $v0, $s2, 0xEE8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 3816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264b38) {
            ctx->pc = 0x264B54u;
            goto label_264b54;
        }
    }
    ctx->pc = 0x264B40u;
    // 0x264b40: 0xac4001a4  sw          $zero, 0x1A4($v0)
    ctx->pc = 0x264b40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 420), GPR_U32(ctx, 0));
    // 0x264b44: 0xac400194  sw          $zero, 0x194($v0)
    ctx->pc = 0x264b44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 404), GPR_U32(ctx, 0));
    // 0x264b48: 0xac40019c  sw          $zero, 0x19C($v0)
    ctx->pc = 0x264b48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 412), GPR_U32(ctx, 0));
    // 0x264b4c: 0xac4001a0  sw          $zero, 0x1A0($v0)
    ctx->pc = 0x264b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 416), GPR_U32(ctx, 0));
    // 0x264b50: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x264b50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 0));
label_264b54:
    // 0x264b54: 0xc0992e2  jal         func_264B88
    ctx->pc = 0x264B54u;
    SET_GPR_U32(ctx, 31, 0x264B5Cu);
    ctx->pc = 0x264B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264B54u;
    // 0x264b58: 0x26500ee8  addiu       $s0, $s2, 0xEE8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264B88u, 0x264B54u, 0x264B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B5Cu;
label_264b5c:
    // 0x264b5c: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x264b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x264b60: 0xc09931c  jal         func_264C70
    ctx->pc = 0x264B60u;
    SET_GPR_U32(ctx, 31, 0x264B68u);
    ctx->pc = 0x264B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264B60u;
    // 0x264b64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264C70u, 0x264B60u, 0x264B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B68u;
label_264b68:
    // 0x264b68: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x264b68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x264b6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x264b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x264b70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x264b70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x264b74: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x264b74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x264b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x264b7c: 0x3e00008  jr          $ra
    ctx->pc = 0x264B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B7Cu;
        // 0x264b80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264B84u;
    // 0x264b84: 0x0  nop
    ctx->pc = 0x264b84u;
    // NOP
}
