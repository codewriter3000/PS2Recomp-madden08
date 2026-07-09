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

// Function: sub_0046AEF0
// Address: 0x46aef0 - 0x46b420
void sub_0046AEF0_0x46aef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046AEF0_0x46aef0");
#endif

    switch (ctx->pc) {
        case 0x46af40u: goto label_46af40;
        case 0x46af4cu: goto label_46af4c;
        case 0x46af70u: goto label_46af70;
        case 0x46af84u: goto label_46af84;
        case 0x46af9cu: goto label_46af9c;
        case 0x46afa8u: goto label_46afa8;
        case 0x46afbcu: goto label_46afbc;
        case 0x46afd0u: goto label_46afd0;
        case 0x46b020u: goto label_46b020;
        case 0x46b034u: goto label_46b034;
        case 0x46b044u: goto label_46b044;
        case 0x46b058u: goto label_46b058;
        case 0x46b070u: goto label_46b070;
        case 0x46b09cu: goto label_46b09c;
        case 0x46b0a8u: goto label_46b0a8;
        case 0x46b0bcu: goto label_46b0bc;
        case 0x46b110u: goto label_46b110;
        case 0x46b120u: goto label_46b120;
        case 0x46b128u: goto label_46b128;
        case 0x46b134u: goto label_46b134;
        case 0x46b1e0u: goto label_46b1e0;
        case 0x46b200u: goto label_46b200;
        case 0x46b2e4u: goto label_46b2e4;
        case 0x46b304u: goto label_46b304;
        case 0x46b35cu: goto label_46b35c;
        case 0x46b3c8u: goto label_46b3c8;
        default: break;
    }

    ctx->pc = 0x46aef0u;

    // 0x46aef0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x46aef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x46aef4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x46aef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x46aef8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x46aef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x46aefc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x46aefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x46af00: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x46af00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46af04: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x46af04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x46af08: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x46af08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46af0c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x46af0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x46af10: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x46af10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46af14: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x46af14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x46af18: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x46af18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46af1c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x46af1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x46af20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x46af20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x46af24: 0xe7b800c0  swc1        $f24, 0xC0($sp)
    ctx->pc = 0x46af24u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x46af28: 0xe7b700b8  swc1        $f23, 0xB8($sp)
    ctx->pc = 0x46af28u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x46af2c: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x46af2cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x46af30: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x46af30u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x46af34: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x46af34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x46af38: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x46AF38u;
    SET_GPR_U32(ctx, 31, 0x46AF40u);
    ctx->pc = 0x46AF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AF38u;
    // 0x46af3c: 0x8f91819c  lw          $s1, -0x7E64($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934940)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x46AF38u, 0x46AF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AF40u;
label_46af40:
    // 0x46af40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x46af40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46af44: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x46AF44u;
    SET_GPR_U32(ctx, 31, 0x46AF4Cu);
    ctx->pc = 0x46AF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AF44u;
    // 0x46af48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x46AF44u, 0x46AF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AF4Cu;
label_46af4c:
    // 0x46af4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x46af4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46af50: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46af50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46af54: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x46af54u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x46af58: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x46AF58u;
    {
        const bool branch_taken_0x46af58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46af58) {
            ctx->pc = 0x46B03Cu;
            goto label_46b03c;
        }
    }
    ctx->pc = 0x46AF60u;
    // 0x46af60: 0x6000018  bltz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x46AF60u;
    {
        const bool branch_taken_0x46af60 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x46AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AF60u;
        // 0x46af64: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46af60) {
            ctx->pc = 0x46AFC4u;
            goto label_46afc4;
        }
    }
    ctx->pc = 0x46AF68u;
    // 0x46af68: 0xc11ab42  jal         func_46AD08
    ctx->pc = 0x46AF68u;
    SET_GPR_U32(ctx, 31, 0x46AF70u);
    ctx->pc = 0x46AF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AF68u;
    // 0x46af6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AD08u, 0x46AF68u, 0x46AF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AF70u;
