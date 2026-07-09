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

// Function: FUN_00250c78
// Address: 0x250c78 - 0x250e28
void FUN_00250c78_0x250c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00250c78_0x250c78");
#endif

    switch (ctx->pc) {
        case 0x250cbcu: goto label_250cbc;
        case 0x250cd0u: goto label_250cd0;
        case 0x250cd8u: goto label_250cd8;
        case 0x250ce0u: goto label_250ce0;
        case 0x250cecu: goto label_250cec;
        case 0x250d24u: goto label_250d24;
        case 0x250d40u: goto label_250d40;
        case 0x250d54u: goto label_250d54;
        case 0x250d78u: goto label_250d78;
        case 0x250d8cu: goto label_250d8c;
        case 0x250d9cu: goto label_250d9c;
        case 0x250dbcu: goto label_250dbc;
        case 0x250dd4u: goto label_250dd4;
        case 0x250e04u: goto label_250e04;
        default: break;
    }

    ctx->pc = 0x250c78u;

    // 0x250c78: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x250c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x250c7c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x250c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x250c80: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x250c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x250c84: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x250c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x250c88: 0x2410007f  addiu       $s0, $zero, 0x7F
    ctx->pc = 0x250c88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x250c8c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x250c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x250c90: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x250c90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250c94: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x250c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x250c98: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x250c98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250c9c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x250c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x250ca0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x250ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x250ca4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x250ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x250ca8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x250ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x250cac: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x250cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x250cb0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x250cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x250cb4: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x250CB4u;
    SET_GPR_U32(ctx, 31, 0x250CBCu);
    ctx->pc = 0x250CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250CB4u;
    // 0x250cb8: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x250CB4u, 0x250CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250CBCu;
label_250cbc:
    // 0x250cbc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x250cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250cc0: 0x10700046  beq         $v1, $s0, . + 4 + (0x46 << 2)
    ctx->pc = 0x250CC0u;
    {
        const bool branch_taken_0x250cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x250CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250CC0u;
        // 0x250cc4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250cc0) {
            ctx->pc = 0x250DDCu;
            goto label_250ddc;
        }
    }
    ctx->pc = 0x250CC8u;
    // 0x250cc8: 0xc093f4c  jal         func_24FD30
    ctx->pc = 0x250CC8u;
    SET_GPR_U32(ctx, 31, 0x250CD0u);
    ctx->pc = 0x24FD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FD30u, 0x250CC8u, 0x250CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250CD0u;
label_250cd0:
    // 0x250cd0: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x250CD0u;
    SET_GPR_U32(ctx, 31, 0x250CD8u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x250CD0u, 0x250CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250CD8u;
label_250cd8:
    // 0x250cd8: 0xc0940b2  jal         func_2502C8
    ctx->pc = 0x250CD8u;
    SET_GPR_U32(ctx, 31, 0x250CE0u);
    ctx->pc = 0x2502C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2502C8u, 0x250CD8u, 0x250CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250CE0u;
label_250ce0:
    // 0x250ce0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x250ce0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ce4: 0xc09430e  jal         func_250C38
    ctx->pc = 0x250CE4u;
    SET_GPR_U32(ctx, 31, 0x250CECu);
    ctx->pc = 0x250CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250CE4u;
    // 0x250ce8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250C38u, 0x250CE4u, 0x250CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250CECu;
label_250cec:
    // 0x250cec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x250cecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250cf0: 0x16200019  bnez        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x250CF0u;
    {
        const bool branch_taken_0x250cf0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x250CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250CF0u;
        // 0x250cf4: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250cf0) {
            ctx->pc = 0x250D58u;
            goto label_250d58;
        }
    }
    ctx->pc = 0x250CF8u;
    // 0x250cf8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x250cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x250cfc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x250cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250d00: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x250d00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x250d04: 0x24a52d58  addiu       $a1, $a1, 0x2D58
    ctx->pc = 0x250d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11608));
    // 0x250d08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x250d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d0c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x250d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x250d10: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x250d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x250d14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d18: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x250d18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x250d1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x250D1Cu;
    SET_GPR_U32(ctx, 31, 0x250D24u);
    ctx->pc = 0x250D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250D1Cu;
    // 0x250d20: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x250D1Cu, 0x250D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D24u;
label_250d24:
    // 0x250d24: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x250d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250d28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d2c: 0x24a52dc0  addiu       $a1, $a1, 0x2DC0
    ctx->pc = 0x250d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11712));
    // 0x250d30: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x250d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d34: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x250d34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x250d38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x250D38u;
    SET_GPR_U32(ctx, 31, 0x250D40u);
    ctx->pc = 0x250D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250D38u;
    // 0x250d3c: 0x27a80018  addiu       $t0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x250D38u, 0x250D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D40u;
