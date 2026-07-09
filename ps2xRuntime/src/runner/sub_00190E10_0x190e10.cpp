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

// Function: sub_00190E10
// Address: 0x190e10 - 0x190fa0
void sub_00190E10_0x190e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190E10_0x190e10");
#endif

    switch (ctx->pc) {
        case 0x190e78u: goto label_190e78;
        case 0x190e94u: goto label_190e94;
        case 0x190eb4u: goto label_190eb4;
        case 0x190ed8u: goto label_190ed8;
        case 0x190f00u: goto label_190f00;
        case 0x190f18u: goto label_190f18;
        case 0x190f58u: goto label_190f58;
        case 0x190f6cu: goto label_190f6c;
        default: break;
    }

    ctx->pc = 0x190e10u;

    // 0x190e10: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x190e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x190e14: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x190e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x190e18: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x190e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x190e1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x190e1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190e20: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x190e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x190e24: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x190e24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190e28: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x190e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x190e2c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x190e2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190e30: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x190e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x190e34: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x190e34u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x190e38: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x190e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x190e3c: 0x241703ff  addiu       $s7, $zero, 0x3FF
    ctx->pc = 0x190e3cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x190e40: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x190e40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190e44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x190e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190e48: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x190e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x190e4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x190e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190e50: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x190e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x190e54: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x190e54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x190e58: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x190e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x190e5c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x190e5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x190e60: 0xafb60028  sw          $s6, 0x28($sp)
    ctx->pc = 0x190e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 22));
    // 0x190e64: 0xafb70024  sw          $s7, 0x24($sp)
    ctx->pc = 0x190e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 23));
    // 0x190e68: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x190e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x190e6c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x190e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x190e70: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x190E70u;
    SET_GPR_U32(ctx, 31, 0x190E78u);
    ctx->pc = 0x190E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190E70u;
    // 0x190e74: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x190E70u, 0x190E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190E78u;
label_190e78:
    // 0x190e78: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x190e78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x190e7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x190e7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190e80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x190e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190e84: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x190e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x190e88: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x190e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x190e8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x190E8Cu;
    SET_GPR_U32(ctx, 31, 0x190E94u);
    ctx->pc = 0x190E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190E8Cu;
    // 0x190e90: 0x220f02d  daddu       $fp, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x190E8Cu, 0x190E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190E94u;
label_190e94:
    // 0x190e94: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190e94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190e98: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x190e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x190e9c: 0x24a548c0  addiu       $a1, $a1, 0x48C0
    ctx->pc = 0x190e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18624));
    // 0x190ea0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ea4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x190ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ea8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x190ea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190eac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190EACu;
    SET_GPR_U32(ctx, 31, 0x190EB4u);
    ctx->pc = 0x190EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190EACu;
    // 0x190eb0: 0x24080020  addiu       $t0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190EACu, 0x190EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190EB4u;
label_190eb4:
    // 0x190eb4: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x190EB4u;
    {
        const bool branch_taken_0x190eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190EB4u;
        // 0x190eb8: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190eb4) {
            ctx->pc = 0x190F1Cu;
            goto label_190f1c;
        }
    }
    ctx->pc = 0x190EBCu;
    // 0x190ebc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190ec0: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x190ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x190ec4: 0x24a54920  addiu       $a1, $a1, 0x4920
    ctx->pc = 0x190ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18720));
    // 0x190ec8: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x190ec8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x190ecc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ed0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190ED0u;
    SET_GPR_U32(ctx, 31, 0x190ED8u);
    ctx->pc = 0x190ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190ED0u;
    // 0x190ed4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190ED0u, 0x190ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190ED8u;
label_190ed8:
    // 0x190ed8: 0x8faa0024  lw          $t2, 0x24($sp)
    ctx->pc = 0x190ed8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x190edc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x190edcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ee0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190ee4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ee8: 0x24a54950  addiu       $a1, $a1, 0x4950
    ctx->pc = 0x190ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18768));
    // 0x190eec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x190eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ef0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x190ef0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190ef4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x190ef4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190ef8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190EF8u;
    SET_GPR_U32(ctx, 31, 0x190F00u);
    ctx->pc = 0x190EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190EF8u;
    // 0x190efc: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190EF8u, 0x190F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190F00u;
label_190f00:
    // 0x190f00: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190f04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190f08: 0x24a549e0  addiu       $a1, $a1, 0x49E0
    ctx->pc = 0x190f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18912));
    // 0x190f0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x190f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190f10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190F10u;
    SET_GPR_U32(ctx, 31, 0x190F18u);
    ctx->pc = 0x190F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190F10u;
    // 0x190f14: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190F10u, 0x190F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190F18u;
label_190f18:
    // 0x190f18: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x190f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_190f1c:
    // 0x190f1c: 0x10560006  beq         $v0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x190F1Cu;
    {
        const bool branch_taken_0x190f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x190F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190F1Cu;
        // 0x190f20: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190f1c) {
            ctx->pc = 0x190F38u;
            goto label_190f38;
        }
    }
    ctx->pc = 0x190F24u;
    // 0x190f24: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x190f24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x190f28: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x190f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190f2c: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x190f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x190f30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x190F30u;
    {
        const bool branch_taken_0x190f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190F30u;
        // 0x190f34: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190f30) {
            ctx->pc = 0x190F44u;
            goto label_190f44;
        }
    }
    ctx->pc = 0x190F38u;
label_190f38:
    // 0x190f38: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x190f38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x190f3c: 0xae970000  sw          $s7, 0x0($s4)
    ctx->pc = 0x190f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 23));
    // 0x190f40: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x190f40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_190f44:
    // 0x190f44: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x190f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190f48: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x190F48u;
    {
        const bool branch_taken_0x190f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190F48u;
        // 0x190f4c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190f48) {
            ctx->pc = 0x190F5Cu;
            goto label_190f5c;
        }
    }
    ctx->pc = 0x190F50u;
    // 0x190f50: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x190F50u;
    SET_GPR_U32(ctx, 31, 0x190F58u);
    ctx->pc = 0x190F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190F50u;
    // 0x190f54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x190F50u, 0x190F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190F58u;
label_190f58:
    // 0x190f58: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x190f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_190f5c:
    // 0x190f5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x190F5Cu;
    {
        const bool branch_taken_0x190f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x190F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190F5Cu;
        // 0x190f60: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190f5c) {
            ctx->pc = 0x190F70u;
            goto label_190f70;
        }
    }
    ctx->pc = 0x190F64u;
    // 0x190f64: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x190F64u;
    SET_GPR_U32(ctx, 31, 0x190F6Cu);
    ctx->pc = 0x190F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190F64u;
    // 0x190f68: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x190F64u, 0x190F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190F6Cu;
label_190f6c:
    // 0x190f6c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x190f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_190f70:
    // 0x190f70: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x190f70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x190f74: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x190f74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x190f78: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x190f78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x190f7c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x190f7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x190f80: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x190f80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x190f84: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x190f84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x190f88: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x190f88u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x190f8c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x190f8cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x190f90: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x190f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190f94: 0x3e00008  jr          $ra
    ctx->pc = 0x190F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190F94u;
        // 0x190f98: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190F9Cu;
    // 0x190f9c: 0x0  nop
    ctx->pc = 0x190f9cu;
    // NOP
}