label_46af70:
    // 0x46af70: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x46af70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46af74: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x46AF74u;
    {
        const bool branch_taken_0x46af74 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AF74u;
        // 0x46af78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46af74) {
            ctx->pc = 0x46AF8Cu;
            goto label_46af8c;
        }
    }
    ctx->pc = 0x46AF7Cu;
    // 0x46af7c: 0xc1f466a  jal         func_7D19A8
    ctx->pc = 0x46AF7Cu;
    SET_GPR_U32(ctx, 31, 0x46AF84u);
    ctx->pc = 0x46AF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AF7Cu;
    // 0x46af80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D19A8u, 0x46AF7Cu, 0x46AF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AF84u;
label_46af84:
    // 0x46af84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x46AF84u;
    {
        const bool branch_taken_0x46af84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AF84u;
        // 0x46af88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46af84) {
            ctx->pc = 0x46AFA0u;
            goto label_46afa0;
        }
    }
    ctx->pc = 0x46AF8Cu;
label_46af8c:
    // 0x46af8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46af8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46af90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46af90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46af94: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46AF94u;
    SET_GPR_U32(ctx, 31, 0x46AF9Cu);
    ctx->pc = 0x46AF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AF94u;
    // 0x46af98: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46AF94u, 0x46AF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AF9Cu;
label_46af9c:
    // 0x46af9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46af9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_46afa0:
    // 0x46afa0: 0xc1d1276  jal         func_7449D8
    ctx->pc = 0x46AFA0u;
    SET_GPR_U32(ctx, 31, 0x46AFA8u);
    ctx->pc = 0x46AFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AFA0u;
    // 0x46afa4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7449D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7449D8u, 0x46AFA0u, 0x46AFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AFA8u;
label_46afa8:
    // 0x46afa8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x46afa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x46afac: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x46afacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x46afb0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46afb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46afb4: 0xc1d102a  jal         func_7440A8
    ctx->pc = 0x46AFB4u;
    SET_GPR_U32(ctx, 31, 0x46AFBCu);
    ctx->pc = 0x46AFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AFB4u;
    // 0x46afb8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7440A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7440A8u, 0x46AFB4u, 0x46AFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AFBCu;
label_46afbc:
    // 0x46afbc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x46afbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x46afc0: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x46afc0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
label_46afc4:
    // 0x46afc4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x46afc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46afc8: 0xc1d104a  jal         func_744128
    ctx->pc = 0x46AFC8u;
    SET_GPR_U32(ctx, 31, 0x46AFD0u);
    ctx->pc = 0x46AFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AFC8u;
    // 0x46afcc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744128u, 0x46AFC8u, 0x46AFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AFD0u;
label_46afd0:
    // 0x46afd0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46afd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46afd4: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x46afd4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x46afd8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46AFD8u;
    {
        const bool branch_taken_0x46afd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AFD8u;
        // 0x46afdc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46afd8) {
            ctx->pc = 0x46AFECu;
            goto label_46afec;
        }
    }
    ctx->pc = 0x46AFE0u;
    // 0x46afe0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x46afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x46afe4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x46afe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x46afe8: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x46afe8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_46afec:
    // 0x46afec: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x46AFECu;
    {
        const bool branch_taken_0x46afec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AFECu;
        // 0x46aff0: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46afec) {
            ctx->pc = 0x46B024u;
            goto label_46b024;
        }
    }
    ctx->pc = 0x46AFF4u;
    // 0x46aff4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x46aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x46aff8: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x46aff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x46affc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46AFFCu;
    {
        const bool branch_taken_0x46affc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AFFCu;
        // 0x46b000: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46affc) {
            ctx->pc = 0x46B010u;
            goto label_46b010;
        }
    }
    ctx->pc = 0x46B004u;
    // 0x46b004: 0x8c820110  lw          $v0, 0x110($a0)
    ctx->pc = 0x46b004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x46b008: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x46b008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x46b00c: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x46b00cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_46b010:
    // 0x46b010: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x46B010u;
    {
        const bool branch_taken_0x46b010 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x46b010) {
            ctx->pc = 0x46B024u;
            goto label_46b024;
        }
    }
    ctx->pc = 0x46B018u;
    // 0x46b018: 0xc1d10ea  jal         func_7443A8
    ctx->pc = 0x46B018u;
    SET_GPR_U32(ctx, 31, 0x46B020u);
    ctx->pc = 0x46B01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B018u;
    // 0x46b01c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7443A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7443A8u, 0x46B018u, 0x46B020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B020u;
