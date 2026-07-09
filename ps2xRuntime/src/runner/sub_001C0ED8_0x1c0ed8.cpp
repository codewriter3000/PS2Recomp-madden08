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

// Function: sub_001C0ED8
// Address: 0x1c0ed8 - 0x1c1220
void sub_001C0ED8_0x1c0ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0ED8_0x1c0ed8");
#endif

    switch (ctx->pc) {
        case 0x1c0f28u: goto label_1c0f28;
        case 0x1c0f40u: goto label_1c0f40;
        case 0x1c0f58u: goto label_1c0f58;
        case 0x1c0f6cu: goto label_1c0f6c;
        case 0x1c0f88u: goto label_1c0f88;
        case 0x1c0fc8u: goto label_1c0fc8;
        case 0x1c0fd8u: goto label_1c0fd8;
        case 0x1c0fe8u: goto label_1c0fe8;
        case 0x1c1024u: goto label_1c1024;
        case 0x1c1058u: goto label_1c1058;
        case 0x1c10b8u: goto label_1c10b8;
        case 0x1c10d8u: goto label_1c10d8;
        case 0x1c1128u: goto label_1c1128;
        case 0x1c1180u: goto label_1c1180;
        case 0x1c11b0u: goto label_1c11b0;
        case 0x1c11e4u: goto label_1c11e4;
        default: break;
    }

    ctx->pc = 0x1c0ed8u;

    // 0x1c0ed8: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1c0ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1c0edc: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x1c0edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x1c0ee0: 0xafa40098  sw          $a0, 0x98($sp)
    ctx->pc = 0x1c0ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 4));
    // 0x1c0ee4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1c0ee4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ee8: 0xafa5009c  sw          $a1, 0x9C($sp)
    ctx->pc = 0x1c0ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 5));
    // 0x1c0eec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1c0eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c0ef0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c0ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0ef4: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1c0ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x1c0ef8: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x1c0ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x1c0efc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1c0efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0f00: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1c0f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x1c0f04: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c0f04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f08: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1c0f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x1c0f0c: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x1c0f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x1c0f10: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x1c0f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x1c0f14: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x1c0f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x1c0f18: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x1c0f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x1c0f1c: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x1c0f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x1c0f20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1C0F20u;
    SET_GPR_U32(ctx, 31, 0x1C0F28u);
    ctx->pc = 0x1C0F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F20u;
    // 0x1c0f24: 0x2411000f  addiu       $s1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1C0F20u, 0x1C0F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0F28u;
label_1c0f28:
    // 0x1c0f28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c0f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c0f2c: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x1c0f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1c0f30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c0f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c0f34: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c0f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c0f38: 0xc0709da  jal         func_1C2768
    ctx->pc = 0x1C0F38u;
    SET_GPR_U32(ctx, 31, 0x1C0F40u);
    ctx->pc = 0x1C0F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F38u;
    // 0x1c0f3c: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2768u, 0x1C0F38u, 0x1C0F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0F40u;
label_1c0f40:
    // 0x1c0f40: 0x12910008  beq         $s4, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0F40u;
    {
        const bool branch_taken_0x1c0f40 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 17));
        ctx->pc = 0x1C0F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0F40u;
        // 0x1c0f44: 0x148080  sll         $s0, $s4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0f40) {
            ctx->pc = 0x1C0F64u;
            goto label_1c0f64;
        }
    }
    ctx->pc = 0x1C0F48u;
    // 0x1c0f48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c0f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f4c: 0x21d8021  addu        $s0, $s0, $sp
    ctx->pc = 0x1c0f4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1c0f50: 0xc070a02  jal         func_1C2808
    ctx->pc = 0x1C0F50u;
    SET_GPR_U32(ctx, 31, 0x1C0F58u);
    ctx->pc = 0x1C0F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F50u;
    // 0x1c0f54: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2808u, 0x1C0F50u, 0x1C0F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0F58u;
label_1c0f58:
    // 0x1c0f58: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1c0f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c0f5c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x1c0f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1c0f60: 0x223a00a  movz        $s4, $s1, $v1
    ctx->pc = 0x1c0f60u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 17));
label_1c0f64:
    // 0x1c0f64: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1C0F64u;
    SET_GPR_U32(ctx, 31, 0x1C0F6Cu);
    ctx->pc = 0x1C0F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F64u;
    // 0x1c0f68: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1C0F64u, 0x1C0F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0F6Cu;
