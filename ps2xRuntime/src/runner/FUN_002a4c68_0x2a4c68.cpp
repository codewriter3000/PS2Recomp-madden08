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

// Function: FUN_002a4c68
// Address: 0x2a4c68 - 0x2a4f04
void FUN_002a4c68_0x2a4c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a4c68_0x2a4c68");
#endif

    switch (ctx->pc) {
        case 0x2a4cf0u: goto label_2a4cf0;
        case 0x2a4d10u: goto label_2a4d10;
        case 0x2a4d28u: goto label_2a4d28;
        case 0x2a4d3cu: goto label_2a4d3c;
        case 0x2a4d54u: goto label_2a4d54;
        case 0x2a4d78u: goto label_2a4d78;
        case 0x2a4da8u: goto label_2a4da8;
        case 0x2a4dc0u: goto label_2a4dc0;
        case 0x2a4dd8u: goto label_2a4dd8;
        case 0x2a4decu: goto label_2a4dec;
        case 0x2a4dfcu: goto label_2a4dfc;
        case 0x2a4e0cu: goto label_2a4e0c;
        case 0x2a4e1cu: goto label_2a4e1c;
        case 0x2a4e2cu: goto label_2a4e2c;
        case 0x2a4e30u: goto label_2a4e30;
        case 0x2a4e8cu: goto label_2a4e8c;
        case 0x2a4eacu: goto label_2a4eac;
        case 0x2a4ed4u: goto label_2a4ed4;
        default: break;
    }

    ctx->pc = 0x2a4c68u;

    // 0x2a4c68: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x2a4c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x2a4c6c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2a4c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2a4c70: 0xafa500f8  sw          $a1, 0xF8($sp)
    ctx->pc = 0x2a4c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 5));
    // 0x2a4c74: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a4c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a4c78: 0xafa70100  sw          $a3, 0x100($sp)
    ctx->pc = 0x2a4c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 7));
    // 0x2a4c7c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a4c80: 0xafa600fc  sw          $a2, 0xFC($sp)
    ctx->pc = 0x2a4c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 6));
    // 0x2a4c84: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2a4c84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4c88: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x2a4c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x2a4c8c: 0x24a5d578  addiu       $a1, $a1, -0x2A88
    ctx->pc = 0x2a4c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956408));
    // 0x2a4c90: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x2a4c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x2a4c94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4c98: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x2a4c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x2a4c9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a4c9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4ca0: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x2a4ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x2a4ca4: 0x160b02d  daddu       $s6, $t3, $zero
    ctx->pc = 0x2a4ca4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4ca8: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x2a4ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x2a4cac: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x2a4cacu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4cb0: 0xafa80104  sw          $t0, 0x104($sp)
    ctx->pc = 0x2a4cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 8));
    // 0x2a4cb4: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x2a4cb4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4cb8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2a4cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2a4cbc: 0x8fb101b8  lw          $s1, 0x1B8($sp)
    ctx->pc = 0x2a4cbcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x2a4cc0: 0xafa000f4  sw          $zero, 0xF4($sp)
    ctx->pc = 0x2a4cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    // 0x2a4cc4: 0xa3a000f0  sb          $zero, 0xF0($sp)
    ctx->pc = 0x2a4cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a4cc8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a4cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a4ccc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2a4cccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a4cd0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2a4cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2a4cd4: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x2a4cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x2a4cd8: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x2a4cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x2a4cdc: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x2a4cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x2a4ce0: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x2a4ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x2a4ce4: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x2a4ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x2a4ce8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A4CE8u;
    SET_GPR_U32(ctx, 31, 0x2A4CF0u);
    ctx->pc = 0x2A4CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4CE8u;
    // 0x2a4cec: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A4CE8u, 0x2A4CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4CF0u;