label_46b020:
    // 0x46b020: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x46b020u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46b024:
    // 0x46b024: 0x126000b1  beqz        $s3, . + 4 + (0xB1 << 2)
    ctx->pc = 0x46B024u;
    {
        const bool branch_taken_0x46b024 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x46B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B024u;
        // 0x46b028: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b024) {
            ctx->pc = 0x46B2ECu;
            goto label_46b2ec;
        }
    }
    ctx->pc = 0x46B02Cu;
    // 0x46b02c: 0xc1d129e  jal         func_744A78
    ctx->pc = 0x46B02Cu;
    SET_GPR_U32(ctx, 31, 0x46B034u);
    ctx->pc = 0x46B030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B02Cu;
    // 0x46b030: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744A78u, 0x46B02Cu, 0x46B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B034u;
label_46b034:
    // 0x46b034: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x46B034u;
    {
        const bool branch_taken_0x46b034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46b034) {
            ctx->pc = 0x46B070u;
            goto label_46b070;
        }
    }
    ctx->pc = 0x46B03Cu;
label_46b03c:
    // 0x46b03c: 0xc11ab42  jal         func_46AD08
    ctx->pc = 0x46B03Cu;
    SET_GPR_U32(ctx, 31, 0x46B044u);
    ctx->pc = 0x46B040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B03Cu;
    // 0x46b040: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AD08u, 0x46B03Cu, 0x46B044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B044u;
label_46b044:
    // 0x46b044: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x46b044u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b048: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x46B048u;
    {
        const bool branch_taken_0x46b048 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x46B04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B048u;
        // 0x46b04c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b048) {
            ctx->pc = 0x46B060u;
            goto label_46b060;
        }
    }
    ctx->pc = 0x46B050u;
    // 0x46b050: 0xc1f466a  jal         func_7D19A8
    ctx->pc = 0x46B050u;
    SET_GPR_U32(ctx, 31, 0x46B058u);
    ctx->pc = 0x46B054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B050u;
    // 0x46b054: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D19A8u, 0x46B050u, 0x46B058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B058u;
label_46b058:
    // 0x46b058: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x46B058u;
    {
        const bool branch_taken_0x46b058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46b058) {
            ctx->pc = 0x46B070u;
            goto label_46b070;
        }
    }
    ctx->pc = 0x46B060u;
label_46b060:
    // 0x46b060: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46b060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46b064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b068: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46B068u;
    SET_GPR_U32(ctx, 31, 0x46B070u);
    ctx->pc = 0x46B06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B068u;
    // 0x46b06c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46B068u, 0x46B070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B070u;
label_46b070:
    // 0x46b070: 0x1260009e  beqz        $s3, . + 4 + (0x9E << 2)
    ctx->pc = 0x46B070u;
    {
        const bool branch_taken_0x46b070 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x46B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B070u;
        // 0x46b074: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b070) {
            ctx->pc = 0x46B2ECu;
            goto label_46b2ec;
        }
    }
    ctx->pc = 0x46B078u;
    // 0x46b078: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x46b078u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b07c: 0x24423578  addiu       $v0, $v0, 0x3578
    ctx->pc = 0x46b07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13688));
    // 0x46b080: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x46b080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x46b084: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x46b084u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x46b088: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x46B088u;
    {
        const bool branch_taken_0x46b088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x46B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B088u;
        // 0x46b08c: 0x26330008  addiu       $s3, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b088) {
            ctx->pc = 0x46B0A0u;
            goto label_46b0a0;
        }
    }
    ctx->pc = 0x46B090u;
    // 0x46b090: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x46b090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b094: 0xc11ab66  jal         func_46AD98
    ctx->pc = 0x46B094u;
    SET_GPR_U32(ctx, 31, 0x46B09Cu);
    ctx->pc = 0x46B098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B094u;
    // 0x46b098: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AD98u, 0x46B094u, 0x46B09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B09Cu;
label_46b09c:
    // 0x46b09c: 0x26330008  addiu       $s3, $s1, 0x8
    ctx->pc = 0x46b09cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_46b0a0:
    // 0x46b0a0: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x46b0a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b0a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x46b0a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46b0a8:
    // 0x46b0a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x46b0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b0ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x46b0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b0b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x46b0b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b0b4: 0xc1f4f04  jal         func_7D3C10
    ctx->pc = 0x46B0B4u;
    SET_GPR_U32(ctx, 31, 0x46B0BCu);
    ctx->pc = 0x46B0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B0B4u;
    // 0x46b0b8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3C10u, 0x46B0B4u, 0x46B0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B0BCu;
