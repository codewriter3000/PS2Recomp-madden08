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

// Function: FUN_0029ef98
// Address: 0x29ef98 - 0x29fac8
void FUN_0029ef98_0x29ef98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029ef98_0x29ef98");
#endif

    switch (ctx->pc) {
        case 0x29f024u: goto label_29f024;
        case 0x29f03cu: goto label_29f03c;
        case 0x29f054u: goto label_29f054;
        case 0x29f064u: goto label_29f064;
        case 0x29f074u: goto label_29f074;
        case 0x29f084u: goto label_29f084;
        case 0x29f094u: goto label_29f094;
        case 0x29f0a4u: goto label_29f0a4;
        case 0x29f0b4u: goto label_29f0b4;
        case 0x29f158u: goto label_29f158;
        case 0x29f184u: goto label_29f184;
        case 0x29f18cu: goto label_29f18c;
        case 0x29f1a0u: goto label_29f1a0;
        case 0x29f1b8u: goto label_29f1b8;
        case 0x29f1d0u: goto label_29f1d0;
        case 0x29f1e8u: goto label_29f1e8;
        case 0x29f220u: goto label_29f220;
        case 0x29f2a0u: goto label_29f2a0;
        case 0x29f2c4u: goto label_29f2c4;
        case 0x29f2dcu: goto label_29f2dc;
        case 0x29f2f4u: goto label_29f2f4;
        case 0x29f320u: goto label_29f320;
        case 0x29f334u: goto label_29f334;
        case 0x29f350u: goto label_29f350;
        case 0x29f3c0u: goto label_29f3c0;
        case 0x29f3e4u: goto label_29f3e4;
        case 0x29f3fcu: goto label_29f3fc;
        case 0x29f428u: goto label_29f428;
        case 0x29f43cu: goto label_29f43c;
        case 0x29f458u: goto label_29f458;
        case 0x29f4c8u: goto label_29f4c8;
        case 0x29f4ecu: goto label_29f4ec;
        case 0x29f504u: goto label_29f504;
        case 0x29f51cu: goto label_29f51c;
        case 0x29f548u: goto label_29f548;
        case 0x29f55cu: goto label_29f55c;
        case 0x29f578u: goto label_29f578;
        case 0x29f5dcu: goto label_29f5dc;
        case 0x29f600u: goto label_29f600;
        case 0x29f688u: goto label_29f688;
        case 0x29f6acu: goto label_29f6ac;
        case 0x29f6c4u: goto label_29f6c4;
        case 0x29f6dcu: goto label_29f6dc;
        case 0x29f6f4u: goto label_29f6f4;
        case 0x29f770u: goto label_29f770;
        case 0x29f790u: goto label_29f790;
        case 0x29f7a8u: goto label_29f7a8;
        case 0x29f7c0u: goto label_29f7c0;
        case 0x29f7d8u: goto label_29f7d8;
        case 0x29f7f0u: goto label_29f7f0;
        case 0x29f864u: goto label_29f864;
        case 0x29f888u: goto label_29f888;
        case 0x29f8a0u: goto label_29f8a0;
        case 0x29f8d8u: goto label_29f8d8;
        case 0x29f8ecu: goto label_29f8ec;
        case 0x29f908u: goto label_29f908;
        case 0x29f920u: goto label_29f920;
        case 0x29f990u: goto label_29f990;
        case 0x29f9b4u: goto label_29f9b4;
        case 0x29f9e0u: goto label_29f9e0;
        case 0x29f9f4u: goto label_29f9f4;
        case 0x29fa10u: goto label_29fa10;
        case 0x29fa28u: goto label_29fa28;
        case 0x29fa40u: goto label_29fa40;
        case 0x29fa58u: goto label_29fa58;
        case 0x29fa7cu: goto label_29fa7c;
        case 0x29fa98u: goto label_29fa98;
        default: break;
    }

    ctx->pc = 0x29ef98u;

    // 0x29ef98: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x29ef98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x29ef9c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x29ef9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x29efa0: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x29efa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x29efa4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x29efa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29efa8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x29efa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x29efac: 0xafa7005c  sw          $a3, 0x5C($sp)
    ctx->pc = 0x29efacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 7));
    // 0x29efb0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x29efb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29efb4: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x29efb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x29efb8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x29efb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29efbc: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x29efbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x29efc0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x29efc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29efc4: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x29efc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x29efc8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29efc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29efcc: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x29efccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x29efd0: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x29efd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x29efd4: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x29efd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x29efd8: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x29efd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29efdc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x29efdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x29efe0: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x29efe0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29efe4: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x29efe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x29efe8: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x29efe8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29efec: 0x8fb40108  lw          $s4, 0x108($sp)
    ctx->pc = 0x29efecu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x29eff0: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x29eff0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29eff4: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x29eff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x29eff8: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x29eff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x29effc: 0x8fb20100  lw          $s2, 0x100($sp)
    ctx->pc = 0x29effcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x29f000: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29f000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f004: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x29f004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x29f008: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x29f008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x29f00c: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x29f00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x29f010: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x29f010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x29f014: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x29f014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x29f018: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x29f018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x29f01c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29F01Cu;
    SET_GPR_U32(ctx, 31, 0x29F024u);
    ctx->pc = 0x29F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F01Cu;
    // 0x29f020: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29F01Cu, 0x29F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F024u;
label_29f024:
    // 0x29f024: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f028: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x29f028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f02c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29f02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f030: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f030u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f034: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F034u;
    SET_GPR_U32(ctx, 31, 0x29F03Cu);
    ctx->pc = 0x29F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F034u;
    // 0x29f038: 0x24a5bbb8  addiu       $a1, $a1, -0x4448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F034u, 0x29F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F03Cu;
label_29f03c:
    // 0x29f03c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29f03cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29f040: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x29f040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f044: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x29f044u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x29f048: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29f048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f04c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F04Cu;
    SET_GPR_U32(ctx, 31, 0x29F054u);
    ctx->pc = 0x29F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F04Cu;
    // 0x29f050: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F04Cu, 0x29F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F054u;
label_29f054:
    // 0x29f054: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f058: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x29f058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f05c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F05Cu;
    SET_GPR_U32(ctx, 31, 0x29F064u);
    ctx->pc = 0x29F060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F05Cu;
    // 0x29f060: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F05Cu, 0x29F064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F064u;
label_29f064:
    // 0x29f064: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x29f064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f068: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29f068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f06c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F06Cu;
    SET_GPR_U32(ctx, 31, 0x29F074u);
    ctx->pc = 0x29F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F06Cu;
    // 0x29f070: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F06Cu, 0x29F074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F074u;
label_29f074:
    // 0x29f074: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x29f074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f078: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f07c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F07Cu;
    SET_GPR_U32(ctx, 31, 0x29F084u);
    ctx->pc = 0x29F080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F07Cu;
    // 0x29f080: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F07Cu, 0x29F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F084u;
label_29f084:
    // 0x29f084: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x29f084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f088: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f08c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F08Cu;
    SET_GPR_U32(ctx, 31, 0x29F094u);
    ctx->pc = 0x29F090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F08Cu;
    // 0x29f090: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F08Cu, 0x29F094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F094u;