label_2a4cf0:
    // 0x2a4cf0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2A4CF0u;
    {
        const bool branch_taken_0x2a4cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4CF0u;
        // 0x2a4cf4: 0x8fa400f8  lw          $a0, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4cf0) {
            ctx->pc = 0x2A4D98u;
            goto label_2a4d98;
        }
    }
    ctx->pc = 0x2A4CF8u;
    // 0x2a4cf8: 0x27b300b0  addiu       $s3, $sp, 0xB0
    ctx->pc = 0x2a4cf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a4cfc: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x2a4cfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2a4d00: 0x3c140100  lui         $s4, 0x100
    ctx->pc = 0x2a4d00u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)256 << 16));
    // 0x2a4d04: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2a4d04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a4d08: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a4d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a4d0c: 0x0  nop
    ctx->pc = 0x2a4d0cu;
    // NOP
label_2a4d10:
    // 0x2a4d10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a4d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d14: 0x2445d5d0  addiu       $a1, $v0, -0x2A30
    ctx->pc = 0x2a4d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956496));
    // 0x2a4d18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a4d18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d1c: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x2a4d1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x2a4d20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A4D20u;
    SET_GPR_U32(ctx, 31, 0x2A4D28u);
    ctx->pc = 0x2A4D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4D20u;
    // 0x2a4d24: 0x27a800f0  addiu       $t0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A4D20u, 0x2A4D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4D28u;
label_2a4d28:
    // 0x2a4d28: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2A4D28u;
    {
        const bool branch_taken_0x2a4d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4D28u;
        // 0x2a4d2c: 0x8fa400f4  lw          $a0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4d28) {
            ctx->pc = 0x2A4D94u;
            goto label_2a4d94;
        }
    }
    ctx->pc = 0x2A4D30u;
    // 0x2a4d30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a4d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d34: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A4D34u;
    SET_GPR_U32(ctx, 31, 0x2A4D3Cu);
    ctx->pc = 0x2A4D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4D34u;
    // 0x2a4d38: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A4D34u, 0x2A4D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4D3Cu;
label_2a4d3c:
    // 0x2a4d3c: 0x8fa500f4  lw          $a1, 0xF4($sp)
    ctx->pc = 0x2a4d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x2a4d40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a4d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d44: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2a4d44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a4d48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2a4d48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d4c: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A4D4Cu;
    SET_GPR_U32(ctx, 31, 0x2A4D54u);
    ctx->pc = 0x2A4D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4D4Cu;
    // 0x2a4d50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A4D4Cu, 0x2A4D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4D54u;
label_2a4d54:
    // 0x2a4d54: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a4d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a4d58: 0x93a900f0  lbu         $t1, 0xF0($sp)
    ctx->pc = 0x2a4d58u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a4d5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a4d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a4d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d64: 0x2446d600  addiu       $a2, $v0, -0x2A00
    ctx->pc = 0x2a4d64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956544));
    // 0x2a4d68: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a4d68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d6c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2a4d6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d70: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A4D70u;
    SET_GPR_U32(ctx, 31, 0x2A4D78u);
    ctx->pc = 0x2A4D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4D70u;
    // 0x2a4d74: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A4D70u, 0x2A4D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4D78u;
label_2a4d78:
    // 0x2a4d78: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2a4d78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4d7c: 0x2ae03  sra         $s5, $v0, 24
    ctx->pc = 0x2a4d7cu;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a4d80: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a4d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a4d84: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x2a4d84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2a4d88: 0x2aa20005  slti        $v0, $s5, 0x5
    ctx->pc = 0x2a4d88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a4d8c: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2A4D8Cu;
    {
        const bool branch_taken_0x2a4d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4D8Cu;
        // 0x2a4d90: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4d8c) {
            ctx->pc = 0x2A4D10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4d10;
        }
    }
    ctx->pc = 0x2A4D94u;
label_2a4d94:
    // 0x2a4d94: 0x8fa400f8  lw          $a0, 0xF8($sp)
    ctx->pc = 0x2a4d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_2a4d98:
    // 0x2a4d98: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a4d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a4d9c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4da0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4DA0u;
    SET_GPR_U32(ctx, 31, 0x2A4DA8u);
    ctx->pc = 0x2A4DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4DA0u;
    // 0x2a4da4: 0x24a5d610  addiu       $a1, $a1, -0x29F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4DA0u, 0x2A4DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4DA8u;