label_46b0bc:
    // 0x46b0bc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x46b0bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x46b0c0: 0x2e220013  sltiu       $v0, $s1, 0x13
    ctx->pc = 0x46b0c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x46b0c4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x46B0C4u;
    {
        const bool branch_taken_0x46b0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B0C4u;
        // 0x46b0c8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b0c4) {
            ctx->pc = 0x46B0A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46b0a8;
        }
    }
    ctx->pc = 0x46B0CCu;
    // 0x46b0cc: 0x2e220025  sltiu       $v0, $s1, 0x25
    ctx->pc = 0x46b0ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x46b0d0: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x46B0D0u;
    {
        const bool branch_taken_0x46b0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46B0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B0D0u;
        // 0x46b0d4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b0d0) {
            ctx->pc = 0x46B1D8u;
            goto label_46b1d8;
        }
    }
    ctx->pc = 0x46B0D8u;
    // 0x46b0d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x46b0d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x46b0dc: 0x34210347  ori         $at, $at, 0x347
    ctx->pc = 0x46b0dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)839);
    // 0x46b0e0: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x46b0e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x46b0e4: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x46b0e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x46b0e8: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x46b0e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x46b0ec: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x46b0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x46b0f0: 0x3c013e12  lui         $at, 0x3E12
    ctx->pc = 0x46b0f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15890 << 16));
    // 0x46b0f4: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x46b0f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x46b0f8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x46b0f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x46b0fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x46b0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x46b100: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x46b100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x46b104: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x46b104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x46b108: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x46b108u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x46b10c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x46b10cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_46b110:
    // 0x46b110: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x46b110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b114: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x46b114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b118: 0xc1f4f04  jal         func_7D3C10
    ctx->pc = 0x46B118u;
    SET_GPR_U32(ctx, 31, 0x46B120u);
    ctx->pc = 0x46B11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B118u;
    // 0x46b11c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3C10u, 0x46B118u, 0x46B120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B120u;
label_46b120:
    // 0x46b120: 0xc11ab1e  jal         func_46AC78
    ctx->pc = 0x46B120u;
    SET_GPR_U32(ctx, 31, 0x46B128u);
    ctx->pc = 0x46B124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B120u;
    // 0x46b124: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AC78u, 0x46B120u, 0x46B128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B128u;
label_46b128:
    // 0x46b128: 0x46180000  add.s       $f0, $f0, $f24
    ctx->pc = 0x46b128u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[24]);
    // 0x46b12c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x46B12Cu;
    SET_GPR_U32(ctx, 31, 0x46B134u);
    ctx->pc = 0x46B130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B12Cu;
    // 0x46b130: 0x46170302  mul.s       $f12, $f0, $f23 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x46B12Cu, 0x46B134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B134u;
label_46b134:
    // 0x46b134: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46b134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b138: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46B138u;
    {
        const bool branch_taken_0x46b138 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x46B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B138u;
        // 0x46b13c: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b138) {
            ctx->pc = 0x46B154u;
            goto label_46b154;
        }
    }
    ctx->pc = 0x46B140u;
    // 0x46b140: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x46b140u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46b144: 0x0  nop
    ctx->pc = 0x46b144u;
    // NOP
    // 0x46b148: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x46b148u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x46b14c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x46B14Cu;
    {
        const bool branch_taken_0x46b14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B14Cu;
        // 0x46b150: 0x46150002  mul.s       $f0, $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b14c) {
            ctx->pc = 0x46B170u;
            goto label_46b170;
        }
    }
    ctx->pc = 0x46B154u;