label_29f094:
    // 0x29f094: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29f094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f098: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29f098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f09c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F09Cu;
    SET_GPR_U32(ctx, 31, 0x29F0A4u);
    ctx->pc = 0x29F0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F09Cu;
    // 0x29f0a0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F09Cu, 0x29F0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F0A4u;
label_29f0a4:
    // 0x29f0a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x29f0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f0a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29f0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f0ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F0ACu;
    SET_GPR_U32(ctx, 31, 0x29F0B4u);
    ctx->pc = 0x29F0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F0ACu;
    // 0x29f0b0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F0ACu, 0x29F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F0B4u;
label_29f0b4:
    // 0x29f0b4: 0x1660026a  bnez        $s3, . + 4 + (0x26A << 2)
    ctx->pc = 0x29F0B4u;
    {
        const bool branch_taken_0x29f0b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F0B4u;
        // 0x29f0b8: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f0b4) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F0BCu;
    // 0x29f0bc: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x29f0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29f0c0: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x29f0c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x29f0c4: 0x10400264  beqz        $v0, . + 4 + (0x264 << 2)
    ctx->pc = 0x29F0C4u;
    {
        const bool branch_taken_0x29f0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F0C4u;
        // 0x29f0c8: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f0c4) {
            ctx->pc = 0x29FA58u;
            goto label_29fa58;
        }
    }
    ctx->pc = 0x29F0CCu;
    // 0x29f0cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x29f0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x29f0d0: 0x2442bc30  addiu       $v0, $v0, -0x43D0
    ctx->pc = 0x29f0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949936));
    // 0x29f0d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29f0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29f0d8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x29f0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29f0dc: 0x800008  jr          $a0
    ctx->pc = 0x29F0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29F0E4u: goto label_29f0e4;
            case 0x29F238u: goto label_29f238;
            case 0x29F364u: goto label_29f364;
            case 0x29F46Cu: goto label_29f46c;
            case 0x29F580u: goto label_29f580;
            case 0x29F614u: goto label_29f614;
            case 0x29F708u: goto label_29f708;
            case 0x29F808u: goto label_29f808;
            case 0x29F928u: goto label_29f928;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29F0DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29F0E4u;
label_29f0e4:
    // 0x29f0e4: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x29f0e4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x29f0e8: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x29f0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29f0ec: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x29f0ecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x29f0f0: 0x27ab0054  addiu       $t3, $sp, 0x54
    ctx->pc = 0x29f0f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x29f0f4: 0x3c026d63  lui         $v0, 0x6D63
    ctx->pc = 0x29f0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28003 << 16));
    // 0x29f0f8: 0x3c037461  lui         $v1, 0x7461
    ctx->pc = 0x29f0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29793 << 16));
    // 0x29f0fc: 0x34426163  ori         $v0, $v0, 0x6163
    ctx->pc = 0x29f0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24931);
    // 0x29f100: 0x34636163  ori         $v1, $v1, 0x6163
    ctx->pc = 0x29f100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24931);
    // 0x29f104: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x29f104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x29f108: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x29f108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x29f10c: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x29f10cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x29f110: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x29f110u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x29f114: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x29f114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x29f118: 0x3c086474  lui         $t0, 0x6474
    ctx->pc = 0x29f118u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25716 << 16));
    // 0x29f11c: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x29f11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x29f120: 0x3c0a6e69  lui         $t2, 0x6E69
    ctx->pc = 0x29f120u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28265 << 16));
    // 0x29f124: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f128: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f128u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f12c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f12cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f130: 0x34c66163  ori         $a2, $a2, 0x6163
    ctx->pc = 0x29f130u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24931);
    // 0x29f134: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29f134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29f138: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f13c: 0x35086163  ori         $t0, $t0, 0x6163
    ctx->pc = 0x29f13cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)24931);
    // 0x29f140: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f140u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f144: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f148: 0x354a6163  ori         $t2, $t2, 0x6163
    ctx->pc = 0x29f148u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)24931);
    // 0x29f14c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x29f14cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x29f150: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F150u;
    SET_GPR_U32(ctx, 31, 0x29F158u);
    ctx->pc = 0x29F154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F150u;
    // 0x29f154: 0x27ab004c  addiu       $t3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F150u, 0x29F158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F158u;
label_29f158:
    // 0x29f158: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f15c: 0x16600240  bnez        $s3, . + 4 + (0x240 << 2)
    ctx->pc = 0x29F15Cu;
    {
        const bool branch_taken_0x29f15c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F15Cu;
        // 0x29f160: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f15c) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F164u;
    // 0x29f164: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x29f164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29f168: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x29f168u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x29f16c: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x29f16cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f170: 0x2610b5d8  addiu       $s0, $s0, -0x4A28
    ctx->pc = 0x29f170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948312));
    // 0x29f174: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x29f174u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29f178: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f178u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f17c: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x29F17Cu;
    SET_GPR_U32(ctx, 31, 0x29F184u);
    ctx->pc = 0x29F180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F17Cu;
    // 0x29f180: 0x8fa8004c  lw          $t0, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x29F17Cu, 0x29F184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F184u;
label_29f184:
    // 0x29f184: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F184u;
    SET_GPR_U32(ctx, 31, 0x29F18Cu);
    ctx->pc = 0x29F188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F184u;
    // 0x29f188: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F184u, 0x29F18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F18Cu;
label_29f18c:
    // 0x29f18c: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f18cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f190: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f194: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29f194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f198: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F198u;
    SET_GPR_U32(ctx, 31, 0x29F1A0u);
    ctx->pc = 0x29F19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F198u;
    // 0x29f19c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F198u, 0x29F1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F1A0u;
label_29f1a0:
    // 0x29f1a0: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f1a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f1a4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f1a8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f1ac: 0x24c6b5e8  addiu       $a2, $a2, -0x4A18
    ctx->pc = 0x29f1acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948328));
    // 0x29f1b0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F1B0u;
    SET_GPR_U32(ctx, 31, 0x29F1B8u);
    ctx->pc = 0x29F1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F1B0u;
    // 0x29f1b4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F1B0u, 0x29F1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F1B8u;
label_29f1b8:
    // 0x29f1b8: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f1b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f1bc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f1c0: 0x24c6b5f8  addiu       $a2, $a2, -0x4A08
    ctx->pc = 0x29f1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948344));
    // 0x29f1c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f1c8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F1C8u;
    SET_GPR_U32(ctx, 31, 0x29F1D0u);
    ctx->pc = 0x29F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F1C8u;
    // 0x29f1cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F1C8u, 0x29F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F1D0u;
label_29f1d0:
    // 0x29f1d0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f1d4: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f1d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f1d8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f1dc: 0x24c6b608  addiu       $a2, $a2, -0x49F8
    ctx->pc = 0x29f1dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948360));
    // 0x29f1e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F1E0u;
    SET_GPR_U32(ctx, 31, 0x29F1E8u);
    ctx->pc = 0x29F1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F1E0u;
    // 0x29f1e4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F1E0u, 0x29F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F1E8u;
