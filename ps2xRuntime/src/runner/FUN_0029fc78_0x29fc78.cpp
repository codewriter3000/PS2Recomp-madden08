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

// Function: FUN_0029fc78
// Address: 0x29fc78 - 0x29fe38
void FUN_0029fc78_0x29fc78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029fc78_0x29fc78");
#endif

    switch (ctx->pc) {
        case 0x29fce0u: goto label_29fce0;
        case 0x29fd0cu: goto label_29fd0c;
        case 0x29fd1cu: goto label_29fd1c;
        case 0x29fd30u: goto label_29fd30;
        case 0x29fd40u: goto label_29fd40;
        case 0x29fd54u: goto label_29fd54;
        case 0x29fd68u: goto label_29fd68;
        case 0x29fd80u: goto label_29fd80;
        case 0x29fd9cu: goto label_29fd9c;
        case 0x29fdb8u: goto label_29fdb8;
        case 0x29fdd0u: goto label_29fdd0;
        case 0x29fde8u: goto label_29fde8;
        case 0x29fdf8u: goto label_29fdf8;
        case 0x29fe08u: goto label_29fe08;
        default: break;
    }

    ctx->pc = 0x29fc78u;

    // 0x29fc78: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x29fc78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x29fc7c: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x29fc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x29fc80: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x29fc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x29fc84: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x29fc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x29fc88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x29fc88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc8c: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x29fc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x29fc90: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x29fc90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc94: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x29fc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x29fc98: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x29fc98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fc9c: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x29fc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x29fca0: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x29fca0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fca4: 0x8fb00148  lw          $s0, 0x148($sp)
    ctx->pc = 0x29fca4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x29fca8: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x29fca8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fcac: 0xafa90094  sw          $t1, 0x94($sp)
    ctx->pc = 0x29fcacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 9));
    // 0x29fcb0: 0xafaa0098  sw          $t2, 0x98($sp)
    ctx->pc = 0x29fcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 10));
    // 0x29fcb4: 0xafab009c  sw          $t3, 0x9C($sp)
    ctx->pc = 0x29fcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 11));
    // 0x29fcb8: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x29fcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x29fcbc: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x29fcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x29fcc0: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x29fcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x29fcc4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x29fcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x29fcc8: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x29fcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x29fccc: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x29fcccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x29fcd0: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x29fcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x29fcd4: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x29fcd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x29fcd8: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x29FCD8u;
    SET_GPR_U32(ctx, 31, 0x29FCE0u);
    ctx->pc = 0x29FCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FCD8u;
    // 0x29fcdc: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x29FCD8u, 0x29FCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FCE0u;
label_29fce0:
    // 0x29fce0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29fce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29fce4: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x29fce4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fce8: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x29fce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x29fcec: 0x27a70084  addiu       $a3, $sp, 0x84
    ctx->pc = 0x29fcecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x29fcf0: 0x27a80088  addiu       $t0, $sp, 0x88
    ctx->pc = 0x29fcf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x29fcf4: 0x27a9008c  addiu       $t1, $sp, 0x8C
    ctx->pc = 0x29fcf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x29fcf8: 0x27aa0090  addiu       $t2, $sp, 0x90
    ctx->pc = 0x29fcf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x29fcfc: 0x245407d7  addiu       $s4, $v0, 0x7D7
    ctx->pc = 0x29fcfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 2007));
    // 0x29fd00: 0x24a5bd18  addiu       $a1, $a1, -0x42E8
    ctx->pc = 0x29fd00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950168));
    // 0x29fd04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29FD04u;
    SET_GPR_U32(ctx, 31, 0x29FD0Cu);
    ctx->pc = 0x29FD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD04u;
    // 0x29fd08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29FD04u, 0x29FD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD0Cu;
label_29fd0c:
    // 0x29fd0c: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x29fd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29fd10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x29fd10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd14: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x29FD14u;
    SET_GPR_U32(ctx, 31, 0x29FD1Cu);
    ctx->pc = 0x29FD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD14u;
    // 0x29fd18: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x29FD14u, 0x29FD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD1Cu;
label_29fd1c:
    // 0x29fd1c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x29fd1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x29fd20: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x29fd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x29fd24: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x29fd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd28: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x29FD28u;
    SET_GPR_U32(ctx, 31, 0x29FD30u);
    ctx->pc = 0x29FD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD28u;
    // 0x29fd2c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x29FD28u, 0x29FD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD30u;
