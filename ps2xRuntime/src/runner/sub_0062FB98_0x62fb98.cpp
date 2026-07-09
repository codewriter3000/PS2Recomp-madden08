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

// Function: sub_0062FB98
// Address: 0x62fb98 - 0x62fcd8
void sub_0062FB98_0x62fb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062FB98_0x62fb98");
#endif

    switch (ctx->pc) {
        case 0x62fbf8u: goto label_62fbf8;
        case 0x62fc08u: goto label_62fc08;
        case 0x62fc6cu: goto label_62fc6c;
        case 0x62fc7cu: goto label_62fc7c;
        case 0x62fc90u: goto label_62fc90;
        case 0x62fc9cu: goto label_62fc9c;
        case 0x62fca4u: goto label_62fca4;
        case 0x62fcacu: goto label_62fcac;
        case 0x62fcc0u: goto label_62fcc0;
        default: break;
    }

    ctx->pc = 0x62fb98u;

    // 0x62fb98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x62fb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x62fb9c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x62fb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x62fba0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x62fba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x62fba4: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x62fba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x62fba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x62fba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x62fbac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x62fbacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62fbb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62fbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62fbb4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x62fbb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62fbb8: 0xa211003a  sb          $s1, 0x3A($s0)
    ctx->pc = 0x62fbb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 17));
    // 0x62fbbc: 0x34428e38  ori         $v0, $v0, 0x8E38
    ctx->pc = 0x62fbbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36408);
    // 0x62fbc0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x62fbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x62fbc4: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x62fbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x62fbc8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x62fbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x62fbcc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x62fbccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62fbd0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x62fbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x62fbd4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x62fbd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x62fbd8: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x62fbd8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x62fbdc: 0xa2000038  sb          $zero, 0x38($s0)
    ctx->pc = 0x62fbdcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x62fbe0: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x62fbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x62fbe4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x62fbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x62fbe8: 0xa2000034  sb          $zero, 0x34($s0)
    ctx->pc = 0x62fbe8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x62fbec: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x62fbecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x62fbf0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x62FBF0u;
    SET_GPR_U32(ctx, 31, 0x62FBF8u);
    ctx->pc = 0x62FBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FBF0u;
    // 0x62fbf4: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x62FBF0u, 0x62FBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FBF8u;
label_62fbf8:
    // 0x62fbf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x62fbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62fbfc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x62fbfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x62fc00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x62FC00u;
    SET_GPR_U32(ctx, 31, 0x62FC08u);
    ctx->pc = 0x62FC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FC00u;
    // 0x62fc04: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x62FC00u, 0x62FC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FC08u;
label_62fc08:
    // 0x62fc08: 0x9203003a  lbu         $v1, 0x3A($s0)
    ctx->pc = 0x62fc08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 58)));
    // 0x62fc0c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x62fc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x62fc10: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62fc10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62fc14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62fc14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62fc18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x62fc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62fc1c: 0xa211006d  sb          $s1, 0x6D($s0)
    ctx->pc = 0x62fc1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 109), (uint8_t)GPR_U32(ctx, 17));
    // 0x62fc20: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x62fc20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x62fc24: 0xa2000089  sb          $zero, 0x89($s0)
    ctx->pc = 0x62fc24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 137), (uint8_t)GPR_U32(ctx, 0));
    // 0x62fc28: 0xa200008a  sb          $zero, 0x8A($s0)
    ctx->pc = 0x62fc28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 138), (uint8_t)GPR_U32(ctx, 0));
    // 0x62fc2c: 0xa200008b  sb          $zero, 0x8B($s0)
    ctx->pc = 0x62fc2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 139), (uint8_t)GPR_U32(ctx, 0));
    // 0x62fc30: 0xa200008c  sb          $zero, 0x8C($s0)
    ctx->pc = 0x62fc30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 140), (uint8_t)GPR_U32(ctx, 0));
    // 0x62fc34: 0xa2000088  sb          $zero, 0x88($s0)
    ctx->pc = 0x62fc34u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x62fc38: 0xa2000085  sb          $zero, 0x85($s0)
    ctx->pc = 0x62fc38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
    // 0x62fc3c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x62fc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x62fc40: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x62fc40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x62fc44: 0xa200006c  sb          $zero, 0x6C($s0)
    ctx->pc = 0x62fc44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 0));
    // 0x62fc48: 0xa2000079  sb          $zero, 0x79($s0)
    ctx->pc = 0x62fc48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 121), (uint8_t)GPR_U32(ctx, 0));
    // 0x62fc4c: 0xae00007c  sw          $zero, 0x7C($s0)
    ctx->pc = 0x62fc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 0));
    // 0x62fc50: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x62fc50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
    // 0x62fc54: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x62fc54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x62fc58: 0xe6000068  swc1        $f0, 0x68($s0)
    ctx->pc = 0x62fc58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
    // 0x62fc5c: 0xa2030078  sb          $v1, 0x78($s0)
    ctx->pc = 0x62fc5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 120), (uint8_t)GPR_U32(ctx, 3));
    // 0x62fc60: 0xa202007b  sb          $v0, 0x7B($s0)
    ctx->pc = 0x62fc60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 123), (uint8_t)GPR_U32(ctx, 2));
    // 0x62fc64: 0xc18c856  jal         func_632158
    ctx->pc = 0x62FC64u;
    SET_GPR_U32(ctx, 31, 0x62FC6Cu);
    ctx->pc = 0x62FC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FC64u;
    // 0x62fc68: 0xa202007a  sb          $v0, 0x7A($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 122), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632158u, 0x62FC64u, 0x62FC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FC6Cu;