label_29f1e8:
    // 0x29f1e8: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x29f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29f1ec: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x29F1ECu;
    {
        const bool branch_taken_0x29f1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F1ECu;
        // 0x29f1f0: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f1ec) {
            ctx->pc = 0x29F228u;
            goto label_29f228;
        }
    }
    ctx->pc = 0x29F1F4u;
    // 0x29f1f4: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x29f1f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29f1f8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29f1f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29f1fc: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x29f1fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x29f200: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x29f200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f204: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29f204u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f208: 0x0  nop
    ctx->pc = 0x29f208u;
    // NOP
    // 0x29f20c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x29f20cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x29f210: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x29f210u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x29f214: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x29f214u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x29f218: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F218u;
    SET_GPR_U32(ctx, 31, 0x29F220u);
    ctx->pc = 0x29F21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F218u;
    // 0x29f21c: 0x2610b618  addiu       $s0, $s0, -0x49E8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F218u, 0x29F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F220u;
label_29f220:
    // 0x29f220: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x29F220u;
    {
        const bool branch_taken_0x29f220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F220u;
        // 0x29f224: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f220) {
            ctx->pc = 0x29F54Cu;
            goto label_29f54c;
        }
    }
    ctx->pc = 0x29F228u;
label_29f228:
    // 0x29f228: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f22c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29f22cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f230: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x29F230u;
    {
        const bool branch_taken_0x29f230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F230u;
        // 0x29f234: 0x24a5b630  addiu       $a1, $a1, -0x49D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f230) {
            ctx->pc = 0x29F570u;
            goto label_29f570;
        }
    }
    ctx->pc = 0x29F238u;
label_29f238:
    // 0x29f238: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x29f238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29f23c: 0x3c027566  lui         $v0, 0x7566
    ctx->pc = 0x29f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30054 << 16));
    // 0x29f240: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x29f240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x29f244: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x29f244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x29f248: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x29f248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x29f24c: 0x34427563  ori         $v0, $v0, 0x7563
    ctx->pc = 0x29f24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30051);
    // 0x29f250: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x29f250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x29f254: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x29f254u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x29f258: 0x3c086474  lui         $t0, 0x6474
    ctx->pc = 0x29f258u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25716 << 16));
    // 0x29f25c: 0x3c0a7461  lui         $t2, 0x7461
    ctx->pc = 0x29f25cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29793 << 16));
    // 0x29f260: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f264: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f264u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f268: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f26c: 0x34c67563  ori         $a2, $a2, 0x7563
    ctx->pc = 0x29f26cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30051);
    // 0x29f270: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x29f270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x29f274: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f274u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f278: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29f278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29f27c: 0x35087563  ori         $t0, $t0, 0x7563
    ctx->pc = 0x29f27cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)30051);
    // 0x29f280: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f284: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f284u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f288: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x29f288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x29f28c: 0x354a7563  ori         $t2, $t2, 0x7563
    ctx->pc = 0x29f28cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)30051);
    // 0x29f290: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f294: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29f294u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29f298: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F298u;
    SET_GPR_U32(ctx, 31, 0x29F2A0u);
    ctx->pc = 0x29F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F298u;
    // 0x29f29c: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F298u, 0x29F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F2A0u;
label_29f2a0:
    // 0x29f2a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f2a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f2a4: 0x166001ee  bnez        $s3, . + 4 + (0x1EE << 2)
    ctx->pc = 0x29F2A4u;
    {
        const bool branch_taken_0x29f2a4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F2A4u;
        // 0x29f2a8: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f2a4) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F2ACu;
    // 0x29f2ac: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f2acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f2b0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f2b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f2b4: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f2b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f2bc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F2BCu;
    SET_GPR_U32(ctx, 31, 0x29F2C4u);
    ctx->pc = 0x29F2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F2BCu;
    // 0x29f2c0: 0x24c6b5e8  addiu       $a2, $a2, -0x4A18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F2BCu, 0x29F2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F2C4u;
label_29f2c4:
    // 0x29f2c4: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f2c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f2c8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f2cc: 0x24c6b640  addiu       $a2, $a2, -0x49C0
    ctx->pc = 0x29f2ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948416));
    // 0x29f2d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f2d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F2D4u;
    SET_GPR_U32(ctx, 31, 0x29F2DCu);
    ctx->pc = 0x29F2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F2D4u;
    // 0x29f2d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F2D4u, 0x29F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F2DCu;
label_29f2dc:
    // 0x29f2dc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f2e0: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f2e4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f2e8: 0x24c6b650  addiu       $a2, $a2, -0x49B0
    ctx->pc = 0x29f2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948432));
    // 0x29f2ec: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F2ECu;
    SET_GPR_U32(ctx, 31, 0x29F2F4u);
    ctx->pc = 0x29F2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F2ECu;
    // 0x29f2f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F2ECu, 0x29F2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F2F4u;
label_29f2f4:
    // 0x29f2f4: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x29f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f2f8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29F2F8u;
    {
        const bool branch_taken_0x29f2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F2F8u;
        // 0x29f2fc: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f2f8) {
            ctx->pc = 0x29F33Cu;
            goto label_29f33c;
        }
    }
    ctx->pc = 0x29F300u;
    // 0x29f300: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f304: 0x0  nop
    ctx->pc = 0x29f304u;
    // NOP
    // 0x29f308: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29f308u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29f30c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x29f30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29f310: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29f310u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29f314: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x29f314u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x29f318: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F318u;
    SET_GPR_U32(ctx, 31, 0x29F320u);
    ctx->pc = 0x29F31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F318u;
    // 0x29f31c: 0x2610b660  addiu       $s0, $s0, -0x49A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F318u, 0x29F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F320u;
label_29f320:
    // 0x29f320: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f324: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29f324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f328: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29f328u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f32c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F32Cu;
    SET_GPR_U32(ctx, 31, 0x29F334u);
    ctx->pc = 0x29F330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F32Cu;
    // 0x29f330: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F32Cu, 0x29F334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F334u;
label_29f334:
    // 0x29f334: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29F334u;
    {
        const bool branch_taken_0x29f334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F334u;
        // 0x29f338: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f334) {
            ctx->pc = 0x29F354u;
            goto label_29f354;
        }
    }
    ctx->pc = 0x29F33Cu;
label_29f33c:
    // 0x29f33c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f33cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f340: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f344: 0x24a5b670  addiu       $a1, $a1, -0x4990
    ctx->pc = 0x29f344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948464));
    // 0x29f348: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F348u;
    SET_GPR_U32(ctx, 31, 0x29F350u);
    ctx->pc = 0x29F34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F348u;
    // 0x29f34c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F348u, 0x29F350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F350u;
label_29f350:
    // 0x29f350: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f350u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
label_29f354:
    // 0x29f354: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x29f354u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29f358: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29f358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f35c: 0x1000016e  b           . + 4 + (0x16E << 2)
    ctx->pc = 0x29F35Cu;
    {
        const bool branch_taken_0x29f35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F35Cu;
        // 0x29f360: 0x24c6b680  addiu       $a2, $a2, -0x4980 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f35c) {
            ctx->pc = 0x29F918u;
            goto label_29f918;
        }
    }
    ctx->pc = 0x29F364u;
