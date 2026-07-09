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

// Function: FUN_001d19c0
// Address: 0x1d19c0 - 0x1d1d88
void FUN_001d19c0_0x1d19c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d19c0_0x1d19c0");
#endif

    switch (ctx->pc) {
        case 0x1d1a08u: goto label_1d1a08;
        case 0x1d1a50u: goto label_1d1a50;
        case 0x1d1a7cu: goto label_1d1a7c;
        case 0x1d1a98u: goto label_1d1a98;
        case 0x1d1ab0u: goto label_1d1ab0;
        case 0x1d1ac4u: goto label_1d1ac4;
        case 0x1d1ae8u: goto label_1d1ae8;
        case 0x1d1b08u: goto label_1d1b08;
        case 0x1d1b48u: goto label_1d1b48;
        case 0x1d1c30u: goto label_1d1c30;
        case 0x1d1c48u: goto label_1d1c48;
        case 0x1d1c80u: goto label_1d1c80;
        case 0x1d1d14u: goto label_1d1d14;
        case 0x1d1d40u: goto label_1d1d40;
        case 0x1d1d54u: goto label_1d1d54;
        default: break;
    }

    ctx->pc = 0x1d19c0u;

    // 0x1d19c0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1d19c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1d19c4: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x1d19c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d19c8: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x1d19c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x1d19cc: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x1d19ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x1d19d0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d19d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d19d4: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1d19d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x1d19d8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1d19d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d19dc: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1d19dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x1d19e0: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1d19e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x1d19e4: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x1d19e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x1d19e8: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x1d19e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x1d19ec: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x1d19ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x1d19f0: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x1d19f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x1d19f4: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x1d19f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x1d19f8: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1d19f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x1d19fc: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x1d19fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x1d1a00: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x1d1a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x1d1a04: 0x0  nop
    ctx->pc = 0x1d1a04u;
    // NOP
label_1d1a08:
    // 0x1d1a08: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x1d1a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1d1a0c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1d1a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1d1a10: 0x24843b20  addiu       $a0, $a0, 0x3B20
    ctx->pc = 0x1d1a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15136));
    // 0x1d1a14: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1d1a14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d1a18: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x1d1a18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1d1a1c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1d1a1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1a20: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d1a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d1a24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d1a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d1a28: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d1a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d1a2c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1d1a2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d1a30: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1d1a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1d1a34: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x1d1a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d1a38: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x1d1a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x1d1a3c: 0x24456090  addiu       $a1, $v0, 0x6090
    ctx->pc = 0x1d1a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24720));
    // 0x1d1a40: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1d1a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1d1a44: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x1d1a44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d1a48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1A48u;
    SET_GPR_U32(ctx, 31, 0x1D1A50u);
    ctx->pc = 0x1D1A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1A48u;
    // 0x1d1a4c: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1A48u, 0x1D1A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1A50u;
label_1d1a50:
    // 0x1d1a50: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d1a50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1a54: 0x1640001c  bnez        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D1A54u;
    {
        const bool branch_taken_0x1d1a54 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1A54u;
        // 0x1d1a58: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1a54) {
            ctx->pc = 0x1D1AC8u;
            goto label_1d1ac8;
        }
    }
    ctx->pc = 0x1D1A5Cu;
    // 0x1d1a5c: 0x1660001b  bnez        $s3, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D1A5Cu;
    {
        const bool branch_taken_0x1d1a5c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1A5Cu;
        // 0x1d1a60: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1a5c) {
            ctx->pc = 0x1D1ACCu;
            goto label_1d1acc;
        }
    }
    ctx->pc = 0x1D1A64u;
    // 0x1d1a64: 0x97b70070  lhu         $s7, 0x70($sp)
    ctx->pc = 0x1d1a64u;
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d1a68: 0x2785d720  addiu       $a1, $gp, -0x28E0
    ctx->pc = 0x1d1a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956832));
    // 0x1d1a6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d1a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1a70: 0x178880  sll         $s1, $s7, 2
    ctx->pc = 0x1d1a70u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x1d1a74: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1D1A74u;
    SET_GPR_U32(ctx, 31, 0x1D1A7Cu);
    ctx->pc = 0x1D1A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1A74u;
    // 0x1d1a78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1D1A74u, 0x1D1A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1A7Cu;