label_1c0f6c:
    // 0x1c0f6c: 0x3c1effff  lui         $fp, 0xFFFF
    ctx->pc = 0x1c0f6cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)65535 << 16));
    // 0x1c0f70: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0f74: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1c0f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c0f78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c0f78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0f7c: 0x24a50700  addiu       $a1, $a1, 0x700
    ctx->pc = 0x1c0f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1792));
    // 0x1c0f80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0F80u;
    SET_GPR_U32(ctx, 31, 0x1C0F88u);
    ctx->pc = 0x1C0F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0F80u;
    // 0x1c0f84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0F80u, 0x1C0F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0F88u;
label_1c0f88:
    // 0x1c0f88: 0x37deffff  ori         $fp, $fp, 0xFFFF
    ctx->pc = 0x1c0f88u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)65535);
    // 0x1c0f8c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1c0f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c0f90: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C0F90u;
    {
        const bool branch_taken_0x1c0f90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0f90) {
            ctx->pc = 0x1C0F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0F90u;
            // 0x1c0f94: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0F98u;
            goto label_1c0f98;
        }
    }
    ctx->pc = 0x1C0F98u;
label_1c0f98:
    // 0x1c0f98: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x1c0f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c0f9c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c0f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c0fa0: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x1c0fa0u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1c0fa4: 0x24a50108  addiu       $a1, $a1, 0x108
    ctx->pc = 0x1c0fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 264));
    // 0x1c0fa8: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1c0fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1c0fac: 0x27a60084  addiu       $a2, $sp, 0x84
    ctx->pc = 0x1c0facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1c0fb0: 0x2012  mflo        $a0
    ctx->pc = 0x1c0fb0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1c0fb4: 0xafa400a0  sw          $a0, 0xA0($sp)
    ctx->pc = 0x1c0fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
    // 0x1c0fb8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1c0fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1c0fbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0fc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C0FC0u;
    SET_GPR_U32(ctx, 31, 0x1C0FC8u);
    ctx->pc = 0x1C0FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0FC0u;
    // 0x1c0fc4: 0x8fa70098  lw          $a3, 0x98($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C0FC0u, 0x1C0FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0FC8u;
label_1c0fc8:
    // 0x1c0fc8: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x1c0fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1c0fcc: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x1c0fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c0fd0: 0xc070ba0  jal         func_1C2E80
    ctx->pc = 0x1C0FD0u;
    SET_GPR_U32(ctx, 31, 0x1C0FD8u);
    ctx->pc = 0x1C0FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0FD0u;
    // 0x1c0fd4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2E80u, 0x1C0FD0u, 0x1C0FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0FD8u;
label_1c0fd8:
    // 0x1c0fd8: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x1c0fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c0fdc: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x1c0fdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c0fe0: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x1c0fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
    // 0x1c0fe4: 0x8f87d798  lw          $a3, -0x2868($gp)
    ctx->pc = 0x1c0fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956952)));
label_1c0fe8:
    // 0x1c0fe8: 0x10fe000f  beq         $a3, $fp, . + 4 + (0xF << 2)
    ctx->pc = 0x1C0FE8u;
    {
        const bool branch_taken_0x1c0fe8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 30));
        ctx->pc = 0x1C0FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0FE8u;
        // 0x1c0fec: 0x171080  sll         $v0, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0fe8) {
            ctx->pc = 0x1C1028u;
            goto label_1c1028;
        }
    }
    ctx->pc = 0x1C0FF0u;
    // 0x1c0ff0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1c0ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1c0ff4: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1c0ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c0ff8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c0ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c0ffc: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x1c0ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
    // 0x1c1000: 0x24420050  addiu       $v0, $v0, 0x50
    ctx->pc = 0x1c1000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x1c1004: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1c1004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1c1008: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x1c1008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
    // 0x1c100c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c100cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1010: 0x24650c50  addiu       $a1, $v1, 0xC50
    ctx->pc = 0x1c1010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 3152));
    // 0x1c1014: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x1c1014u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c1018: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1c1018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c101c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C101Cu;
    SET_GPR_U32(ctx, 31, 0x1C1024u);
    ctx->pc = 0x1C1020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C101Cu;
    // 0x1c1020: 0x240803f9  addiu       $t0, $zero, 0x3F9 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C101Cu, 0x1C1024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1024u;