label_29fd30:
    // 0x29fd30: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x29fd30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x29fd34: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x29fd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x29fd38: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x29FD38u;
    SET_GPR_U32(ctx, 31, 0x29FD40u);
    ctx->pc = 0x29FD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD38u;
    // 0x29fd3c: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x29FD38u, 0x29FD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD40u;
label_29fd40:
    // 0x29fd40: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x29fd40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x29fd44: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x29fd44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x29fd48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x29fd48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd4c: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x29FD4Cu;
    SET_GPR_U32(ctx, 31, 0x29FD54u);
    ctx->pc = 0x29FD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD4Cu;
    // 0x29fd50: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x29FD4Cu, 0x29FD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD54u;
label_29fd54:
    // 0x29fd54: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29fd54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29fd58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29fd58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x29fd5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd60: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FD60u;
    SET_GPR_U32(ctx, 31, 0x29FD68u);
    ctx->pc = 0x29FD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD60u;
    // 0x29fd64: 0x24a5bd98  addiu       $a1, $a1, -0x4268 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FD60u, 0x29FD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD68u;
label_29fd68:
    // 0x29fd68: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x29fd68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x29fd6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29fd6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd70: 0x2631d500  addiu       $s1, $s1, -0x2B00
    ctx->pc = 0x29fd70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956288));
    // 0x29fd74: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29fd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd78: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FD78u;
    SET_GPR_U32(ctx, 31, 0x29FD80u);
    ctx->pc = 0x29FD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD78u;
    // 0x29fd7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FD78u, 0x29FD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD80u;
label_29fd80:
    // 0x29fd80: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fd80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fd84: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x29fd84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fd88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd8c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x29fd8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd90: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29fd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fd94: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FD94u;
    SET_GPR_U32(ctx, 31, 0x29FD9Cu);
    ctx->pc = 0x29FD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FD94u;
    // 0x29fd98: 0x24c6bda8  addiu       $a2, $a2, -0x4258 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FD94u, 0x29FD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FD9Cu;
label_29fd9c:
    // 0x29fd9c: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x29fd9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x29fda0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fda0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fda4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fda4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fda8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29fda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fdac: 0x24c6bdb8  addiu       $a2, $a2, -0x4248
    ctx->pc = 0x29fdacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950328));
    // 0x29fdb0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FDB0u;
    SET_GPR_U32(ctx, 31, 0x29FDB8u);
    ctx->pc = 0x29FDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FDB0u;
    // 0x29fdb4: 0x2873821  addu        $a3, $s4, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FDB0u, 0x29FDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FDB8u;
label_29fdb8:
    // 0x29fdb8: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x29fdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x29fdbc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fdbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fdc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fdc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fdc4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x29fdc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fdc8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FDC8u;
    SET_GPR_U32(ctx, 31, 0x29FDD0u);
    ctx->pc = 0x29FDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FDC8u;
    // 0x29fdcc: 0x24c6bdc8  addiu       $a2, $a2, -0x4238 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FDC8u, 0x29FDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FDD0u;
label_29fdd0:
    // 0x29fdd0: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x29fdd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x29fdd4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x29fdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x29fdd8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x29fdd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fddc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29fddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fde0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x29FDE0u;
    SET_GPR_U32(ctx, 31, 0x29FDE8u);
    ctx->pc = 0x29FDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FDE0u;
    // 0x29fde4: 0x24c6bdd8  addiu       $a2, $a2, -0x4228 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x29FDE0u, 0x29FDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FDE8u;
label_29fde8:
    // 0x29fde8: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x29fde8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x29fdec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29fdecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fdf0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FDF0u;
    SET_GPR_U32(ctx, 31, 0x29FDF8u);
    ctx->pc = 0x29FDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FDF0u;
    // 0x29fdf4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FDF0u, 0x29FDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FDF8u;
label_29fdf8:
    // 0x29fdf8: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x29fdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x29fdfc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29fdfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29fe00: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29FE00u;
    SET_GPR_U32(ctx, 31, 0x29FE08u);
    ctx->pc = 0x29FE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29FE00u;
    // 0x29fe04: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29FE00u, 0x29FE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29FE08u;
label_29fe08:
    // 0x29fe08: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x29fe08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x29fe0c: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x29fe0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x29fe10: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x29fe10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x29fe14: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x29fe14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x29fe18: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x29fe18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x29fe1c: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x29fe1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x29fe20: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x29fe20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x29fe24: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x29fe24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x29fe28: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x29fe28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x29fe2c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x29fe2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29fe30: 0x3e00008  jr          $ra
    ctx->pc = 0x29FE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29FE30u;
        // 0x29fe34: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29FE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29FE38u;
}