label_1d1a7c:
    // 0x1d1a7c: 0x24100044  addiu       $s0, $zero, 0x44
    ctx->pc = 0x1d1a7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1d1a80: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1d1a80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1a84: 0x2f08018  mult        $s0, $s7, $s0
    ctx->pc = 0x1d1a84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x1d1a88: 0x2785d720  addiu       $a1, $gp, -0x28E0
    ctx->pc = 0x1d1a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956832));
    // 0x1d1a8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d1a8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1a90: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1D1A90u;
    SET_GPR_U32(ctx, 31, 0x1D1A98u);
    ctx->pc = 0x1D1A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1A90u;
    // 0x1d1a94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1D1A90u, 0x1D1A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1A98u;
label_1d1a98:
    // 0x1d1a98: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1d1a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1d1a9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d1a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1aa0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d1aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1aa4: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1d1aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d1aa8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D1AA8u;
    SET_GPR_U32(ctx, 31, 0x1D1AB0u);
    ctx->pc = 0x1D1AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1AA8u;
    // 0x1d1aac: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D1AA8u, 0x1D1AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1AB0u;
label_1d1ab0:
    // 0x1d1ab0: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x1d1ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d1ab4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d1ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1ab8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d1ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1abc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1D1ABCu;
    SET_GPR_U32(ctx, 31, 0x1D1AC4u);
    ctx->pc = 0x1D1AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1ABCu;
    // 0x1d1ac0: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1D1ABCu, 0x1D1AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1AC4u;
label_1d1ac4:
    // 0x1d1ac4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d1ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d1ac8:
    // 0x1d1ac8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d1ac8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d1acc:
    // 0x1d1acc: 0x16400047  bnez        $s2, . + 4 + (0x47 << 2)
    ctx->pc = 0x1D1ACCu;
    {
        const bool branch_taken_0x1d1acc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1ACCu;
        // 0x1d1ad0: 0x3c148000  lui         $s4, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1acc) {
            ctx->pc = 0x1D1BECu;
            goto label_1d1bec;
        }
    }
    ctx->pc = 0x1D1AD4u;
    // 0x1d1ad4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1d1ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1d1ad8: 0x3c0a0012  lui         $t2, 0x12
    ctx->pc = 0x1d1ad8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)18 << 16));
    // 0x1d1adc: 0x24633b20  addiu       $v1, $v1, 0x3B20
    ctx->pc = 0x1d1adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15136));
    // 0x1d1ae0: 0x2a3f021  addu        $fp, $s5, $v1
    ctx->pc = 0x1d1ae0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1d1ae4: 0x241503ff  addiu       $s5, $zero, 0x3FF
    ctx->pc = 0x1d1ae4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1d1ae8:
    // 0x1d1ae8: 0x8fc80000  lw          $t0, 0x0($fp)
    ctx->pc = 0x1d1ae8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d1aec: 0x254560d0  addiu       $a1, $t2, 0x60D0
    ctx->pc = 0x1d1aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 24784));
    // 0x1d1af0: 0x7faa00a0  sq          $t2, 0xA0($sp)
    ctx->pc = 0x1d1af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 10));
    // 0x1d1af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1af8: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1d1af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d1afc: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x1d1afcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d1b00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1B00u;
    SET_GPR_U32(ctx, 31, 0x1D1B08u);
    ctx->pc = 0x1D1B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1B00u;
    // 0x1d1b04: 0x27a90084  addiu       $t1, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1B00u, 0x1D1B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1B08u;