label_29f364:
    // 0x29f364: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29f364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29f368: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x29f368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x29f36c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29f36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29f370: 0x3c066163  lui         $a2, 0x6163
    ctx->pc = 0x29f370u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24931 << 16));
    // 0x29f374: 0x3c086179  lui         $t0, 0x6179
    ctx->pc = 0x29f374u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24953 << 16));
    // 0x29f378: 0x3c0a6474  lui         $t2, 0x6474
    ctx->pc = 0x29f378u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25716 << 16));
    // 0x29f37c: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f380: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f384: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x29f384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x29f388: 0x34c66363  ori         $a2, $a2, 0x6363
    ctx->pc = 0x29f388u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25443);
    // 0x29f38c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f38cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f390: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f394: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29f394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29f398: 0x35086363  ori         $t0, $t0, 0x6363
    ctx->pc = 0x29f398u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25443);
    // 0x29f39c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29f39cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29f3a0: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f3a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f3a4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f3a8: 0x354a6363  ori         $t2, $t2, 0x6363
    ctx->pc = 0x29f3a8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25443);
    // 0x29f3ac: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29f3acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x29f3b0: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29f3b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29f3b4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f3b8: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F3B8u;
    SET_GPR_U32(ctx, 31, 0x29F3C0u);
    ctx->pc = 0x29F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F3B8u;
    // 0x29f3bc: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F3B8u, 0x29F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F3C0u;
label_29f3c0:
    // 0x29f3c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f3c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f3c4: 0x166001a6  bnez        $s3, . + 4 + (0x1A6 << 2)
    ctx->pc = 0x29F3C4u;
    {
        const bool branch_taken_0x29f3c4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F3C4u;
        // 0x29f3c8: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f3c4) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F3CCu;
    // 0x29f3cc: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f3d0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f3d4: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f3d8: 0x24c6b690  addiu       $a2, $a2, -0x4970
    ctx->pc = 0x29f3d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948496));
    // 0x29f3dc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F3DCu;
    SET_GPR_U32(ctx, 31, 0x29F3E4u);
    ctx->pc = 0x29F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F3DCu;
    // 0x29f3e0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F3DCu, 0x29F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F3E4u;
label_29f3e4:
    // 0x29f3e4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f3e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f3e8: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f3e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f3ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29f3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f3f0: 0x24c6b6a0  addiu       $a2, $a2, -0x4960
    ctx->pc = 0x29f3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948512));
    // 0x29f3f4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F3F4u;
    SET_GPR_U32(ctx, 31, 0x29F3FCu);
    ctx->pc = 0x29F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F3F4u;
    // 0x29f3f8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F3F4u, 0x29F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F3FCu;
label_29f3fc:
    // 0x29f3fc: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x29f3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f400: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29F400u;
    {
        const bool branch_taken_0x29f400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F400u;
        // 0x29f404: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f400) {
            ctx->pc = 0x29F444u;
            goto label_29f444;
        }
    }
    ctx->pc = 0x29F408u;
    // 0x29f408: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f408u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f40c: 0x0  nop
    ctx->pc = 0x29f40cu;
    // NOP
    // 0x29f410: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29f410u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29f414: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x29f414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29f418: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29f418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29f41c: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x29f41cu;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x29f420: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F420u;
    SET_GPR_U32(ctx, 31, 0x29F428u);
    ctx->pc = 0x29F424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F420u;
    // 0x29f424: 0x2610b6b0  addiu       $s0, $s0, -0x4950 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F420u, 0x29F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F428u;
label_29f428:
    // 0x29f428: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f42c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29f42cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f430: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29f430u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f434: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F434u;
    SET_GPR_U32(ctx, 31, 0x29F43Cu);
    ctx->pc = 0x29F438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F434u;
    // 0x29f438: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F434u, 0x29F43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F43Cu;
label_29f43c:
    // 0x29f43c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29F43Cu;
    {
        const bool branch_taken_0x29f43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F43Cu;
        // 0x29f440: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f43c) {
            ctx->pc = 0x29F45Cu;
            goto label_29f45c;
        }
    }
    ctx->pc = 0x29F444u;
label_29f444:
    // 0x29f444: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f448: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f44c: 0x24a5b6c0  addiu       $a1, $a1, -0x4940
    ctx->pc = 0x29f44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948544));
    // 0x29f450: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F450u;
    SET_GPR_U32(ctx, 31, 0x29F458u);
    ctx->pc = 0x29F454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F450u;
    // 0x29f454: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F450u, 0x29F458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F458u;
label_29f458:
    // 0x29f458: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f458u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
label_29f45c:
    // 0x29f45c: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f45cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f460: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f464: 0x1000012c  b           . + 4 + (0x12C << 2)
    ctx->pc = 0x29F464u;
    {
        const bool branch_taken_0x29f464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F464u;
        // 0x29f468: 0x24c6b6d0  addiu       $a2, $a2, -0x4930 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f464) {
            ctx->pc = 0x29F918u;
            goto label_29f918;
        }
    }
    ctx->pc = 0x29F46Cu;
label_29f46c:
    // 0x29f46c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29f46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29f470: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x29f470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x29f474: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29f474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29f478: 0x3c066179  lui         $a2, 0x6179
    ctx->pc = 0x29f478u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24953 << 16));
    // 0x29f47c: 0x3c086474  lui         $t0, 0x6474
    ctx->pc = 0x29f47cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25716 << 16));
    // 0x29f480: 0x3c0a7461  lui         $t2, 0x7461
    ctx->pc = 0x29f480u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29793 << 16));
    // 0x29f484: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f488: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f48c: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x29f48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x29f490: 0x34c67563  ori         $a2, $a2, 0x7563
    ctx->pc = 0x29f490u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30051);
    // 0x29f494: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f498: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f498u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f49c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29f49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29f4a0: 0x35087563  ori         $t0, $t0, 0x7563
    ctx->pc = 0x29f4a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)30051);
    // 0x29f4a4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29f4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29f4a8: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f4a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f4ac: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f4b0: 0x354a7563  ori         $t2, $t2, 0x7563
    ctx->pc = 0x29f4b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)30051);
    // 0x29f4b4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29f4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x29f4b8: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29f4b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29f4bc: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f4c0: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F4C0u;
    SET_GPR_U32(ctx, 31, 0x29F4C8u);
    ctx->pc = 0x29F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F4C0u;
    // 0x29f4c4: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F4C0u, 0x29F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F4C8u;
label_29f4c8:
    // 0x29f4c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f4c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f4cc: 0x16600164  bnez        $s3, . + 4 + (0x164 << 2)
    ctx->pc = 0x29F4CCu;
    {
        const bool branch_taken_0x29f4cc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F4CCu;
        // 0x29f4d0: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f4cc) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F4D4u;
    // 0x29f4d4: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f4d8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f4dc: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f4e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f4e4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F4E4u;
    SET_GPR_U32(ctx, 31, 0x29F4ECu);
    ctx->pc = 0x29F4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F4E4u;
    // 0x29f4e8: 0x24c6b5e8  addiu       $a2, $a2, -0x4A18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F4E4u, 0x29F4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F4ECu;
label_29f4ec:
    // 0x29f4ec: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f4f0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f4f4: 0x24c6b640  addiu       $a2, $a2, -0x49C0
    ctx->pc = 0x29f4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948416));
    // 0x29f4f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f4fc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F4FCu;
    SET_GPR_U32(ctx, 31, 0x29F504u);
    ctx->pc = 0x29F500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F4FCu;
    // 0x29f500: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F4FCu, 0x29F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F504u;