label_46b154:
    // 0x46b154: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x46b154u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x46b158: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x46b158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x46b15c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x46b15cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46b160: 0x0  nop
    ctx->pc = 0x46b160u;
    // NOP
    // 0x46b164: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x46b164u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x46b168: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x46b168u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x46b16c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x46b16cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_46b170:
    // 0x46b170: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x46b170u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x46b174: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x46b174u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x46b178: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x46b178u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46b17c: 0x0  nop
    ctx->pc = 0x46b17cu;
    // NOP
    // 0x46b180: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x46B180u;
    {
        const bool branch_taken_0x46b180 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x46b180) {
            ctx->pc = 0x46B184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46B180u;
            // 0x46b184: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46B1C8u;
            goto label_46b1c8;
        }
    }
    ctx->pc = 0x46B188u;
    // 0x46b188: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46B188u;
    {
        const bool branch_taken_0x46b188 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x46B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B188u;
        // 0x46b18c: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b188) {
            ctx->pc = 0x46B1A4u;
            goto label_46b1a4;
        }
    }
    ctx->pc = 0x46B190u;
    // 0x46b190: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x46b190u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46b194: 0x0  nop
    ctx->pc = 0x46b194u;
    // NOP
    // 0x46b198: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x46b198u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x46b19c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x46B19Cu;
    {
        const bool branch_taken_0x46b19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46B1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B19Cu;
        // 0x46b1a0: 0x46150002  mul.s       $f0, $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b19c) {
            ctx->pc = 0x46B1C0u;
            goto label_46b1c0;
        }
    }
    ctx->pc = 0x46B1A4u;
label_46b1a4:
    // 0x46b1a4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x46b1a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x46b1a8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x46b1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x46b1ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x46b1acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46b1b0: 0x0  nop
    ctx->pc = 0x46b1b0u;
    // NOP
    // 0x46b1b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x46b1b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x46b1b8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x46b1b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x46b1bc: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x46b1bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
label_46b1c0:
    // 0x46b1c0: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x46b1c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x46b1c4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x46b1c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_46b1c8:
    // 0x46b1c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x46b1c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x46b1cc: 0x2e220025  sltiu       $v0, $s1, 0x25
    ctx->pc = 0x46b1ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x46b1d0: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x46B1D0u;
    {
        const bool branch_taken_0x46b1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B1D0u;
        // 0x46b1d4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b1d0) {
            ctx->pc = 0x46B110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46b110;
        }
    }
    ctx->pc = 0x46B1D8u;
label_46b1d8:
    // 0x46b1d8: 0xc11aaf8  jal         func_46ABE0
    ctx->pc = 0x46B1D8u;
    SET_GPR_U32(ctx, 31, 0x46B1E0u);
    ctx->pc = 0x46B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B1D8u;
    // 0x46b1dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46ABE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46ABE0u, 0x46B1D8u, 0x46B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B1E0u;
label_46b1e0:
    // 0x46b1e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x46b1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x46b1e4: 0x34210347  ori         $at, $at, 0x347
    ctx->pc = 0x46b1e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)839);
    // 0x46b1e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x46b1e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x46b1ec: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x46b1ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x46b1f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x46b1f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x46b1f4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x46b1f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x46b1f8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x46B1F8u;
    SET_GPR_U32(ctx, 31, 0x46B200u);
    ctx->pc = 0x46B1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B1F8u;
    // 0x46b1fc: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x46B1F8u, 0x46B200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B200u;
label_46b200:
    // 0x46b200: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46b200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b204: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46B204u;
    {
        const bool branch_taken_0x46b204 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x46B208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B204u;
        // 0x46b208: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b204) {
            ctx->pc = 0x46B220u;
            goto label_46b220;
        }
    }
    ctx->pc = 0x46B20Cu;
    // 0x46b20c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x46b20cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46b210: 0x0  nop
    ctx->pc = 0x46b210u;
    // NOP
    // 0x46b214: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x46b214u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x46b218: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x46B218u;
    {
        const bool branch_taken_0x46b218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46b218) {
            ctx->pc = 0x46B238u;
            goto label_46b238;
        }
    }
    ctx->pc = 0x46B220u;
