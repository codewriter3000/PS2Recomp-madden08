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

// Function: FUN_00504ca8
// Address: 0x504ca8 - 0x504f94
void FUN_00504ca8_0x504ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00504ca8_0x504ca8");
#endif

    switch (ctx->pc) {
        case 0x504ce8u: goto label_504ce8;
        case 0x504d0cu: goto label_504d0c;
        case 0x504d3cu: goto label_504d3c;
        case 0x504d50u: goto label_504d50;
        case 0x504d70u: goto label_504d70;
        case 0x504d80u: goto label_504d80;
        case 0x504d90u: goto label_504d90;
        case 0x504dc4u: goto label_504dc4;
        case 0x504dd8u: goto label_504dd8;
        case 0x504e14u: goto label_504e14;
        case 0x504e24u: goto label_504e24;
        case 0x504e34u: goto label_504e34;
        case 0x504e44u: goto label_504e44;
        case 0x504e98u: goto label_504e98;
        case 0x504ea8u: goto label_504ea8;
        case 0x504f38u: goto label_504f38;
        case 0x504f4cu: goto label_504f4c;
        case 0x504f6cu: goto label_504f6c;
        default: break;
    }

    ctx->pc = 0x504ca8u;

    // 0x504ca8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x504ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x504cac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x504cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x504cb0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x504cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x504cb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x504cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504cb8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x504cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x504cbc: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x504cbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x504cc0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x504cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x504cc4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x504cc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504cc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x504cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x504ccc: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x504cccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x504cd0: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x504CD0u;
    {
        const bool branch_taken_0x504cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x504CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504CD0u;
        // 0x504cd4: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504cd0) {
            ctx->pc = 0x504E4Cu;
            goto label_504e4c;
        }
    }
    ctx->pc = 0x504CD8u;
    // 0x504cd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504cdc: 0x24060061  addiu       $a2, $zero, 0x61
    ctx->pc = 0x504cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x504ce0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x504CE0u;
    SET_GPR_U32(ctx, 31, 0x504CE8u);
    ctx->pc = 0x504CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504CE0u;
    // 0x504ce4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x504CE0u, 0x504CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504CE8u;
label_504ce8:
    // 0x504ce8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x504ce8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504cec: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x504cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x504cf0: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x504CF0u;
    {
        const bool branch_taken_0x504cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x504cf0) {
            ctx->pc = 0x504CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504CF0u;
            // 0x504cf4: 0x8e04031c  lw          $a0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504D14u;
            goto label_504d14;
        }
    }
    ctx->pc = 0x504CF8u;
    // 0x504cf8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x504cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504cfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d00: 0x24060062  addiu       $a2, $zero, 0x62
    ctx->pc = 0x504d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x504d04: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x504D04u;
    SET_GPR_U32(ctx, 31, 0x504D0Cu);
    ctx->pc = 0x504D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504D04u;
    // 0x504d08: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x504D04u, 0x504D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504D0Cu;
label_504d0c:
    // 0x504d0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x504d0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d10: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x504d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_504d14:
    // 0x504d14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x504d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x504d18: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x504d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x504d1c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x504d1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x504d20: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x504d20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x504d24: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x504D24u;
    {
        const bool branch_taken_0x504d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x504D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504D24u;
        // 0x504d28: 0x90620001  lbu         $v0, 0x1($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504d24) {
            ctx->pc = 0x504D30u;
            goto label_504d30;
        }
    }
    ctx->pc = 0x504D2Cu;
    // 0x504d2c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x504d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_504d30:
    // 0x504d30: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x504d30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x504d34: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x504D34u;
    SET_GPR_U32(ctx, 31, 0x504D3Cu);
    ctx->pc = 0x504D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504D34u;
    // 0x504d38: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x504D34u, 0x504D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504D3Cu;
label_504d3c:
    // 0x504d3c: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x504d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x504d40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d44: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x504d44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x504d48: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x504D48u;
    SET_GPR_U32(ctx, 31, 0x504D50u);
    ctx->pc = 0x504D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504D48u;
    // 0x504d4c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x504D48u, 0x504D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504D50u;