label_29f504:
    // 0x29f504: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f504u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f508: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f508u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f50c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f510: 0x24c6b650  addiu       $a2, $a2, -0x49B0
    ctx->pc = 0x29f510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948432));
    // 0x29f514: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F514u;
    SET_GPR_U32(ctx, 31, 0x29F51Cu);
    ctx->pc = 0x29F518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F514u;
    // 0x29f518: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F514u, 0x29F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F51Cu;
label_29f51c:
    // 0x29f51c: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x29f51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f520: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29F520u;
    {
        const bool branch_taken_0x29f520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F520u;
        // 0x29f524: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f520) {
            ctx->pc = 0x29F564u;
            goto label_29f564;
        }
    }
    ctx->pc = 0x29F528u;
    // 0x29f528: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f528u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f52c: 0x0  nop
    ctx->pc = 0x29f52cu;
    // NOP
    // 0x29f530: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29f530u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29f534: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x29f534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29f538: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29f538u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29f53c: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x29f53cu;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x29f540: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F540u;
    SET_GPR_U32(ctx, 31, 0x29F548u);
    ctx->pc = 0x29F544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F540u;
    // 0x29f544: 0x2610b660  addiu       $s0, $s0, -0x49A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F540u, 0x29F548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F548u;
label_29f548:
    // 0x29f548: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_29f54c:
    // 0x29f54c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29f54cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f550: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29f550u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f554: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F554u;
    SET_GPR_U32(ctx, 31, 0x29F55Cu);
    ctx->pc = 0x29F558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F554u;
    // 0x29f558: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F554u, 0x29F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F55Cu;
label_29f55c:
    // 0x29f55c: 0x1000013e  b           . + 4 + (0x13E << 2)
    ctx->pc = 0x29F55Cu;
    {
        const bool branch_taken_0x29f55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f55c) {
            ctx->pc = 0x29FA58u;
            goto label_29fa58;
        }
    }
    ctx->pc = 0x29F564u;
label_29f564:
    // 0x29f564: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f568: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f56c: 0x24a5b670  addiu       $a1, $a1, -0x4990
    ctx->pc = 0x29f56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948464));
label_29f570:
    // 0x29f570: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F570u;
    SET_GPR_U32(ctx, 31, 0x29F578u);
    ctx->pc = 0x29F574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F570u;
    // 0x29f574: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F570u, 0x29F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F578u;
label_29f578:
    // 0x29f578: 0x10000137  b           . + 4 + (0x137 << 2)
    ctx->pc = 0x29F578u;
    {
        const bool branch_taken_0x29f578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f578) {
            ctx->pc = 0x29FA58u;
            goto label_29fa58;
        }
    }
    ctx->pc = 0x29F580u;
label_29f580:
    // 0x29f580: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29f580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29f584: 0x3c054c4f  lui         $a1, 0x4C4F
    ctx->pc = 0x29f584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19535 << 16));
    // 0x29f588: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29f588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29f58c: 0x3c066170  lui         $a2, 0x6170
    ctx->pc = 0x29f58cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24944 << 16));
    // 0x29f590: 0x3c086173  lui         $t0, 0x6173
    ctx->pc = 0x29f590u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24947 << 16));
    // 0x29f594: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x29f594u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x29f598: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f59c: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f59cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f5a0: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x29f5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x29f5a4: 0x34c66f63  ori         $a2, $a2, 0x6F63
    ctx->pc = 0x29f5a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28515);
    // 0x29f5a8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f5ac: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f5acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f5b0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29f5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29f5b4: 0x35086f63  ori         $t0, $t0, 0x6F63
    ctx->pc = 0x29f5b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28515);
    // 0x29f5b8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29f5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29f5bc: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f5bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f5c0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f5c4: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x29f5c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x29f5c8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29f5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x29f5cc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x29f5ccu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f5d0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f5d4: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F5D4u;
    SET_GPR_U32(ctx, 31, 0x29F5DCu);
    ctx->pc = 0x29F5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F5D4u;
    // 0x29f5d8: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F5D4u, 0x29F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F5DCu;
label_29f5dc:
    // 0x29f5dc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f5dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f5e0: 0x1660011f  bnez        $s3, . + 4 + (0x11F << 2)
    ctx->pc = 0x29F5E0u;
    {
        const bool branch_taken_0x29f5e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F5E0u;
        // 0x29f5e4: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f5e0) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F5E8u;
    // 0x29f5e8: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f5e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f5ec: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f5f0: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f5f4: 0x24c6b6e0  addiu       $a2, $a2, -0x4920
    ctx->pc = 0x29f5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948576));
    // 0x29f5f8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F5F8u;
    SET_GPR_U32(ctx, 31, 0x29F600u);
    ctx->pc = 0x29F5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F5F8u;
    // 0x29f5fc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F5F8u, 0x29F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F600u;
label_29f600:
    // 0x29f600: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f600u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f604: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f604u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f608: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f60c: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x29F60Cu;
    {
        const bool branch_taken_0x29f60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F60Cu;
        // 0x29f610: 0x24c6b6f0  addiu       $a2, $a2, -0x4910 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f60c) {
            ctx->pc = 0x29F918u;
            goto label_29f918;
        }
    }
    ctx->pc = 0x29F614u;
label_29f614:
    // 0x29f614: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x29f614u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x29f618: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x29f618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29f61c: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x29f61cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x29f620: 0x27ab0054  addiu       $t3, $sp, 0x54
    ctx->pc = 0x29f620u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x29f624: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x29f624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x29f628: 0x3c037266  lui         $v1, 0x7266
    ctx->pc = 0x29f628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29286 << 16));
    // 0x29f62c: 0x34426c63  ori         $v0, $v0, 0x6C63
    ctx->pc = 0x29f62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27747);
    // 0x29f630: 0x34636c63  ori         $v1, $v1, 0x6C63
    ctx->pc = 0x29f630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27747);
    // 0x29f634: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x29f634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x29f638: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x29f638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x29f63c: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x29f63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x29f640: 0x3c066174  lui         $a2, 0x6174
    ctx->pc = 0x29f640u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24948 << 16));
    // 0x29f644: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x29f644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x29f648: 0x3c086b73  lui         $t0, 0x6B73
    ctx->pc = 0x29f648u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)27507 << 16));
    // 0x29f64c: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x29f64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x29f650: 0x3c0a6e69  lui         $t2, 0x6E69
    ctx->pc = 0x29f650u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28265 << 16));
    // 0x29f654: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f658: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f658u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f65c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f65cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f660: 0x34c66463  ori         $a2, $a2, 0x6463
    ctx->pc = 0x29f660u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25699);
    // 0x29f664: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29f664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29f668: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f668u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f66c: 0x35086c63  ori         $t0, $t0, 0x6C63
    ctx->pc = 0x29f66cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27747);
    // 0x29f670: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f670u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f674: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f678: 0x354a7363  ori         $t2, $t2, 0x7363
    ctx->pc = 0x29f678u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)29539);
    // 0x29f67c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x29f67cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x29f680: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F680u;
    SET_GPR_U32(ctx, 31, 0x29F688u);
    ctx->pc = 0x29F684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F680u;
    // 0x29f684: 0x27ab004c  addiu       $t3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F680u, 0x29F688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F688u;