label_1c1024:
    // 0x1c1024: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c1024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1028:
    // 0x1c1028: 0x2ee20007  sltiu       $v0, $s7, 0x7
    ctx->pc = 0x1c1028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1c102c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C102Cu;
    {
        const bool branch_taken_0x1c102c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C102Cu;
        // 0x1c1030: 0xa7a00014  sh          $zero, 0x14($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c102c) {
            ctx->pc = 0x1C1068u;
            goto label_1c1068;
        }
    }
    ctx->pc = 0x1C1034u;
    // 0x1c1034: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1c1034u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1038: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c1038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c103c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C103Cu;
    {
        const bool branch_taken_0x1c103c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C103Cu;
        // 0x1c1040: 0x2ee20004  sltiu       $v0, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c103c) {
            ctx->pc = 0x1C106Cu;
            goto label_1c106c;
        }
    }
    ctx->pc = 0x1C1044u;
    // 0x1c1044: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x1c1044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1c1048: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C1048u;
    {
        const bool branch_taken_0x1c1048 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1048) {
            ctx->pc = 0x1C106Cu;
            goto label_1c106c;
        }
    }
    ctx->pc = 0x1C1050u;
    // 0x1c1050: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1C1050u;
    {
        const bool branch_taken_0x1c1050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1050u;
        // 0x1c1054: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1050) {
            ctx->pc = 0x1C1088u;
            goto label_1c1088;
        }
    }
    ctx->pc = 0x1C1058u;
label_1c1058:
    // 0x1c1058: 0x2417000a  addiu       $s7, $zero, 0xA
    ctx->pc = 0x1c1058u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c105c: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x1c105cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1c1060: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1C1060u;
    {
        const bool branch_taken_0x1c1060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1060u;
        // 0x1c1064: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1060) {
            ctx->pc = 0x1C119Cu;
            goto label_1c119c;
        }
    }
    ctx->pc = 0x1C1068u;
label_1c1068:
    // 0x1c1068: 0x2ee20004  sltiu       $v0, $s7, 0x4
    ctx->pc = 0x1c1068u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_1c106c:
    // 0x1c106c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C106Cu;
    {
        const bool branch_taken_0x1c106c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C106Cu;
        // 0x1c1070: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c106c) {
            ctx->pc = 0x1C108Cu;
            goto label_1c108c;
        }
    }
    ctx->pc = 0x1C1074u;
    // 0x1c1074: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x1c1074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1c1078: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1078u;
    {
        const bool branch_taken_0x1c1078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C107Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1078u;
        // 0x1c107c: 0x8fa400a4  lw          $a0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1078) {
            ctx->pc = 0x1C108Cu;
            goto label_1c108c;
        }
    }
    ctx->pc = 0x1C1080u;
    // 0x1c1080: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C1080u;
    {
        const bool branch_taken_0x1c1080 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1080u;
        // 0x1c1084: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1080) {
            ctx->pc = 0x1C108Cu;
            goto label_1c108c;
        }
    }
    ctx->pc = 0x1C1088u;
label_1c1088:
    // 0x1c1088: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x1c1088u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
label_1c108c:
    // 0x1c108c: 0x16200044  bnez        $s1, . + 4 + (0x44 << 2)
    ctx->pc = 0x1C108Cu;
    {
        const bool branch_taken_0x1c108c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C108Cu;
        // 0x1c1090: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c108c) {
            ctx->pc = 0x1C11A0u;
            goto label_1c11a0;
        }
    }
    ctx->pc = 0x1C1094u;
    // 0x1c1094: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1c1094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1c1098: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x1c1098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c109c: 0x245539c0  addiu       $s5, $v0, 0x39C0
    ctx->pc = 0x1c109cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 14784));
    // 0x1c10a0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1c10a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c10a4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1c10a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1c10a8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1c10a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1c10ac: 0x24423928  addiu       $v0, $v0, 0x3928
    ctx->pc = 0x1c10acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14632));
    // 0x1c10b0: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x1c10b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c10b4: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x1c10b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