label_504d50:
    // 0x504d50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x504d50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d54: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x504d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x504d58: 0x1622003d  bne         $s1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x504D58u;
    {
        const bool branch_taken_0x504d58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x504D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504D58u;
        // 0x504d5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504d58) {
            ctx->pc = 0x504E50u;
            goto label_504e50;
        }
    }
    ctx->pc = 0x504D60u;
    // 0x504d60: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x504d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504d64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d68: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x504D68u;
    SET_GPR_U32(ctx, 31, 0x504D70u);
    ctx->pc = 0x504D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504D68u;
    // 0x504d6c: 0x24060061  addiu       $a2, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x504D68u, 0x504D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504D70u;
label_504d70:
    // 0x504d70: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x504d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504d74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d78: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x504D78u;
    SET_GPR_U32(ctx, 31, 0x504D80u);
    ctx->pc = 0x504D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504D78u;
    // 0x504d7c: 0x24060062  addiu       $a2, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x504D78u, 0x504D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504D80u;
label_504d80:
    // 0x504d80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x504d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x504d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504d88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x504D88u;
    SET_GPR_U32(ctx, 31, 0x504D90u);
    ctx->pc = 0x504D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504D88u;
    // 0x504d8c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x504D88u, 0x504D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504D90u;
label_504d90:
    // 0x504d90: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x504d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504d94: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x504d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x504d98: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x504d98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x504d9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x504d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504da0: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x504da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x504da4: 0xa3a40002  sb          $a0, 0x2($sp)
    ctx->pc = 0x504da4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x504da8: 0xa3a70003  sb          $a3, 0x3($sp)
    ctx->pc = 0x504da8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x504dac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x504dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504db0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504db4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x504db4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504db8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x504db8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x504dbc: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x504DBCu;
    SET_GPR_U32(ctx, 31, 0x504DC4u);
    ctx->pc = 0x504DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504DBCu;
    // 0x504dc0: 0xa3a30001  sb          $v1, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x504DBCu, 0x504DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504DC4u;
label_504dc4:
    // 0x504dc4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x504dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504dc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x504dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504dcc: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x504dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x504dd0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x504DD0u;
    SET_GPR_U32(ctx, 31, 0x504DD8u);
    ctx->pc = 0x504DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504DD0u;
    // 0x504dd4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x504DD0u, 0x504DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504DD8u;
label_504dd8:
    // 0x504dd8: 0x50510009  beql        $v0, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x504DD8u;
    {
        const bool branch_taken_0x504dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x504dd8) {
            ctx->pc = 0x504DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504DD8u;
            // 0x504ddc: 0x92110008  lbu         $s1, 0x8($s0) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504E00u;
            goto label_504e00;
        }
    }
    ctx->pc = 0x504DE0u;
    // 0x504de0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x504DE0u;
    {
        const bool branch_taken_0x504de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x504de0) {
            ctx->pc = 0x504DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504DE0u;
            // 0x504de4: 0x8e03031c  lw          $v1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504DF0u;
            goto label_504df0;
        }
    }
    ctx->pc = 0x504DE8u;
    // 0x504de8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x504DE8u;
    {
        const bool branch_taken_0x504de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504DE8u;
        // 0x504dec: 0xa20001a8  sb          $zero, 0x1A8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 424), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504de8) {
            ctx->pc = 0x504DFCu;
            goto label_504dfc;
        }
    }
    ctx->pc = 0x504DF0u;
label_504df0:
    // 0x504df0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x504df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x504df4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x504df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x504df8: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x504df8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
label_504dfc:
    // 0x504dfc: 0x92110008  lbu         $s1, 0x8($s0)
    ctx->pc = 0x504dfcu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
label_504e00:
    // 0x504e00: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x504e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x504e04: 0x1622005c  bne         $s1, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x504E04u;
    {
        const bool branch_taken_0x504e04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x504E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E04u;
        // 0x504e08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e04) {
            ctx->pc = 0x504F78u;
            goto label_504f78;
        }
    }
    ctx->pc = 0x504E0Cu;
    // 0x504e0c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x504E0Cu;
    SET_GPR_U32(ctx, 31, 0x504E14u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x504E0Cu, 0x504E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504E14u;
label_504e14:
    // 0x504e14: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x504E14u;
    {
        const bool branch_taken_0x504e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E14u;
        // 0x504e18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e14) {
            ctx->pc = 0x504F78u;
            goto label_504f78;
        }
    }
    ctx->pc = 0x504E1Cu;
    // 0x504e1c: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x504E1Cu;
    SET_GPR_U32(ctx, 31, 0x504E24u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x504E1Cu, 0x504E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504E24u;
label_504e24:
    // 0x504e24: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x504E24u;
    {
        const bool branch_taken_0x504e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E24u;
        // 0x504e28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e24) {
            ctx->pc = 0x504F78u;
            goto label_504f78;
        }
    }
    ctx->pc = 0x504E2Cu;
    // 0x504e2c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x504E2Cu;
    SET_GPR_U32(ctx, 31, 0x504E34u);
    ctx->pc = 0x504E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504E2Cu;
    // 0x504e30: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x504E2Cu, 0x504E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504E34u;