label_29f688:
    // 0x29f688: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f688u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f68c: 0x166000f4  bnez        $s3, . + 4 + (0xF4 << 2)
    ctx->pc = 0x29F68Cu;
    {
        const bool branch_taken_0x29f68c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F68Cu;
        // 0x29f690: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f68c) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F694u;
    // 0x29f694: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f698: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f698u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f69c: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f6a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f6a4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F6A4u;
    SET_GPR_U32(ctx, 31, 0x29F6ACu);
    ctx->pc = 0x29F6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F6A4u;
    // 0x29f6a8: 0x24c6b700  addiu       $a2, $a2, -0x4900 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F6A4u, 0x29F6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F6ACu;
label_29f6ac:
    // 0x29f6ac: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f6acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f6b0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f6b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f6b8: 0x24c6b710  addiu       $a2, $a2, -0x48F0
    ctx->pc = 0x29f6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948624));
    // 0x29f6bc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F6BCu;
    SET_GPR_U32(ctx, 31, 0x29F6C4u);
    ctx->pc = 0x29F6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F6BCu;
    // 0x29f6c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F6BCu, 0x29F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F6C4u;
label_29f6c4:
    // 0x29f6c4: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f6c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f6c8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f6c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f6cc: 0x24c6b720  addiu       $a2, $a2, -0x48E0
    ctx->pc = 0x29f6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948640));
    // 0x29f6d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f6d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f6d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F6D4u;
    SET_GPR_U32(ctx, 31, 0x29F6DCu);
    ctx->pc = 0x29F6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F6D4u;
    // 0x29f6d8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F6D4u, 0x29F6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F6DCu;
label_29f6dc:
    // 0x29f6dc: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x29f6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29f6e0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f6e4: 0x24c6b730  addiu       $a2, $a2, -0x48D0
    ctx->pc = 0x29f6e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948656));
    // 0x29f6e8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f6ec: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F6ECu;
    SET_GPR_U32(ctx, 31, 0x29F6F4u);
    ctx->pc = 0x29F6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F6ECu;
    // 0x29f6f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F6ECu, 0x29F6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F6F4u;
label_29f6f4:
    // 0x29f6f4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f6f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f6f8: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x29f6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29f6fc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29f6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f700: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x29F700u;
    {
        const bool branch_taken_0x29f700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F700u;
        // 0x29f704: 0x24c6b740  addiu       $a2, $a2, -0x48C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f700) {
            ctx->pc = 0x29F918u;
            goto label_29f918;
        }
    }
    ctx->pc = 0x29F708u;
label_29f708:
    // 0x29f708: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x29f708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29f70c: 0x3c027266  lui         $v0, 0x7266
    ctx->pc = 0x29f70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29286 << 16));
    // 0x29f710: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x29f710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x29f714: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x29f714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x29f718: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x29f718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x29f71c: 0x34426c63  ori         $v0, $v0, 0x6C63
    ctx->pc = 0x29f71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27747);
    // 0x29f720: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x29f720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x29f724: 0x3c066174  lui         $a2, 0x6174
    ctx->pc = 0x29f724u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24948 << 16));
    // 0x29f728: 0x3c086e69  lui         $t0, 0x6E69
    ctx->pc = 0x29f728u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28265 << 16));
    // 0x29f72c: 0x3c0a6666  lui         $t2, 0x6666
    ctx->pc = 0x29f72cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)26214 << 16));
    // 0x29f730: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f734: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f734u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f738: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f73c: 0x34c66463  ori         $a2, $a2, 0x6463
    ctx->pc = 0x29f73cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25699);
    // 0x29f740: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x29f740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x29f744: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f744u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f748: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29f748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29f74c: 0x35087363  ori         $t0, $t0, 0x7363
    ctx->pc = 0x29f74cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29539);
    // 0x29f750: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f754: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f754u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f758: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x29f758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x29f75c: 0x354a6c63  ori         $t2, $t2, 0x6C63
    ctx->pc = 0x29f75cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)27747);
    // 0x29f760: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f764: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29f764u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29f768: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F768u;
    SET_GPR_U32(ctx, 31, 0x29F770u);
    ctx->pc = 0x29F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F768u;
    // 0x29f76c: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F768u, 0x29F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F770u;
label_29f770:
    // 0x29f770: 0x144000bb  bnez        $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x29F770u;
    {
        const bool branch_taken_0x29f770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F770u;
        // 0x29f774: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f770) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F778u;
    // 0x29f778: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f778u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f77c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f77cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f780: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f784: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f788: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F788u;
    SET_GPR_U32(ctx, 31, 0x29F790u);
    ctx->pc = 0x29F78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F788u;
    // 0x29f78c: 0x24c6b750  addiu       $a2, $a2, -0x48B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F788u, 0x29F790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F790u;
label_29f790:
    // 0x29f790: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f790u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f794: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f794u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f798: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f79c: 0x24c6b770  addiu       $a2, $a2, -0x4890
    ctx->pc = 0x29f79cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948720));
    // 0x29f7a0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F7A0u;
    SET_GPR_U32(ctx, 31, 0x29F7A8u);
    ctx->pc = 0x29F7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F7A0u;
    // 0x29f7a4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F7A0u, 0x29F7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F7A8u;
label_29f7a8:
    // 0x29f7a8: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f7ac: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f7acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f7b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f7b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f7b4: 0x24c6b780  addiu       $a2, $a2, -0x4880
    ctx->pc = 0x29f7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948736));
    // 0x29f7b8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F7B8u;
    SET_GPR_U32(ctx, 31, 0x29F7C0u);
    ctx->pc = 0x29F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F7B8u;
    // 0x29f7bc: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F7B8u, 0x29F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F7C0u;
label_29f7c0:
    // 0x29f7c0: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x29f7c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29f7c4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f7c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f7c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29f7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f7cc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29f7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f7d0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F7D0u;
    SET_GPR_U32(ctx, 31, 0x29F7D8u);
    ctx->pc = 0x29F7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F7D0u;
    // 0x29f7d4: 0x24c6b790  addiu       $a2, $a2, -0x4870 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F7D0u, 0x29F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F7D8u;
label_29f7d8:
    // 0x29f7d8: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x29f7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f7dc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f7e0: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x29f7e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x29f7e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29f7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f7e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29F7E8u;
    SET_GPR_U32(ctx, 31, 0x29F7F0u);
    ctx->pc = 0x29F7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F7E8u;
    // 0x29f7ec: 0x24a5bbc8  addiu       $a1, $a1, -0x4438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29F7E8u, 0x29F7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F7F0u;