label_2a4da8:
    // 0x2a4da8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a4da8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a4dac: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x2a4dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x2a4db0: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a4db0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a4db4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4db4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4db8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4DB8u;
    SET_GPR_U32(ctx, 31, 0x2A4DC0u);
    ctx->pc = 0x2A4DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4DB8u;
    // 0x2a4dbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4DB8u, 0x2A4DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4DC0u;
label_2a4dc0:
    // 0x2a4dc0: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x2a4dc0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a4dc4: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2a4dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a4dc8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4dcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a4dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4dd0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4DD0u;
    SET_GPR_U32(ctx, 31, 0x2A4DD8u);
    ctx->pc = 0x2A4DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4DD0u;
    // 0x2a4dd4: 0x3c120100  lui         $s2, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4DD0u, 0x2A4DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4DD8u;
label_2a4dd8:
    // 0x2a4dd8: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a4dd8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a4ddc: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x2a4ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x2a4de0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4de4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4DE4u;
    SET_GPR_U32(ctx, 31, 0x2A4DECu);
    ctx->pc = 0x2A4DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4DE4u;
    // 0x2a4de8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4DE4u, 0x2A4DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4DECu;
label_2a4dec:
    // 0x2a4dec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4decu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4df0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a4df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4df4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4DF4u;
    SET_GPR_U32(ctx, 31, 0x2A4DFCu);
    ctx->pc = 0x2A4DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4DF4u;
    // 0x2a4df8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4DF4u, 0x2A4DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4DFCu;
label_2a4dfc:
    // 0x2a4dfc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e00: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a4e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4E04u;
    SET_GPR_U32(ctx, 31, 0x2A4E0Cu);
    ctx->pc = 0x2A4E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4E04u;
    // 0x2a4e08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4E04u, 0x2A4E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4E0Cu;
label_2a4e0c:
    // 0x2a4e0c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a4e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e10: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a4e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4E14u;
    SET_GPR_U32(ctx, 31, 0x2A4E1Cu);
    ctx->pc = 0x2A4E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4E14u;
    // 0x2a4e18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4E14u, 0x2A4E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4E1Cu;
label_2a4e1c:
    // 0x2a4e1c: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    ctx->pc = 0x2a4e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a4e20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a4e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4E24u;
    SET_GPR_U32(ctx, 31, 0x2A4E2Cu);
    ctx->pc = 0x2A4E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4E24u;
    // 0x2a4e28: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4E24u, 0x2A4E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4E2Cu;
label_2a4e2c:
    // 0x2a4e2c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a4e2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a4e30:
    // 0x2a4e30: 0x75102a  slt         $v0, $v1, $s5
    ctx->pc = 0x2a4e30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2a4e34: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2A4E34u;
    {
        const bool branch_taken_0x2a4e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E34u;
        // 0x2a4e38: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e34) {
            ctx->pc = 0x2A4EB0u;
            goto label_2a4eb0;
        }
    }
    ctx->pc = 0x2A4E3Cu;
    // 0x2a4e3c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4E3Cu;
    {
        const bool branch_taken_0x2a4e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E3Cu;
        // 0x2a4e40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e3c) {
            ctx->pc = 0x2A4E50u;
            goto label_2a4e50;
        }
    }
    ctx->pc = 0x2A4E44u;
    // 0x2a4e44: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2a4e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a4e48: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2A4E48u;
    {
        const bool branch_taken_0x2a4e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E48u;
        // 0x2a4e4c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e48) {
            ctx->pc = 0x2A4E84u;
            goto label_2a4e84;
        }
    }
    ctx->pc = 0x2A4E50u;
label_2a4e50:
    // 0x2a4e50: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4E50u;
    {
        const bool branch_taken_0x2a4e50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A4E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E50u;
        // 0x2a4e54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e50) {
            ctx->pc = 0x2A4E64u;
            goto label_2a4e64;
        }
    }
    ctx->pc = 0x2A4E58u;
    // 0x2a4e58: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x2a4e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x2a4e5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A4E5Cu;
    {
        const bool branch_taken_0x2a4e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E5Cu;
        // 0x2a4e60: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e5c) {
            ctx->pc = 0x2A4E84u;
            goto label_2a4e84;
        }
    }
    ctx->pc = 0x2A4E64u;