label_504e34:
    // 0x504e34: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x504E34u;
    {
        const bool branch_taken_0x504e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x504E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E34u;
        // 0x504e38: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e34) {
            ctx->pc = 0x504E44u;
            goto label_504e44;
        }
    }
    ctx->pc = 0x504E3Cu;
    // 0x504e3c: 0xc15d354  jal         func_574D50
    ctx->pc = 0x504E3Cu;
    SET_GPR_U32(ctx, 31, 0x504E44u);
    ctx->pc = 0x504E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504E3Cu;
    // 0x504e40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574D50u, 0x504E3Cu, 0x504E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504E44u;
label_504e44:
    // 0x504e44: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x504E44u;
    {
        const bool branch_taken_0x504e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E44u;
        // 0x504e48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e44) {
            ctx->pc = 0x504F78u;
            goto label_504f78;
        }
    }
    ctx->pc = 0x504E4Cu;
label_504e4c:
    // 0x504e4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x504e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_504e50:
    // 0x504e50: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x504e50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x504e54: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x504E54u;
    {
        const bool branch_taken_0x504e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E54u;
        // 0x504e58: 0xa2420004  sb          $v0, 0x4($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e54) {
            ctx->pc = 0x504E7Cu;
            goto label_504e7c;
        }
    }
    ctx->pc = 0x504E5Cu;
    // 0x504e5c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x504e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x504e60: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x504e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x504e64: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x504E64u;
    {
        const bool branch_taken_0x504e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E64u;
        // 0x504e68: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e64) {
            ctx->pc = 0x504F74u;
            goto label_504f74;
        }
    }
    ctx->pc = 0x504E6Cu;
    // 0x504e6c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x504e6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504e70: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x504e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x504e74: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x504E74u;
    {
        const bool branch_taken_0x504e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E74u;
        // 0x504e78: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e74) {
            ctx->pc = 0x504F74u;
            goto label_504f74;
        }
    }
    ctx->pc = 0x504E7Cu;
label_504e7c:
    // 0x504e7c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x504e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x504e80: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x504e80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x504e84: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x504E84u;
    {
        const bool branch_taken_0x504e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x504E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E84u;
        // 0x504e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e84) {
            ctx->pc = 0x504EA0u;
            goto label_504ea0;
        }
    }
    ctx->pc = 0x504E8Cu;
    // 0x504e8c: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x504e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x504e90: 0xc141038  jal         func_5040E0
    ctx->pc = 0x504E90u;
    SET_GPR_U32(ctx, 31, 0x504E98u);
    ctx->pc = 0x504E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504E90u;
    // 0x504e94: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5040E0u, 0x504E90u, 0x504E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504E98u;
label_504e98:
    // 0x504e98: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x504E98u;
    {
        const bool branch_taken_0x504e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504E98u;
        // 0x504e9c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504e98) {
            ctx->pc = 0x504F78u;
            goto label_504f78;
        }
    }
    ctx->pc = 0x504EA0u;
label_504ea0:
    // 0x504ea0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x504EA0u;
    SET_GPR_U32(ctx, 31, 0x504EA8u);
    ctx->pc = 0x504EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504EA0u;
    // 0x504ea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x504EA0u, 0x504EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504EA8u;