label_29f7f0:
    // 0x29f7f0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f7f4: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x29f7f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x29f7f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f7f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f7fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29f7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f800: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x29F800u;
    {
        const bool branch_taken_0x29f800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F800u;
        // 0x29f804: 0x24c6b760  addiu       $a2, $a2, -0x48A0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f800) {
            ctx->pc = 0x29F918u;
            goto label_29f918;
        }
    }
    ctx->pc = 0x29F808u;
label_29f808:
    // 0x29f808: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29f808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29f80c: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x29f80cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x29f810: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29f810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29f814: 0x3c066d66  lui         $a2, 0x6D66
    ctx->pc = 0x29f814u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28006 << 16));
    // 0x29f818: 0x3c086166  lui         $t0, 0x6166
    ctx->pc = 0x29f818u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24934 << 16));
    // 0x29f81c: 0x3c0a4c66  lui         $t2, 0x4C66
    ctx->pc = 0x29f81cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)19558 << 16));
    // 0x29f820: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f824: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f824u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f828: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x29f828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x29f82c: 0x34c66b63  ori         $a2, $a2, 0x6B63
    ctx->pc = 0x29f82cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27491);
    // 0x29f830: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f834: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f838: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x29f838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x29f83c: 0x35086b63  ori         $t0, $t0, 0x6B63
    ctx->pc = 0x29f83cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27491);
    // 0x29f840: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x29f840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x29f844: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f844u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f848: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f84c: 0x354a6b63  ori         $t2, $t2, 0x6B63
    ctx->pc = 0x29f84cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)27491);
    // 0x29f850: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x29f850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x29f854: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29f854u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29f858: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f85c: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F85Cu;
    SET_GPR_U32(ctx, 31, 0x29F864u);
    ctx->pc = 0x29F860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F85Cu;
    // 0x29f860: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F85Cu, 0x29F864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F864u;
label_29f864:
    // 0x29f864: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f864u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f868: 0x1660007d  bnez        $s3, . + 4 + (0x7D << 2)
    ctx->pc = 0x29F868u;
    {
        const bool branch_taken_0x29f868 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F868u;
        // 0x29f86c: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f868) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F870u;
    // 0x29f870: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f870u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f874: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29f874u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29f878: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f87c: 0x24c6d508  addiu       $a2, $a2, -0x2AF8
    ctx->pc = 0x29f87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956296));
    // 0x29f880: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F880u;
    SET_GPR_U32(ctx, 31, 0x29F888u);
    ctx->pc = 0x29F884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F880u;
    // 0x29f884: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F880u, 0x29F888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F888u;
label_29f888:
    // 0x29f888: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29f888u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x29f88c: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29f88cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f890: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29f890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f894: 0x24c6d510  addiu       $a2, $a2, -0x2AF0
    ctx->pc = 0x29f894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956304));
    // 0x29f898: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F898u;
    SET_GPR_U32(ctx, 31, 0x29F8A0u);
    ctx->pc = 0x29F89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F898u;
    // 0x29f89c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F898u, 0x29F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F8A0u;
label_29f8a0:
    // 0x29f8a0: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x29f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x29f8a4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x29F8A4u;
    {
        const bool branch_taken_0x29f8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F8A4u;
        // 0x29f8a8: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f8a4) {
            ctx->pc = 0x29F8F4u;
            goto label_29f8f4;
        }
    }
    ctx->pc = 0x29F8ACu;
    // 0x29f8ac: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x29f8acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29f8b0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29f8b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29f8b4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x29f8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x29f8b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x29f8b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f8bc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29f8bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f8c0: 0x0  nop
    ctx->pc = 0x29f8c0u;
    // NOP
    // 0x29f8c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x29f8c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x29f8c8: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x29f8c8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x29f8cc: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x29f8ccu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[1];
    // 0x29f8d0: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F8D0u;
    SET_GPR_U32(ctx, 31, 0x29F8D8u);
    ctx->pc = 0x29F8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F8D0u;
    // 0x29f8d4: 0x2610b7a0  addiu       $s0, $s0, -0x4860 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F8D0u, 0x29F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F8D8u;
label_29f8d8:
    // 0x29f8d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f8dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29f8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f8e0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29f8e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f8e4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F8E4u;
    SET_GPR_U32(ctx, 31, 0x29F8ECu);
    ctx->pc = 0x29F8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F8E4u;
    // 0x29f8e8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F8E4u, 0x29F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F8ECu;
label_29f8ec:
    // 0x29f8ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29F8ECu;
    {
        const bool branch_taken_0x29f8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F8ECu;
        // 0x29f8f0: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f8ec) {
            ctx->pc = 0x29F90Cu;
            goto label_29f90c;
        }
    }
    ctx->pc = 0x29F8F4u;
label_29f8f4:
    // 0x29f8f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29f8f8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29f8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f8fc: 0x24a5bc08  addiu       $a1, $a1, -0x43F8
    ctx->pc = 0x29f8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949896));
    // 0x29f900: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29F900u;
    SET_GPR_U32(ctx, 31, 0x29F908u);
    ctx->pc = 0x29F904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F900u;
    // 0x29f904: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29F900u, 0x29F908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F908u;
label_29f908:
    // 0x29f908: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x29f908u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_29f90c:
    // 0x29f90c: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29f90cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29f910: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29f910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f914: 0x24c6d518  addiu       $a2, $a2, -0x2AE8
    ctx->pc = 0x29f914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956312));
label_29f918:
    // 0x29f918: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F918u;
    SET_GPR_U32(ctx, 31, 0x29F920u);
    ctx->pc = 0x29F91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F918u;
    // 0x29f91c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F918u, 0x29F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F920u;
label_29f920:
    // 0x29f920: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x29F920u;
    {
        const bool branch_taken_0x29f920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f920) {
            ctx->pc = 0x29FA58u;
            goto label_29fa58;
        }
    }
    ctx->pc = 0x29F928u;
label_29f928:
    // 0x29f928: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x29f928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x29f92c: 0x3c026274  lui         $v0, 0x6274
    ctx->pc = 0x29f92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25204 << 16));
    // 0x29f930: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x29f930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x29f934: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x29f934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x29f938: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x29f938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x29f93c: 0x34427063  ori         $v0, $v0, 0x7063
    ctx->pc = 0x29f93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28771);
    // 0x29f940: 0x3c05494b  lui         $a1, 0x494B
    ctx->pc = 0x29f940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18763 << 16));
    // 0x29f944: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x29f944u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x29f948: 0x3c086179  lui         $t0, 0x6179
    ctx->pc = 0x29f948u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24953 << 16));
    // 0x29f94c: 0x3c0a7470  lui         $t2, 0x7470
    ctx->pc = 0x29f94cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29808 << 16));
    // 0x29f950: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x29f950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x29f954: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x29f954u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x29f958: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x29f958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x29f95c: 0x34c67063  ori         $a2, $a2, 0x7063
    ctx->pc = 0x29f95cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28771);
    // 0x29f960: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x29f960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x29f964: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x29f964u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x29f968: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x29f968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x29f96c: 0x35087063  ori         $t0, $t0, 0x7063
    ctx->pc = 0x29f96cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28771);
    // 0x29f970: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x29f970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x29f974: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x29f974u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x29f978: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x29f978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x29f97c: 0x354a7063  ori         $t2, $t2, 0x7063
    ctx->pc = 0x29f97cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)28771);
    // 0x29f980: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x29f980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x29f984: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x29f984u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x29f988: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x29F988u;
    SET_GPR_U32(ctx, 31, 0x29F990u);
    ctx->pc = 0x29F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F988u;
    // 0x29f98c: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A2248u, 0x29F988u, 0x29F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F990u;