label_2a4e64:
    // 0x2a4e64: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4E64u;
    {
        const bool branch_taken_0x2a4e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A4E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E64u;
        // 0x2a4e68: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e64) {
            ctx->pc = 0x2A4E78u;
            goto label_2a4e78;
        }
    }
    ctx->pc = 0x2A4E6Cu;
    // 0x2a4e6c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a4e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4e70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4E70u;
    {
        const bool branch_taken_0x2a4e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E70u;
        // 0x2a4e74: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e70) {
            ctx->pc = 0x2A4E84u;
            goto label_2a4e84;
        }
    }
    ctx->pc = 0x2A4E78u;
label_2a4e78:
    // 0x2a4e78: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A4E78u;
    {
        const bool branch_taken_0x2a4e78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A4E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E78u;
        // 0x2a4e7c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e78) {
            ctx->pc = 0x2A4E94u;
            goto label_2a4e94;
        }
    }
    ctx->pc = 0x2A4E80u;
    // 0x2a4e80: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x2a4e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_2a4e84:
    // 0x2a4e84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4E84u;
    SET_GPR_U32(ctx, 31, 0x2A4E8Cu);
    ctx->pc = 0x2A4E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4E84u;
    // 0x2a4e88: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4E84u, 0x2A4E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4E8Cu;
label_2a4e8c:
    // 0x2a4e8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2A4E8Cu;
    {
        const bool branch_taken_0x2a4e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E8Cu;
        // 0x2a4e90: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e8c) {
            ctx->pc = 0x2A4EB0u;
            goto label_2a4eb0;
        }
    }
    ctx->pc = 0x2A4E94u;
label_2a4e94:
    // 0x2a4e94: 0x14740006  bne         $v1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A4E94u;
    {
        const bool branch_taken_0x2a4e94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        ctx->pc = 0x2A4E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4E94u;
        // 0x2a4e98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4e94) {
            ctx->pc = 0x2A4EB0u;
            goto label_2a4eb0;
        }
    }
    ctx->pc = 0x2A4E9Cu;
    // 0x2a4e9c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a4e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a4ea0: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x2a4ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a4ea4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A4EA4u;
    SET_GPR_U32(ctx, 31, 0x2A4EACu);
    ctx->pc = 0x2A4EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4EA4u;
    // 0x2a4ea8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A4EA4u, 0x2A4EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4EACu;
label_2a4eac:
    // 0x2a4eac: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2a4eacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2a4eb0:
    // 0x2a4eb0: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a4eb0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a4eb4: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x2a4eb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a4eb8: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2A4EB8u;
    {
        const bool branch_taken_0x2a4eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4EB8u;
        // 0x2a4ebc: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4eb8) {
            ctx->pc = 0x2A4E30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a4e30;
        }
    }
    ctx->pc = 0x2A4EC0u;
    // 0x2a4ec0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a4ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a4ec4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A4EC4u;
    {
        const bool branch_taken_0x2a4ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A4EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4EC4u;
        // 0x2a4ec8: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a4ec4) {
            ctx->pc = 0x2A4ED8u;
            goto label_2a4ed8;
        }
    }
    ctx->pc = 0x2A4ECCu;
    // 0x2a4ecc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A4ECCu;
    SET_GPR_U32(ctx, 31, 0x2A4ED4u);
    ctx->pc = 0x2A4ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A4ECCu;
    // 0x2a4ed0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A4ECCu, 0x2A4ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A4ED4u;
label_2a4ed4:
    // 0x2a4ed4: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x2a4ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_2a4ed8:
    // 0x2a4ed8: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x2a4ed8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a4edc: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x2a4edcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a4ee0: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x2a4ee0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a4ee4: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x2a4ee4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a4ee8: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x2a4ee8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a4eec: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x2a4eecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a4ef0: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x2a4ef0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a4ef4: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x2a4ef4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a4ef8: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x2a4ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a4efc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A4EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A4F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A4EFCu;
        // 0x2a4f00: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A4EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A4F04u;
}