label_250d40:
    // 0x250d40: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x250d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250d44: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x250D44u;
    {
        const bool branch_taken_0x250d44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x250D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D44u;
        // 0x250d48: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250d44) {
            ctx->pc = 0x250D58u;
            goto label_250d58;
        }
    }
    ctx->pc = 0x250D4Cu;
    // 0x250d4c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x250D4Cu;
    SET_GPR_U32(ctx, 31, 0x250D54u);
    ctx->pc = 0x250D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250D4Cu;
    // 0x250d50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x250D4Cu, 0x250D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D54u;
label_250d54:
    // 0x250d54: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x250d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_250d58:
    // 0x250d58: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x250D58u;
    {
        const bool branch_taken_0x250d58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x250D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D58u;
        // 0x250d5c: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250d58) {
            ctx->pc = 0x250D78u;
            goto label_250d78;
        }
    }
    ctx->pc = 0x250D60u;
    // 0x250d60: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x250d60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x250d64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x250d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250d68: 0x24a52df0  addiu       $a1, $a1, 0x2DF0
    ctx->pc = 0x250d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11760));
    // 0x250d6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x250d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x250d70: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x250D70u;
    SET_GPR_U32(ctx, 31, 0x250D78u);
    ctx->pc = 0x250D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250D70u;
    // 0x250d74: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x250D70u, 0x250D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D78u;
label_250d78:
    // 0x250d78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x250d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x250d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250d80: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x250d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x250d84: 0xc0881ee  jal         func_2207B8
    ctx->pc = 0x250D84u;
    SET_GPR_U32(ctx, 31, 0x250D8Cu);
    ctx->pc = 0x250D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250D84u;
    // 0x250d88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2207B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2207B8u, 0x250D84u, 0x250D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D8Cu;
label_250d8c:
    // 0x250d8c: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x250D8Cu;
    {
        const bool branch_taken_0x250d8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x250D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D8Cu;
        // 0x250d90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250d8c) {
            ctx->pc = 0x250D9Cu;
            goto label_250d9c;
        }
    }
    ctx->pc = 0x250D94u;
    // 0x250d94: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x250D94u;
    SET_GPR_U32(ctx, 31, 0x250D9Cu);
    ctx->pc = 0x250D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250D94u;
    // 0x250d98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x250D94u, 0x250D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250D9Cu;
label_250d9c:
    // 0x250d9c: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x250D9Cu;
    {
        const bool branch_taken_0x250d9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x250DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250D9Cu;
        // 0x250da0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250d9c) {
            ctx->pc = 0x250DCCu;
            goto label_250dcc;
        }
    }
    ctx->pc = 0x250DA4u;
    // 0x250da4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x250da4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x250da8: 0x24a5bd70  addiu       $a1, $a1, -0x4290
    ctx->pc = 0x250da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950256));
    // 0x250dac: 0xafb0001c  sw          $s0, 0x1C($sp)
    ctx->pc = 0x250dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 16));
    // 0x250db0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x250db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250db4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x250DB4u;
    SET_GPR_U32(ctx, 31, 0x250DBCu);
    ctx->pc = 0x250DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250DB4u;
    // 0x250db8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x250DB4u, 0x250DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250DBCu;
label_250dbc:
    // 0x250dbc: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x250dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x250dc0: 0x14700002  bne         $v1, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x250DC0u;
    {
        const bool branch_taken_0x250dc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x250DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250DC0u;
        // 0x250dc4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250dc0) {
            ctx->pc = 0x250DCCu;
            goto label_250dcc;
        }
    }
    ctx->pc = 0x250DC8u;
    // 0x250dc8: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x250dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_250dcc:
    // 0x250dcc: 0xc093f66  jal         func_24FD98
    ctx->pc = 0x250DCCu;
    SET_GPR_U32(ctx, 31, 0x250DD4u);
    ctx->pc = 0x24FD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FD98u, 0x250DCCu, 0x250DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250DD4u;
label_250dd4:
    // 0x250dd4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x250DD4u;
    {
        const bool branch_taken_0x250dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x250DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250DD4u;
        // 0x250dd8: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250dd4) {
            ctx->pc = 0x250DE4u;
            goto label_250de4;
        }
    }
    ctx->pc = 0x250DDCu;
label_250ddc:
    // 0x250ddc: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x250ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x250de0: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x250de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_250de4:
    // 0x250de4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x250de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x250de8: 0x24634ef0  addiu       $v1, $v1, 0x4EF0
    ctx->pc = 0x250de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20208));
    // 0x250dec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x250decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250df0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x250df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x250df4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x250df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250df8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x250dfc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x250DFCu;
    SET_GPR_U32(ctx, 31, 0x250E04u);
    ctx->pc = 0x250E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250DFCu;
    // 0x250e00: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x250DFCu, 0x250E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250E04u;
label_250e04:
    // 0x250e04: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x250e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x250e08: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x250e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x250e0c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x250e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x250e10: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x250e10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x250e14: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x250e14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250e18: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x250e18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250e1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x250e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250e20: 0x3e00008  jr          $ra
    ctx->pc = 0x250E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250E20u;
        // 0x250e24: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250E28u;
}