label_1d1b08:
    // 0x1d1b08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d1b08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1b0c: 0x16400037  bnez        $s2, . + 4 + (0x37 << 2)
    ctx->pc = 0x1D1B0Cu;
    {
        const bool branch_taken_0x1d1b0c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B0Cu;
        // 0x1d1b10: 0x7baa00a0  lq          $t2, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1b0c) {
            ctx->pc = 0x1D1BECu;
            goto label_1d1bec;
        }
    }
    ctx->pc = 0x1D1B14u;
    // 0x1d1b14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d1b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1b18: 0x257102b  sltu        $v0, $s2, $s7
    ctx->pc = 0x1d1b18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x1d1b1c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D1B1Cu;
    {
        const bool branch_taken_0x1d1b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B1Cu;
        // 0x1d1b20: 0x26260001  addiu       $a2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1b1c) {
            ctx->pc = 0x1D1B70u;
            goto label_1d1b70;
        }
    }
    ctx->pc = 0x1D1B24u;
    // 0x1d1b24: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1d1b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d1b28: 0x10750016  beq         $v1, $s5, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D1B28u;
    {
        const bool branch_taken_0x1d1b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x1D1B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B28u;
        // 0x1d1b2c: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1b28) {
            ctx->pc = 0x1D1B84u;
            goto label_1d1b84;
        }
    }
    ctx->pc = 0x1D1B30u;
    // 0x1d1b30: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D1B30u;
    {
        const bool branch_taken_0x1d1b30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d1b30) {
            ctx->pc = 0x1D1B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1B30u;
            // 0x1d1b34: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1B74u;
            goto label_1d1b74;
        }
    }
    ctx->pc = 0x1D1B38u;
    // 0x1d1b38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d1b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1b3c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x1d1b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d1b40: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1d1b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1d1b44: 0x0  nop
    ctx->pc = 0x1d1b44u;
    // NOP
label_1d1b48:
    // 0x1d1b48: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1d1b48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d1b4c: 0x217182b  sltu        $v1, $s0, $s7
    ctx->pc = 0x1d1b4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x1d1b50: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1B50u;
    {
        const bool branch_taken_0x1d1b50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B50u;
        // 0x1d1b54: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1b50) {
            ctx->pc = 0x1D1B70u;
            goto label_1d1b70;
        }
    }
    ctx->pc = 0x1D1B58u;
    // 0x1d1b58: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1d1b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1d1b5c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d1b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d1b60: 0x50450009  beql        $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1B60u;
    {
        const bool branch_taken_0x1d1b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1d1b60) {
            ctx->pc = 0x1D1B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1B60u;
            // 0x1d1b64: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D1B88u;
            goto label_1d1b88;
        }
    }
    ctx->pc = 0x1D1B68u;
    // 0x1d1b68: 0x1444fff7  bne         $v0, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D1B68u;
    {
        const bool branch_taken_0x1d1b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1D1B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B68u;
        // 0x1d1b6c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1b68) {
            ctx->pc = 0x1D1B48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d1b48;
        }
    }
    ctx->pc = 0x1D1B70u;
label_1d1b70:
    // 0x1d1b70: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1d1b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1d1b74:
    // 0x1d1b74: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1d1b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1d1b78: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d1b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d1b7c: 0x14750006  bne         $v1, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D1B7Cu;
    {
        const bool branch_taken_0x1d1b7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x1D1B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B7Cu;
        // 0x1d1b80: 0x8fa20084  lw          $v0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1b7c) {
            ctx->pc = 0x1D1B98u;
            goto label_1d1b98;
        }
    }
    ctx->pc = 0x1D1B84u;
label_1d1b84:
    // 0x1d1b84: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1d1b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_1d1b88:
    // 0x1d1b88: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x1d1b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d1b8c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1d1b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1d1b90: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1d1b90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1d1b94: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x1d1b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_1d1b98:
    // 0x1d1b98: 0x14540009  bne         $v0, $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1B98u;
    {
        const bool branch_taken_0x1d1b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1D1B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1B98u;
        // 0x1d1b9c: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1b98) {
            ctx->pc = 0x1D1BC0u;
            goto label_1d1bc0;
        }
    }
    ctx->pc = 0x1D1BA0u;
    // 0x1d1ba0: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x1d1ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d1ba4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d1ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d1ba8: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1d1ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d1bac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d1bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d1bb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d1bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d1bb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d1bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d1bb8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D1BB8u;
    {
        const bool branch_taken_0x1d1bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1BB8u;
        // 0x1d1bbc: 0xac560000  sw          $s6, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1bb8) {
            ctx->pc = 0x1D1BE4u;
            goto label_1d1be4;
        }
    }
    ctx->pc = 0x1D1BC0u;
