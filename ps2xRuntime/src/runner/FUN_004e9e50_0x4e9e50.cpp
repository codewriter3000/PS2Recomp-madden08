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

// Function: FUN_004e9e50
// Address: 0x4e9e50 - 0x4e9f94
void FUN_004e9e50_0x4e9e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e9e50_0x4e9e50");
#endif

    switch (ctx->pc) {
        case 0x4e9e98u: goto label_4e9e98;
        case 0x4e9ee8u: goto label_4e9ee8;
        case 0x4e9f04u: goto label_4e9f04;
        case 0x4e9f1cu: goto label_4e9f1c;
        default: break;
    }

    ctx->pc = 0x4e9e50u;

    // 0x4e9e50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e9e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e9e54: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4e9e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4e9e58: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e9e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e9e5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e9e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9e60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4e9e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4e9e64: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4e9e64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4e9e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e9e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e9e6c: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x4e9e6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4e9e70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E9E70u;
    {
        const bool branch_taken_0x4e9e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9E70u;
        // 0x4e9e74: 0x263201b0  addiu       $s2, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9e70) {
            ctx->pc = 0x4E9E80u;
            goto label_4e9e80;
        }
    }
    ctx->pc = 0x4E9E78u;
    // 0x4e9e78: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4E9E78u;
    {
        const bool branch_taken_0x4e9e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9E78u;
        // 0x4e9e7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9e78) {
            ctx->pc = 0x4E9F7Cu;
            goto label_4e9f7c;
        }
    }
    ctx->pc = 0x4E9E80u;
label_4e9e80:
    // 0x4e9e80: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x4e9e80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4e9e84: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4E9E84u;
    {
        const bool branch_taken_0x4e9e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e9e84) {
            ctx->pc = 0x4E9E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E9E84u;
            // 0x4e9e88: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E9EB8u;
            goto label_4e9eb8;
        }
    }
    ctx->pc = 0x4E9E8Cu;
    // 0x4e9e8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e9e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9e90: 0xc13a672  jal         func_4E99C8
    ctx->pc = 0x4E9E90u;
    SET_GPR_U32(ctx, 31, 0x4E9E98u);
    ctx->pc = 0x4E9E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9E90u;
    // 0x4e9e94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E99C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E99C8u, 0x4E9E90u, 0x4E9E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9E98u;
label_4e9e98:
    // 0x4e9e98: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4e9e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e9e9c: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4e9e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4e9ea0: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4e9ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e9ea4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e9ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e9ea8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e9ea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e9eac: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4e9eacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4e9eb0: 0xa2040008  sb          $a0, 0x8($s0)
    ctx->pc = 0x4e9eb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e9eb4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4e9eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4e9eb8:
    // 0x4e9eb8: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x4e9eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x4e9ebc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4E9EBCu;
    {
        const bool branch_taken_0x4e9ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9EBCu;
        // 0x4e9ec0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9ebc) {
            ctx->pc = 0x4E9F1Cu;
            goto label_4e9f1c;
        }
    }
    ctx->pc = 0x4E9EC4u;
    // 0x4e9ec4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e9ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e9ec8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4e9ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e9ecc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4e9eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e9ed0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4e9ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4e9ed4: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x4e9ed4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x4e9ed8: 0x54640011  bnel        $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E9ED8u;
    {
        const bool branch_taken_0x4e9ed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4e9ed8) {
            ctx->pc = 0x4E9EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E9ED8u;
            // 0x4e9edc: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E9F20u;
            goto label_4e9f20;
        }
    }
    ctx->pc = 0x4E9EE0u;
    // 0x4e9ee0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E9EE0u;
    SET_GPR_U32(ctx, 31, 0x4E9EE8u);
    ctx->pc = 0x4E9EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9EE0u;
    // 0x4e9ee4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E9EE0u, 0x4E9EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9EE8u;
label_4e9ee8:
    // 0x4e9ee8: 0x5602000d  bnel        $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4E9EE8u;
    {
        const bool branch_taken_0x4e9ee8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e9ee8) {
            ctx->pc = 0x4E9EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E9EE8u;
            // 0x4e9eec: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E9F20u;
            goto label_4e9f20;
        }
    }
    ctx->pc = 0x4E9EF0u;
    // 0x4e9ef0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4e9ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e9ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e9ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9ef8: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x4e9ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4e9efc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4E9EFCu;
    SET_GPR_U32(ctx, 31, 0x4E9F04u);
    ctx->pc = 0x4E9F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9EFCu;
    // 0x4e9f00: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4E9EFCu, 0x4E9F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9F04u;
label_4e9f04:
    // 0x4e9f04: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4e9f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4e9f08: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E9F08u;
    {
        const bool branch_taken_0x4e9f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4E9F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9F08u;
        // 0x4e9f0c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9f08) {
            ctx->pc = 0x4E9F1Cu;
            goto label_4e9f1c;
        }
    }
    ctx->pc = 0x4E9F10u;
    // 0x4e9f10: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4e9f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9f14: 0xc185da0  jal         func_617680
    ctx->pc = 0x4E9F14u;
    SET_GPR_U32(ctx, 31, 0x4E9F1Cu);
    ctx->pc = 0x4E9F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9F14u;
    // 0x4e9f18: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x4E9F14u, 0x4E9F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9F1Cu;
label_4e9f1c:
    // 0x4e9f1c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4e9f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4e9f20:
    // 0x4e9f20: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4e9f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4e9f24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E9F24u;
    {
        const bool branch_taken_0x4e9f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E9F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9F24u;
        // 0x4e9f28: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9f24) {
            ctx->pc = 0x4E9F34u;
            goto label_4e9f34;
        }
    }
    ctx->pc = 0x4E9F2Cu;
    // 0x4e9f2c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4E9F2Cu;
    {
        const bool branch_taken_0x4e9f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E9F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9F2Cu;
        // 0x4e9f30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9f2c) {
            ctx->pc = 0x4E9F7Cu;
            goto label_4e9f7c;
        }
    }
    ctx->pc = 0x4E9F34u;
label_4e9f34:
    // 0x4e9f34: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e9f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e9f38: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4e9f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4e9f3c: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x4e9f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e9f40: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4e9f40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4e9f44: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e9f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e9f48: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4e9f48u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e9f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e9f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e9f50: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x4e9f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4e9f54: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e9f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e9f58: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e9f58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e9f5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e9f5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e9f60: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4e9f60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x4e9f64: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4e9f64u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4e9f68: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x4e9f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4e9f6c: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x4e9f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x4e9f70: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x4e9f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e9f74: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4e9f74u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4e9f78: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4e9f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_4e9f7c:
    // 0x4e9f7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e9f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e9f80: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4e9f80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e9f84: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4e9f84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e9f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e9f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E9F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9F8Cu;
        // 0x4e9f90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9F94u;
}