label_1c10b8:
    // 0x1c10b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c10b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c10bc: 0x24650cb0  addiu       $a1, $v1, 0xCB0
    ctx->pc = 0x1c10bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 3248));
    // 0x1c10c0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1c10c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c10c4: 0x27a70088  addiu       $a3, $sp, 0x88
    ctx->pc = 0x1c10c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1c10c8: 0x27a8008c  addiu       $t0, $sp, 0x8C
    ctx->pc = 0x1c10c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1c10cc: 0x27a90090  addiu       $t1, $sp, 0x90
    ctx->pc = 0x1c10ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c10d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C10D0u;
    SET_GPR_U32(ctx, 31, 0x1C10D8u);
    ctx->pc = 0x1C10D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C10D0u;
    // 0x1c10d4: 0x27aa0094  addiu       $t2, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C10D0u, 0x1C10D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C10D8u;
label_1c10d8:
    // 0x1c10d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c10d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c10dc: 0x1620002f  bnez        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1C10DCu;
    {
        const bool branch_taken_0x1c10dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C10DCu;
        // 0x1c10e0: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c10dc) {
            ctx->pc = 0x1C119Cu;
            goto label_1c119c;
        }
    }
    ctx->pc = 0x1C10E4u;
    // 0x1c10e4: 0x12840017  beq         $s4, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C10E4u;
    {
        const bool branch_taken_0x1c10e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 4));
        ctx->pc = 0x1C10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C10E4u;
        // 0x1c10e8: 0x8fa50088  lw          $a1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c10e4) {
            ctx->pc = 0x1C1144u;
            goto label_1c1144;
        }
    }
    ctx->pc = 0x1C10ECu;
    // 0x1c10ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1c10ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c10f0: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1c10f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1c10f4: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x1c10f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1c10f8: 0x90640004  lbu         $a0, 0x4($v1)
    ctx->pc = 0x1c10f8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1c10fc: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x1c10fcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c1100: 0x14800022  bnez        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C1100u;
    {
        const bool branch_taken_0x1c1100 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1100u;
        // 0x1c1104: 0x8fa20084  lw          $v0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1100) {
            ctx->pc = 0x1C118Cu;
            goto label_1c118c;
        }
    }
    ctx->pc = 0x1C1108u;
    // 0x1c1108: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x1c1108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1c110c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c110cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c1110: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1C1110u;
    {
        const bool branch_taken_0x1c1110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1110u;
        // 0x1c1114: 0x58080  sll         $s0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1110) {
            ctx->pc = 0x1C118Cu;
            goto label_1c118c;
        }
    }
    ctx->pc = 0x1C1118u;
    // 0x1c1118: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1c1118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c111c: 0x21d8021  addu        $s0, $s0, $sp
    ctx->pc = 0x1c111cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1c1120: 0xc070a02  jal         func_1C2808
    ctx->pc = 0x1C1120u;
    SET_GPR_U32(ctx, 31, 0x1C1128u);
    ctx->pc = 0x1C1124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1120u;
    // 0x1c1124: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2808u, 0x1C1120u, 0x1C1128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1128u;
label_1c1128:
    // 0x1c1128: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1c1128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c112c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1c112cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c1130: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C1130u;
    {
        const bool branch_taken_0x1c1130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1130u;
        // 0x1c1134: 0x8fa20088  lw          $v0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1130) {
            ctx->pc = 0x1C118Cu;
            goto label_1c118c;
        }
    }
    ctx->pc = 0x1C1138u;
    // 0x1c1138: 0x2821026  xor         $v0, $s4, $v0
    ctx->pc = 0x1c1138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x1c113c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C113Cu;
    {
        const bool branch_taken_0x1c113c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C113Cu;
        // 0x1c1140: 0x262b00a  movz        $s6, $s3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c113c) {
            ctx->pc = 0x1C118Cu;
            goto label_1c118c;
        }
    }
    ctx->pc = 0x1C1144u;
label_1c1144:
    // 0x1c1144: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1c1144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c1148: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x1c1148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1c114c: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x1c114cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1c1150: 0x90640004  lbu         $a0, 0x4($v1)
    ctx->pc = 0x1c1150u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1c1154: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x1c1154u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c1158: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1158u;
    {
        const bool branch_taken_0x1c1158 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1158u;
        // 0x1c115c: 0x8fa20084  lw          $v0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1158) {
            ctx->pc = 0x1C118Cu;
            goto label_1c118c;
        }
    }
    ctx->pc = 0x1C1160u;
    // 0x1c1160: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x1c1160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1c1164: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c1164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c1168: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C1168u;
    {
        const bool branch_taken_0x1c1168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1168u;
        // 0x1c116c: 0x58080  sll         $s0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1168) {
            ctx->pc = 0x1C118Cu;
            goto label_1c118c;
        }
    }
    ctx->pc = 0x1C1170u;
    // 0x1c1170: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1c1170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1174: 0x21d8021  addu        $s0, $s0, $sp
    ctx->pc = 0x1c1174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1c1178: 0xc070a02  jal         func_1C2808
    ctx->pc = 0x1C1178u;
    SET_GPR_U32(ctx, 31, 0x1C1180u);
    ctx->pc = 0x1C117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1178u;
    // 0x1c117c: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2808u, 0x1C1178u, 0x1C1180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1180u;