label_1d1bc0:
    // 0x1d1bc0: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x1d1bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1d1bc4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d1bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d1bc8: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1d1bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d1bcc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1d1bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d1bd0: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x1d1bd0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1bd4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d1bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d1bd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d1bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d1bdc: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x1d1bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x1d1be0: 0x8fb40084  lw          $s4, 0x84($sp)
    ctx->pc = 0x1d1be0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_1d1be4:
    // 0x1d1be4: 0x1240ffc0  beqz        $s2, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1D1BE4u;
    {
        const bool branch_taken_0x1d1be4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1BE4u;
        // 0x1d1be8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1be4) {
            ctx->pc = 0x1D1AE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d1ae8;
        }
    }
    ctx->pc = 0x1D1BECu;
label_1d1bec:
    // 0x1d1bec: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1BECu;
    {
        const bool branch_taken_0x1d1bec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1BECu;
        // 0x1d1bf0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1bec) {
            ctx->pc = 0x1D1C10u;
            goto label_1d1c10;
        }
    }
    ctx->pc = 0x1D1BF4u;
    // 0x1d1bf4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d1bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d1bf8: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1BF8u;
    {
        const bool branch_taken_0x1d1bf8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D1BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1BF8u;
        // 0x1d1bfc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1bf8) {
            ctx->pc = 0x1D1C10u;
            goto label_1d1c10;
        }
    }
    ctx->pc = 0x1D1C00u;
    // 0x1d1c00: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1C00u;
    {
        const bool branch_taken_0x1d1c00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D1C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C00u;
        // 0x1d1c04: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1c00) {
            ctx->pc = 0x1D1C10u;
            goto label_1d1c10;
        }
    }
    ctx->pc = 0x1D1C08u;
    // 0x1d1c08: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1C08u;
    {
        const bool branch_taken_0x1d1c08 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D1C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C08u;
        // 0x1d1c0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1c08) {
            ctx->pc = 0x1D1C18u;
            goto label_1d1c18;
        }
    }
    ctx->pc = 0x1D1C10u;
label_1d1c10:
    // 0x1d1c10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d1c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1c14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d1c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d1c18:
    // 0x1d1c18: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D1C18u;
    {
        const bool branch_taken_0x1d1c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D1C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C18u;
        // 0x1d1c1c: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1c18) {
            ctx->pc = 0x1D1C38u;
            goto label_1d1c38;
        }
    }
    ctx->pc = 0x1D1C20u;
    // 0x1d1c20: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1C20u;
    {
        const bool branch_taken_0x1d1c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C20u;
        // 0x1d1c24: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1c20) {
            ctx->pc = 0x1D1C48u;
            goto label_1d1c48;
        }
    }
    ctx->pc = 0x1D1C28u;
    // 0x1d1c28: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D1C28u;
    SET_GPR_U32(ctx, 31, 0x1D1C30u);
    ctx->pc = 0x1D1C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1C28u;
    // 0x1d1c2c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D1C28u, 0x1D1C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1C30u;
label_1d1c30:
    // 0x1d1c30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1C30u;
    {
        const bool branch_taken_0x1d1c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C30u;
        // 0x1d1c34: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1c30) {
            ctx->pc = 0x1D1C48u;
            goto label_1d1c48;
        }
    }
    ctx->pc = 0x1D1C38u;
label_1d1c38:
    // 0x1d1c38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1C38u;
    {
        const bool branch_taken_0x1d1c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1c38) {
            ctx->pc = 0x1D1C48u;
            goto label_1d1c48;
        }
    }
    ctx->pc = 0x1D1C40u;
    // 0x1d1c40: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1D1C40u;
    SET_GPR_U32(ctx, 31, 0x1D1C48u);
    ctx->pc = 0x1D1C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1C40u;
    // 0x1d1c44: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1D1C40u, 0x1D1C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1C48u;