label_46b220:
    // 0x46b220: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x46b220u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x46b224: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x46b224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x46b228: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x46b228u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46b22c: 0x0  nop
    ctx->pc = 0x46b22cu;
    // NOP
    // 0x46b230: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x46b230u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x46b234: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x46b234u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_46b238:
    // 0x46b238: 0x3c013e12  lui         $at, 0x3E12
    ctx->pc = 0x46b238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15890 << 16));
    // 0x46b23c: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x46b23cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x46b240: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x46b240u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46b244: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x46b244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x46b248: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x46b248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x46b24c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x46b24cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x46b250: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x46b250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x46b254: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x46b254u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x46b258: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46b258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46b25c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x46b25cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x46b260: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x46b260u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x46b264: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x46b264u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46b268: 0x0  nop
    ctx->pc = 0x46b268u;
    // NOP
    // 0x46b26c: 0x45020016  bc1fl       . + 4 + (0x16 << 2)
    ctx->pc = 0x46B26Cu;
    {
        const bool branch_taken_0x46b26c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x46b26c) {
            ctx->pc = 0x46B270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46B26Cu;
            // 0x46b270: 0xae800094  sw          $zero, 0x94($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 148), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46B2C8u;
            goto label_46b2c8;
        }
    }
    ctx->pc = 0x46B274u;
    // 0x46b274: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x46B274u;
    {
        const bool branch_taken_0x46b274 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x46B278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B274u;
        // 0x46b278: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b274) {
            ctx->pc = 0x46B290u;
            goto label_46b290;
        }
    }
    ctx->pc = 0x46B27Cu;
    // 0x46b27c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x46b27cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46b280: 0x0  nop
    ctx->pc = 0x46b280u;
    // NOP
    // 0x46b284: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x46b284u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x46b288: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x46B288u;
    {
        const bool branch_taken_0x46b288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46b288) {
            ctx->pc = 0x46B2A8u;
            goto label_46b2a8;
        }
    }
    ctx->pc = 0x46B290u;
label_46b290:
    // 0x46b290: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x46b290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x46b294: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x46b294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x46b298: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x46b298u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46b29c: 0x0  nop
    ctx->pc = 0x46b29cu;
    // NOP
    // 0x46b2a0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x46b2a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x46b2a4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x46b2a4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_46b2a8:
    // 0x46b2a8: 0x3c013e12  lui         $at, 0x3E12
    ctx->pc = 0x46b2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15890 << 16));
    // 0x46b2ac: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x46b2acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x46b2b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x46b2b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46b2b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x46b2b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x46b2b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x46b2b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x46b2bc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x46b2bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x46b2c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x46b2c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x46b2c4: 0xe6800094  swc1        $f0, 0x94($s4)
    ctx->pc = 0x46b2c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 148), bits); }
label_46b2c8:
    // 0x46b2c8: 0x26c23578  addiu       $v0, $s6, 0x3578
    ctx->pc = 0x46b2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 13688));
    // 0x46b2cc: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x46b2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x46b2d0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x46b2d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x46b2d4: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x46B2D4u;
    {
        const bool branch_taken_0x46b2d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x46B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B2D4u;
        // 0x46b2d8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b2d4) {
            ctx->pc = 0x46B3C8u;
            goto label_46b3c8;
        }
    }
    ctx->pc = 0x46B2DCu;
    // 0x46b2dc: 0xc11ab66  jal         func_46AD98
    ctx->pc = 0x46B2DCu;
    SET_GPR_U32(ctx, 31, 0x46B2E4u);
    ctx->pc = 0x46B2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B2DCu;
    // 0x46b2e0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46AD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46AD98u, 0x46B2DCu, 0x46B2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B2E4u;
label_46b2e4:
    // 0x46b2e4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x46B2E4u;
    {
        const bool branch_taken_0x46b2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B2E4u;
        // 0x46b2e8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b2e4) {
            ctx->pc = 0x46B3C8u;
            goto label_46b3c8;
        }
    }
    ctx->pc = 0x46B2ECu;
label_46b2ec:
    // 0x46b2ec: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x46b2ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b2f0: 0x2871025  or          $v0, $s4, $a3
    ctx->pc = 0x46b2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 7));
    // 0x46b2f4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x46b2f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x46b2f8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x46B2F8u;
    {
        const bool branch_taken_0x46b2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B2F8u;
        // 0x46b2fc: 0x280182d  daddu       $v1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b2f8) {
            ctx->pc = 0x46B358u;
            goto label_46b358;
        }
    }
    ctx->pc = 0x46B300u;
    // 0x46b300: 0x26820080  addiu       $v0, $s4, 0x80
    ctx->pc = 0x46b300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