label_504ea8:
    // 0x504ea8: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x504ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x504eac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x504eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x504eb0: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x504eb0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x504eb4: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x504EB4u;
    {
        const bool branch_taken_0x504eb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x504EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504EB4u;
        // 0x504eb8: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x504eb4) {
            ctx->pc = 0x504EECu;
            goto label_504eec;
        }
    }
    ctx->pc = 0x504EBCu;
    // 0x504ebc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x504EBCu;
    {
        const bool branch_taken_0x504ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x504EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504EBCu;
        // 0x504ec0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504ebc) {
            ctx->pc = 0x504ED4u;
            goto label_504ed4;
        }
    }
    ctx->pc = 0x504EC4u;
    // 0x504ec4: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x504EC4u;
    {
        const bool branch_taken_0x504ec4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x504EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504EC4u;
        // 0x504ec8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504ec4) {
            ctx->pc = 0x504EE4u;
            goto label_504ee4;
        }
    }
    ctx->pc = 0x504ECCu;
    // 0x504ecc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x504ECCu;
    {
        const bool branch_taken_0x504ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x504ecc) {
            ctx->pc = 0x504EF0u;
            goto label_504ef0;
        }
    }
    ctx->pc = 0x504ED4u;
label_504ed4:
    // 0x504ed4: 0x50910006  beql        $a0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x504ED4u;
    {
        const bool branch_taken_0x504ed4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x504ed4) {
            ctx->pc = 0x504ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x504ED4u;
            // 0x504ed8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x504EF0u;
            goto label_504ef0;
        }
    }
    ctx->pc = 0x504EDCu;
    // 0x504edc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x504EDCu;
    {
        const bool branch_taken_0x504edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x504edc) {
            ctx->pc = 0x504EF0u;
            goto label_504ef0;
        }
    }
    ctx->pc = 0x504EE4u;
label_504ee4:
    // 0x504ee4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x504EE4u;
    {
        const bool branch_taken_0x504ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x504EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504EE4u;
        // 0x504ee8: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504ee4) {
            ctx->pc = 0x504EF0u;
            goto label_504ef0;
        }
    }
    ctx->pc = 0x504EECu;
label_504eec:
    // 0x504eec: 0xa21103fc  sb          $s1, 0x3FC($s0)
    ctx->pc = 0x504eecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
label_504ef0:
    // 0x504ef0: 0x16600021  bnez        $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x504EF0u;
    {
        const bool branch_taken_0x504ef0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x504EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504EF0u;
        // 0x504ef4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504ef0) {
            ctx->pc = 0x504F78u;
            goto label_504f78;
        }
    }
    ctx->pc = 0x504EF8u;
    // 0x504ef8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x504ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x504efc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x504efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x504f00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x504f00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x504f04: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x504f04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x504f08: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x504f08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504f0c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x504f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x504f10: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x504f10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x504f14: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x504f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x504f18: 0x240700bd  addiu       $a3, $zero, 0xBD
    ctx->pc = 0x504f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 189));
    // 0x504f1c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x504f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x504f20: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x504f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x504f24: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x504f24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x504f28: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x504f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x504f2c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x504f2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x504f30: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x504F30u;
    SET_GPR_U32(ctx, 31, 0x504F38u);
    ctx->pc = 0x504F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504F30u;
    // 0x504f34: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x504F30u, 0x504F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504F38u;
label_504f38:
    // 0x504f38: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x504f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x504f3c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x504f3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504f40: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x504f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x504f44: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x504F44u;
    SET_GPR_U32(ctx, 31, 0x504F4Cu);
    ctx->pc = 0x504F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504F44u;
    // 0x504f48: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x504F44u, 0x504F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504F4Cu;
label_504f4c:
    // 0x504f4c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x504f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x504f50: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x504f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x504f54: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x504f54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x504f58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x504f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504f5c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x504f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x504f60: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x504f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x504f64: 0xc141038  jal         func_5040E0
    ctx->pc = 0x504F64u;
    SET_GPR_U32(ctx, 31, 0x504F6Cu);
    ctx->pc = 0x504F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504F64u;
    // 0x504f68: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5040E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5040E0u, 0x504F64u, 0x504F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504F6Cu;
label_504f6c:
    // 0x504f6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x504f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504f70: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x504f70u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_504f74:
    // 0x504f74: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x504f74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_504f78:
    // 0x504f78: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x504f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x504f7c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x504f7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x504f80: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x504f80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x504f84: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x504f84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x504f88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x504f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x504f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x504F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504F8Cu;
        // 0x504f90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504F94u;
}