label_1d1c48:
    // 0x1d1c48: 0x16400039  bnez        $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x1D1C48u;
    {
        const bool branch_taken_0x1d1c48 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C48u;
        // 0x1d1c4c: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1c48) {
            ctx->pc = 0x1D1D30u;
            goto label_1d1d30;
        }
    }
    ctx->pc = 0x1D1C50u;
    // 0x1d1c50: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1d1c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d1c54: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d1c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d1c58: 0x2c430011  sltiu       $v1, $v0, 0x11
    ctx->pc = 0x1d1c58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d1c5c: 0x1460ff6a  bnez        $v1, . + 4 + (-0x96 << 2)
    ctx->pc = 0x1D1C5Cu;
    {
        const bool branch_taken_0x1d1c5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C5Cu;
        // 0x1d1c60: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1c5c) {
            ctx->pc = 0x1D1A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d1a08;
        }
    }
    ctx->pc = 0x1D1C64u;
    // 0x1d1c64: 0x257102b  sltu        $v0, $s2, $s7
    ctx->pc = 0x1d1c64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x1d1c68: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1D1C68u;
    {
        const bool branch_taken_0x1d1c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1C68u;
        // 0x1d1c6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1c68) {
            ctx->pc = 0x1D1D30u;
            goto label_1d1d30;
        }
    }
    ctx->pc = 0x1D1C70u;
    // 0x1d1c70: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1d1c70u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1d1c74: 0x24110044  addiu       $s1, $zero, 0x44
    ctx->pc = 0x1d1c74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1d1c78: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1d1c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d1c7c: 0x0  nop
    ctx->pc = 0x1d1c7cu;
    // NOP
label_1d1c80:
    // 0x1d1c80: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x1d1c80u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d1c84: 0xd33021  addu        $a2, $a2, $s3
    ctx->pc = 0x1d1c84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x1d1c88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d1c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1c8c: 0x400013  mtlo        $v0
    ctx->pc = 0x1d1c8cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1d1c90: 0x26856100  addiu       $a1, $s4, 0x6100
    ctx->pc = 0x1d1c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 24832));
    // 0x1d1c94: 0x72116000  madd        $t4, $s0, $s1
    ctx->pc = 0x1d1c94u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x1d1c98: 0x8d820018  lw          $v0, 0x18($t4)
    ctx->pc = 0x1d1c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x1d1c9c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1d1c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1d1ca0: 0x8d83001c  lw          $v1, 0x1C($t4)
    ctx->pc = 0x1d1ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
    // 0x1d1ca4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1d1ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1d1ca8: 0x8d820020  lw          $v0, 0x20($t4)
    ctx->pc = 0x1d1ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 32)));
    // 0x1d1cac: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1d1cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1d1cb0: 0x8d830024  lw          $v1, 0x24($t4)
    ctx->pc = 0x1d1cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 36)));
    // 0x1d1cb4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1d1cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1d1cb8: 0x8d820028  lw          $v0, 0x28($t4)
    ctx->pc = 0x1d1cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 40)));
    // 0x1d1cbc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1d1cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1d1cc0: 0x8d83002c  lw          $v1, 0x2C($t4)
    ctx->pc = 0x1d1cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 44)));
    // 0x1d1cc4: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x1d1cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x1d1cc8: 0x8d820030  lw          $v0, 0x30($t4)
    ctx->pc = 0x1d1cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 48)));
    // 0x1d1ccc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1d1cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1d1cd0: 0x8d830034  lw          $v1, 0x34($t4)
    ctx->pc = 0x1d1cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 52)));
    // 0x1d1cd4: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x1d1cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x1d1cd8: 0x8d820038  lw          $v0, 0x38($t4)
    ctx->pc = 0x1d1cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 56)));
    // 0x1d1cdc: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1d1cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1d1ce0: 0x8d83003c  lw          $v1, 0x3C($t4)
    ctx->pc = 0x1d1ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 60)));
    // 0x1d1ce4: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x1d1ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x1d1ce8: 0x8d820040  lw          $v0, 0x40($t4)
    ctx->pc = 0x1d1ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 64)));
    // 0x1d1cec: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1d1cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1d1cf0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1d1cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1d1cf4: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x1d1cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x1d1cf8: 0x8d8b0014  lw          $t3, 0x14($t4)
    ctx->pc = 0x1d1cf8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x1d1cfc: 0x8d860000  lw          $a2, 0x0($t4)
    ctx->pc = 0x1d1cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1d1d00: 0x8d870004  lw          $a3, 0x4($t4)
    ctx->pc = 0x1d1d00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1d1d04: 0x8d880008  lw          $t0, 0x8($t4)
    ctx->pc = 0x1d1d04u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x1d1d08: 0x8d89000c  lw          $t1, 0xC($t4)
    ctx->pc = 0x1d1d08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x1d1d0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1D0Cu;
    SET_GPR_U32(ctx, 31, 0x1D1D14u);
    ctx->pc = 0x1D1D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1D0Cu;
    // 0x1d1d10: 0x8d8a0010  lw          $t2, 0x10($t4) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1D0Cu, 0x1D1D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D14u;