label_1c1180:
    // 0x1c1180: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1c1180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c1184: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1c1184u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c1188: 0x263b00b  movn        $s6, $s3, $v1
    ctx->pc = 0x1c1188u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 19));
label_1c118c:
    // 0x1c118c: 0x12d3ffb2  beq         $s6, $s3, . + 4 + (-0x4E << 2)
    ctx->pc = 0x1C118Cu;
    {
        const bool branch_taken_0x1c118c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 19));
        ctx->pc = 0x1C1190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C118Cu;
        // 0x1c1190: 0x8fa20094  lw          $v0, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c118c) {
            ctx->pc = 0x1C1058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c1058;
        }
    }
    ctx->pc = 0x1C1194u;
    // 0x1c1194: 0x1220ffc8  beqz        $s1, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1C1194u;
    {
        const bool branch_taken_0x1c1194 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1194u;
        // 0x1c1198: 0x3c030012  lui         $v1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1194) {
            ctx->pc = 0x1C10B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c10b8;
        }
    }
    ctx->pc = 0x1C119Cu;
label_1c119c:
    // 0x1c119c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1c119cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1c11a0:
    // 0x1c11a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C11A0u;
    {
        const bool branch_taken_0x1c11a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C11A0u;
        // 0x1c11a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c11a0) {
            ctx->pc = 0x1C11B4u;
            goto label_1c11b4;
        }
    }
    ctx->pc = 0x1C11A8u;
    // 0x1c11a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C11A8u;
    SET_GPR_U32(ctx, 31, 0x1C11B0u);
    ctx->pc = 0x1C11ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C11A8u;
    // 0x1c11ac: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C11A8u, 0x1C11B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C11B0u;
label_1c11b0:
    // 0x1c11b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c11b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c11b4:
    // 0x1c11b4: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1c11b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1c11b8: 0x2ee2000a  sltiu       $v0, $s7, 0xA
    ctx->pc = 0x1c11b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c11bc: 0x1440ff8a  bnez        $v0, . + 4 + (-0x76 << 2)
    ctx->pc = 0x1C11BCu;
    {
        const bool branch_taken_0x1c11bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C11C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C11BCu;
        // 0x1c11c0: 0x8f87d798  lw          $a3, -0x2868($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c11bc) {
            ctx->pc = 0x1C0FE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c0fe8;
        }
    }
    ctx->pc = 0x1C11C4u;
    // 0x1c11c4: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x1c11c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1c11c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1c11c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c11cc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1c11ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c11d0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C11D0u;
    {
        const bool branch_taken_0x1c11d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C11D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C11D0u;
        // 0x1c11d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c11d0) {
            ctx->pc = 0x1C11ECu;
            goto label_1c11ec;
        }
    }
    ctx->pc = 0x1C11D8u;
    // 0x1c11d8: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x1c11d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1c11dc: 0xc0705a6  jal         func_1C1698
    ctx->pc = 0x1C11DCu;
    SET_GPR_U32(ctx, 31, 0x1C11E4u);
    ctx->pc = 0x1C11E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C11DCu;
    // 0x1c11e0: 0x8fa5009c  lw          $a1, 0x9C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1698u, 0x1C11DCu, 0x1C11E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C11E4u;
label_1c11e4:
    // 0x1c11e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c11e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c11e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1c11e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c11ec:
    // 0x1c11ec: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1c11ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c11f0: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1c11f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c11f4: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1c11f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c11f8: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1c11f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c11fc: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x1c11fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c1200: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x1c1200u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c1204: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x1c1204u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c1208: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x1c1208u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c120c: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x1c120cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c1210: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1c1210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c1214: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1214u;
        // 0x1c1218: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C121Cu;
    // 0x1c121c: 0x0  nop
    ctx->pc = 0x1c121cu;
    // NOP
}