label_29f990:
    // 0x29f990: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x29f990u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f994: 0x16600032  bnez        $s3, . + 4 + (0x32 << 2)
    ctx->pc = 0x29F994u;
    {
        const bool branch_taken_0x29f994 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x29F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F994u;
        // 0x29f998: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f994) {
            ctx->pc = 0x29FA60u;
            goto label_29fa60;
        }
    }
    ctx->pc = 0x29F99Cu;
    // 0x29f99c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29f99cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29f9a0: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x29f9a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f9a4: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29f9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29f9a8: 0x24c6b7c0  addiu       $a2, $a2, -0x4840
    ctx->pc = 0x29f9a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948800));
    // 0x29f9ac: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F9ACu;
    SET_GPR_U32(ctx, 31, 0x29F9B4u);
    ctx->pc = 0x29F9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F9ACu;
    // 0x29f9b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F9ACu, 0x29F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F9B4u;
label_29f9b4:
    // 0x29f9b4: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x29f9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x29f9b8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x29F9B8u;
    {
        const bool branch_taken_0x29f9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F9B8u;
        // 0x29f9bc: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f9b8) {
            ctx->pc = 0x29F9FCu;
            goto label_29f9fc;
        }
    }
    ctx->pc = 0x29F9C0u;
    // 0x29f9c0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f9c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f9c4: 0x0  nop
    ctx->pc = 0x29f9c4u;
    // NOP
    // 0x29f9c8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29f9c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29f9cc: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x29f9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29f9d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29f9d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29f9d4: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x29f9d4u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x29f9d8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x29F9D8u;
    SET_GPR_U32(ctx, 31, 0x29F9E0u);
    ctx->pc = 0x29F9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F9D8u;
    // 0x29f9dc: 0x2610b7d0  addiu       $s0, $s0, -0x4830 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x29F9D8u, 0x29F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F9E0u;
label_29f9e0:
    // 0x29f9e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29f9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f9e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29f9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f9e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29f9e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29f9ec: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29F9ECu;
    SET_GPR_U32(ctx, 31, 0x29F9F4u);
    ctx->pc = 0x29F9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F9ECu;
    // 0x29f9f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29F9ECu, 0x29F9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F9F4u;
label_29f9f4:
    // 0x29f9f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29F9F4u;
    {
        const bool branch_taken_0x29f9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F9F4u;
        // 0x29f9f8: 0x8fa70048  lw          $a3, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f9f4) {
            ctx->pc = 0x29FA14u;
            goto label_29fa14;
        }
    }
    ctx->pc = 0x29F9FCu;
label_29f9fc:
    // 0x29f9fc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29f9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29fa00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29fa00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fa04: 0x24a5b7e0  addiu       $a1, $a1, -0x4820
    ctx->pc = 0x29fa04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948832));
    // 0x29fa08: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FA08u;
    SET_GPR_U32(ctx, 31, 0x29FA10u);
    ctx->pc = 0x29FA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FA08u;
    // 0x29fa0c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FA08u, 0x29FA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FA10u;
label_29fa10:
    // 0x29fa10: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x29fa10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_29fa14:
    // 0x29fa14: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fa14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fa18: 0x24c6b7f0  addiu       $a2, $a2, -0x4810
    ctx->pc = 0x29fa18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948848));
    // 0x29fa1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x29fa1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fa20: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FA20u;
    SET_GPR_U32(ctx, 31, 0x29FA28u);
    ctx->pc = 0x29FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FA20u;
    // 0x29fa24: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FA20u, 0x29FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FA28u;
label_29fa28:
    // 0x29fa28: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x29fa28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x29fa2c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fa2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fa30: 0x24c6b800  addiu       $a2, $a2, -0x4800
    ctx->pc = 0x29fa30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948864));
    // 0x29fa34: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29fa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fa38: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FA38u;
    SET_GPR_U32(ctx, 31, 0x29FA40u);
    ctx->pc = 0x29FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FA38u;
    // 0x29fa3c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FA38u, 0x29FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FA40u;
label_29fa40:
    // 0x29fa40: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fa40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fa44: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x29fa44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29fa48: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29fa48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fa4c: 0x24c6b810  addiu       $a2, $a2, -0x47F0
    ctx->pc = 0x29fa4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948880));
    // 0x29fa50: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FA50u;
    SET_GPR_U32(ctx, 31, 0x29FA58u);
    ctx->pc = 0x29FA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FA50u;
    // 0x29fa54: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FA50u, 0x29FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FA58u;
label_29fa58:
    // 0x29fa58: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x29FA58u;
    {
        const bool branch_taken_0x29fa58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x29FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FA58u;
        // 0x29fa5c: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29fa58) {
            ctx->pc = 0x29FA98u;
            goto label_29fa98;
        }
    }
    ctx->pc = 0x29FA60u;
label_29fa60:
    // 0x29fa60: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x29fa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29fa64: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29FA64u;
    {
        const bool branch_taken_0x29fa64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x29FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FA64u;
        // 0x29fa68: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29fa64) {
            ctx->pc = 0x29FA84u;
            goto label_29fa84;
        }
    }
    ctx->pc = 0x29FA6Cu;
    // 0x29fa6c: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29fa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29fa70: 0x24a5bc18  addiu       $a1, $a1, -0x43E8
    ctx->pc = 0x29fa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949912));
    // 0x29fa74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FA74u;
    SET_GPR_U32(ctx, 31, 0x29FA7Cu);
    ctx->pc = 0x29FA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FA74u;
    // 0x29fa78: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FA74u, 0x29FA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FA7Cu;
label_29fa7c:
    // 0x29fa7c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29FA7Cu;
    {
        const bool branch_taken_0x29fa7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FA7Cu;
        // 0x29fa80: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29fa7c) {
            ctx->pc = 0x29FA9Cu;
            goto label_29fa9c;
        }
    }
    ctx->pc = 0x29FA84u;
label_29fa84:
    // 0x29fa84: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29fa84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29fa88: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x29fa88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x29fa8c: 0x24a5b838  addiu       $a1, $a1, -0x47C8
    ctx->pc = 0x29fa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    // 0x29fa90: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FA90u;
    SET_GPR_U32(ctx, 31, 0x29FA98u);
    ctx->pc = 0x29FA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FA90u;
    // 0x29fa94: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FA90u, 0x29FA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FA98u;
label_29fa98:
    // 0x29fa98: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x29fa98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_29fa9c:
    // 0x29fa9c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x29fa9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x29faa0: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x29faa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x29faa4: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x29faa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x29faa8: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x29faa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29faac: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x29faacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29fab0: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x29fab0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29fab4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x29fab4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29fab8: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x29fab8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29fabc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x29fabcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29fac0: 0x3e00008  jr          $ra
    ctx->pc = 0x29FAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FAC0u;
        // 0x29fac4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29FAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29FAC8u;
}