label_1d1d14:
    // 0x1d1d14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d1d14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1d18: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D1D18u;
    {
        const bool branch_taken_0x1d1d18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1D18u;
        // 0x1d1d1c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1d18) {
            ctx->pc = 0x1D1D30u;
            goto label_1d1d30;
        }
    }
    ctx->pc = 0x1D1D20u;
    // 0x1d1d20: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1d1d20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d1d24: 0x217182b  sltu        $v1, $s0, $s7
    ctx->pc = 0x1d1d24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x1d1d28: 0x1460ffd5  bnez        $v1, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1D1D28u;
    {
        const bool branch_taken_0x1d1d28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1D28u;
        // 0x1d1d2c: 0x8fa20088  lw          $v0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1d28) {
            ctx->pc = 0x1D1C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d1c80;
        }
    }
    ctx->pc = 0x1D1D30u;
label_1d1d30:
    // 0x1d1d30: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D1D30u;
    {
        const bool branch_taken_0x1d1d30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1D30u;
        // 0x1d1d34: 0x8fa30088  lw          $v1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1d30) {
            ctx->pc = 0x1D1D44u;
            goto label_1d1d44;
        }
    }
    ctx->pc = 0x1D1D38u;
    // 0x1d1d38: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1D1D38u;
    SET_GPR_U32(ctx, 31, 0x1D1D40u);
    ctx->pc = 0x1D1D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1D38u;
    // 0x1d1d3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1D1D38u, 0x1D1D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D40u;
label_1d1d40:
    // 0x1d1d40: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x1d1d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_1d1d44:
    // 0x1d1d44: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D1D44u;
    {
        const bool branch_taken_0x1d1d44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1D44u;
        // 0x1d1d48: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1d44) {
            ctx->pc = 0x1D1D58u;
            goto label_1d1d58;
        }
    }
    ctx->pc = 0x1D1D4Cu;
    // 0x1d1d4c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1D1D4Cu;
    SET_GPR_U32(ctx, 31, 0x1D1D54u);
    ctx->pc = 0x1D1D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1D4Cu;
    // 0x1d1d50: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1D1D4Cu, 0x1D1D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D54u;
label_1d1d54:
    // 0x1d1d54: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1d1d54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d1d58:
    // 0x1d1d58: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1d1d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1d1d5c: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1d1d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1d1d60: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1d1d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1d1d64: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1d1d64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1d1d68: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x1d1d68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1d1d6c: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x1d1d6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d1d70: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x1d1d70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d1d74: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x1d1d74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d1d78: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x1d1d78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d1d7c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1d1d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d1d80: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1D80u;
        // 0x1d1d84: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1D88u;
}