label_46b304:
    // 0x46b304: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x46b304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x46b308: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x46b308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x46b30c: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x46b30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x46b310: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x46b310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x46b314: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x46b314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x46b318: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x46b318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x46b31c: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x46b31cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x46b320: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x46b320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x46b324: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x46b324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b328: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x46b328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b32c: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x46b32cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b330: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x46b330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b334: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x46b334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b338: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x46b338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b33c: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x46b33cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b340: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x46b340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b344: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x46b344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x46b348: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x46B348u;
    {
        const bool branch_taken_0x46b348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x46B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B348u;
        // 0x46b34c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b348) {
            ctx->pc = 0x46B304u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46b304;
        }
    }
    ctx->pc = 0x46B350u;
    // 0x46b350: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x46B350u;
    {
        const bool branch_taken_0x46b350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46b350) {
            ctx->pc = 0x46B388u;
            goto label_46b388;
        }
    }
    ctx->pc = 0x46B358u;
label_46b358:
    // 0x46b358: 0x26820080  addiu       $v0, $s4, 0x80
    ctx->pc = 0x46b358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
label_46b35c:
    // 0x46b35c: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x46b35cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x46b360: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x46b360u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x46b364: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x46b364u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x46b368: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x46b368u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x46b36c: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x46b36cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x46b370: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x46b370u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x46b374: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x46b374u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x46b378: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x46b378u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x46b37c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x46b37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x46b380: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x46B380u;
    {
        const bool branch_taken_0x46b380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x46B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B380u;
        // 0x46b384: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46b380) {
            ctx->pc = 0x46B35Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46b35c;
        }
    }
    ctx->pc = 0x46B388u;
label_46b388:
    // 0x46b388: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x46b388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x46b38c: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x46b38cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x46b390: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x46b390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x46b394: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x46b394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x46b398: 0x686a0017  ldl         $t2, 0x17($v1)
    ctx->pc = 0x46b398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x46b39c: 0x6c6a0010  ldr         $t2, 0x10($v1)
    ctx->pc = 0x46b39cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x46b3a0: 0xb0e80007  sdl         $t0, 0x7($a3)
    ctx->pc = 0x46b3a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b3a4: 0xb4e80000  sdr         $t0, 0x0($a3)
    ctx->pc = 0x46b3a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b3a8: 0xb0e9000f  sdl         $t1, 0xF($a3)
    ctx->pc = 0x46b3a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b3ac: 0xb4e90008  sdr         $t1, 0x8($a3)
    ctx->pc = 0x46b3acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b3b0: 0xb0ea0017  sdl         $t2, 0x17($a3)
    ctx->pc = 0x46b3b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x46b3b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x46b3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b3b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x46b3b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46b3bc: 0x24060098  addiu       $a2, $zero, 0x98
    ctx->pc = 0x46b3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x46b3c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x46B3C0u;
    SET_GPR_U32(ctx, 31, 0x46B3C8u);
    ctx->pc = 0x46B3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B3C0u;
    // 0x46b3c4: 0xb4ea0010  sdr         $t2, 0x10($a3) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x46B3C0u, 0x46B3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B3C8u;
label_46b3c8:
    // 0x46b3c8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x46b3c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x46b3cc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x46b3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x46b3d0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x46b3d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x46b3d4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x46b3d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x46b3d8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x46b3d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x46b3dc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x46b3dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46b3e0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x46b3e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46b3e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46b3e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46b3e8: 0xc7b800c0  lwc1        $f24, 0xC0($sp)
    ctx->pc = 0x46b3e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x46b3ec: 0xc7b700b8  lwc1        $f23, 0xB8($sp)
    ctx->pc = 0x46b3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x46b3f0: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x46b3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x46b3f4: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x46b3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x46b3f8: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x46b3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x46b3fc: 0x3e00008  jr          $ra
    ctx->pc = 0x46B3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B3FCu;
        // 0x46b400: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B3FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B404u;
    // 0x46b404: 0x0  nop
    ctx->pc = 0x46b404u;
    // NOP
    // 0x46b408: 0x0  nop
    ctx->pc = 0x46b408u;
    // NOP
    // 0x46b40c: 0x0  nop
    ctx->pc = 0x46b40cu;
    // NOP
    // 0x46b410: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x46b410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x46b414: 0x0  nop
    ctx->pc = 0x46b414u;
    // NOP
    // 0x46b418: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x46b418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x46b41c: 0x0  nop
    ctx->pc = 0x46b41cu;
    // NOP
}