label_62fc6c:
    // 0x62fc6c: 0x26040044  addiu       $a0, $s0, 0x44
    ctx->pc = 0x62fc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x62fc70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x62fc70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62fc74: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x62FC74u;
    SET_GPR_U32(ctx, 31, 0x62FC7Cu);
    ctx->pc = 0x62FC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FC74u;
    // 0x62fc78: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x62FC74u, 0x62FC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FC7Cu;
label_62fc7c:
    // 0x62fc7c: 0xa2000046  sb          $zero, 0x46($s0)
    ctx->pc = 0x62fc7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 0));
    // 0x62fc80: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x62fc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x62fc84: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x62fc84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x62fc88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x62FC88u;
    SET_GPR_U32(ctx, 31, 0x62FC90u);
    ctx->pc = 0x62FC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FC88u;
    // 0x62fc8c: 0x26040047  addiu       $a0, $s0, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x62FC88u, 0x62FC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FC90u;
label_62fc90:
    // 0x62fc90: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x62fc90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x62fc94: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x62FC94u;
    SET_GPR_U32(ctx, 31, 0x62FC9Cu);
    ctx->pc = 0x62FC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FC94u;
    // 0x62fc98: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x62FC94u, 0x62FC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FC9Cu;
label_62fc9c:
    // 0x62fc9c: 0xc165020  jal         func_594080
    ctx->pc = 0x62FC9Cu;
    SET_GPR_U32(ctx, 31, 0x62FCA4u);
    ctx->pc = 0x62FCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FC9Cu;
    // 0x62fca0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x594080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594080u, 0x62FC9Cu, 0x62FCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FCA4u;
label_62fca4:
    // 0x62fca4: 0xc165066  jal         func_594198
    ctx->pc = 0x62FCA4u;
    SET_GPR_U32(ctx, 31, 0x62FCACu);
    ctx->pc = 0x594198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x594198u, 0x62FCA4u, 0x62FCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FCACu;
label_62fcac:
    // 0x62fcac: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x62fcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x62fcb0: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x62fcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x62fcb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x62fcb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62fcb8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x62FCB8u;
    SET_GPR_U32(ctx, 31, 0x62FCC0u);
    ctx->pc = 0x62FCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62FCB8u;
    // 0x62fcbc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x62FCB8u, 0x62FCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62FCC0u;
label_62fcc0:
    // 0x62fcc0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x62fcc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62fcc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x62fcc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62fcc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62fcc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62fccc: 0x3e00008  jr          $ra
    ctx->pc = 0x62FCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62FCCCu;
        // 0x62fcd0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62FCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62FCD4u;
    // 0x62fcd4: 0x0  nop
    ctx->pc = 0x62fcd4u;
    // NOP
}
