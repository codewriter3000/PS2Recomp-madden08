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

// Function: sub_0070ED18
// Address: 0x70ed18 - 0x70ef58
void sub_0070ED18_0x70ed18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070ED18_0x70ed18");
#endif

    switch (ctx->pc) {
        case 0x70ed60u: goto label_70ed60;
        case 0x70ed70u: goto label_70ed70;
        case 0x70ed80u: goto label_70ed80;
        case 0x70ed88u: goto label_70ed88;
        case 0x70ed98u: goto label_70ed98;
        case 0x70eda0u: goto label_70eda0;
        case 0x70edb0u: goto label_70edb0;
        case 0x70edb8u: goto label_70edb8;
        case 0x70edc8u: goto label_70edc8;
        case 0x70ede0u: goto label_70ede0;
        case 0x70edf8u: goto label_70edf8;
        case 0x70ee18u: goto label_70ee18;
        case 0x70ee20u: goto label_70ee20;
        case 0x70ee28u: goto label_70ee28;
        case 0x70ee34u: goto label_70ee34;
        case 0x70ee44u: goto label_70ee44;
        case 0x70ee54u: goto label_70ee54;
        case 0x70ee6cu: goto label_70ee6c;
        case 0x70ee84u: goto label_70ee84;
        case 0x70ee9cu: goto label_70ee9c;
        case 0x70eeb4u: goto label_70eeb4;
        case 0x70eed4u: goto label_70eed4;
        case 0x70eedcu: goto label_70eedc;
        case 0x70eee8u: goto label_70eee8;
        case 0x70eef0u: goto label_70eef0;
        case 0x70eefcu: goto label_70eefc;
        case 0x70ef04u: goto label_70ef04;
        case 0x70ef10u: goto label_70ef10;
        case 0x70ef18u: goto label_70ef18;
        case 0x70ef24u: goto label_70ef24;
        default: break;
    }

    ctx->pc = 0x70ed18u;

    // 0x70ed18: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x70ed18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x70ed1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70ed1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ed20: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x70ed20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x70ed24: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x70ed24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x70ed28: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x70ed28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x70ed2c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x70ed2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x70ed30: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x70ed30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x70ed34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70ed34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ed38: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x70ed38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x70ed3c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x70ed3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ed40: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x70ed40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x70ed44: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x70ed44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x70ed48: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x70ed48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x70ed4c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x70ed4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x70ed50: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x70ed50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x70ed54: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x70ed54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x70ed58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x70ED58u;
    SET_GPR_U32(ctx, 31, 0x70ED60u);
    ctx->pc = 0x70ED5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ED58u;
    // 0x70ed5c: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x70ED58u, 0x70ED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ED60u;
label_70ed60:
    // 0x70ed60: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x70ed60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x70ed64: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x70ed64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x70ed68: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70ED68u;
    SET_GPR_U32(ctx, 31, 0x70ED70u);
    ctx->pc = 0x70ED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ED68u;
    // 0x70ed6c: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70ED68u, 0x70ED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ED70u;
label_70ed70:
    // 0x70ed70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70ed70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ed74: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x70ed74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x70ed78: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70ED78u;
    SET_GPR_U32(ctx, 31, 0x70ED80u);
    ctx->pc = 0x70ED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ED78u;
    // 0x70ed7c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70ED78u, 0x70ED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ED80u;
label_70ed80:
    // 0x70ed80: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70ED80u;
    SET_GPR_U32(ctx, 31, 0x70ED88u);
    ctx->pc = 0x70ED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ED80u;
    // 0x70ed84: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70ED80u, 0x70ED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ED88u;
label_70ed88:
    // 0x70ed88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70ed88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ed8c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x70ed8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x70ed90: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70ED90u;
    SET_GPR_U32(ctx, 31, 0x70ED98u);
    ctx->pc = 0x70ED94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ED90u;
    // 0x70ed94: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70ED90u, 0x70ED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ED98u;
label_70ed98:
    // 0x70ed98: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70ED98u;
    SET_GPR_U32(ctx, 31, 0x70EDA0u);
    ctx->pc = 0x70ED9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ED98u;
    // 0x70ed9c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70ED98u, 0x70EDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EDA0u;
label_70eda0:
    // 0x70eda0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70eda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eda4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x70eda4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x70eda8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70EDA8u;
    SET_GPR_U32(ctx, 31, 0x70EDB0u);
    ctx->pc = 0x70EDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EDA8u;
    // 0x70edac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70EDA8u, 0x70EDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EDB0u;
label_70edb0:
    // 0x70edb0: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70EDB0u;
    SET_GPR_U32(ctx, 31, 0x70EDB8u);
    ctx->pc = 0x70EDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EDB0u;
    // 0x70edb4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70EDB0u, 0x70EDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EDB8u;
label_70edb8:
    // 0x70edb8: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x70edb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x70edbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70edbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70edc0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70EDC0u;
    SET_GPR_U32(ctx, 31, 0x70EDC8u);
    ctx->pc = 0x70EDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EDC0u;
    // 0x70edc4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70EDC0u, 0x70EDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EDC8u;
label_70edc8:
    // 0x70edc8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70edc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70edcc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x70edccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70edd0: 0x24a554d8  addiu       $a1, $a1, 0x54D8
    ctx->pc = 0x70edd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21720));
    // 0x70edd4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x70edd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x70edd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70EDD8u;
    SET_GPR_U32(ctx, 31, 0x70EDE0u);
    ctx->pc = 0x70EDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EDD8u;
    // 0x70eddc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70EDD8u, 0x70EDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EDE0u;
label_70ede0:
    // 0x70ede0: 0x97b30040  lhu         $s3, 0x40($sp)
    ctx->pc = 0x70ede0u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70ede4: 0x12600036  beqz        $s3, . + 4 + (0x36 << 2)
    ctx->pc = 0x70EDE4u;
    {
        const bool branch_taken_0x70ede4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x70EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EDE4u;
        // 0x70ede8: 0x27b10010  addiu       $s1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70ede4) {
            ctx->pc = 0x70EEC0u;
            goto label_70eec0;
        }
    }
    ctx->pc = 0x70EDECu;
    // 0x70edec: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x70edecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x70edf0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70edf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x70edf4: 0x0  nop
    ctx->pc = 0x70edf4u;
    // NOP
label_70edf8:
    // 0x70edf8: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x70edf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x70edfc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x70edfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee00: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x70ee00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee04: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x70ee04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee08: 0x24455508  addiu       $a1, $v0, 0x5508
    ctx->pc = 0x70ee08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21768));
    // 0x70ee0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70ee0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70EE10u;
    SET_GPR_U32(ctx, 31, 0x70EE18u);
    ctx->pc = 0x70EE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EE10u;
    // 0x70ee14: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70EE10u, 0x70EE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EE18u;
label_70ee18:
    // 0x70ee18: 0xc1c3b20  jal         func_70EC80
    ctx->pc = 0x70EE18u;
    SET_GPR_U32(ctx, 31, 0x70EE20u);
    ctx->pc = 0x70EE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EE18u;
    // 0x70ee1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC80u, 0x70EE18u, 0x70EE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EE20u;
label_70ee20:
    // 0x70ee20: 0xc1c3b20  jal         func_70EC80
    ctx->pc = 0x70EE20u;
    SET_GPR_U32(ctx, 31, 0x70EE28u);
    ctx->pc = 0x70EE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EE20u;
    // 0x70ee24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC80u, 0x70EE20u, 0x70EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EE28u;
label_70ee28:
    // 0x70ee28: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x70ee28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee2c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x70EE2Cu;
    SET_GPR_U32(ctx, 31, 0x70EE34u);
    ctx->pc = 0x70EE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EE2Cu;
    // 0x70ee30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x70EE2Cu, 0x70EE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EE34u;
label_70ee34:
    // 0x70ee34: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x70ee34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x70ee38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70ee38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee3c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x70EE3Cu;
    SET_GPR_U32(ctx, 31, 0x70EE44u);
    ctx->pc = 0x70EE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EE3Cu;
    // 0x70ee40: 0x2445a2c8  addiu       $a1, $v0, -0x5D38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x70EE3Cu, 0x70EE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EE44u;
label_70ee44:
    // 0x70ee44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70ee44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x70ee48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee4c: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x70EE4Cu;
    SET_GPR_U32(ctx, 31, 0x70EE54u);
    ctx->pc = 0x70EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EE4Cu;
    // 0x70ee50: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x70EE4Cu, 0x70EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EE54u;
label_70ee54:
    // 0x70ee54: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x70ee54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70ee58: 0x3c074953  lui         $a3, 0x4953
    ctx->pc = 0x70ee58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18771 << 16));
    // 0x70ee5c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x70ee5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x70ee60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee64: 0xc1c3b08  jal         func_70EC20
    ctx->pc = 0x70EE64u;
    SET_GPR_U32(ctx, 31, 0x70EE6Cu);
    ctx->pc = 0x70EE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EE64u;
    // 0x70ee68: 0x34e74750  ori         $a3, $a3, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC20u, 0x70EE64u, 0x70EE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EE6Cu;
label_70ee6c:
    // 0x70ee6c: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x70ee6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70ee70: 0x3c074950  lui         $a3, 0x4950
    ctx->pc = 0x70ee70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18768 << 16));
    // 0x70ee74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x70ee74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x70ee78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee7c: 0xc1c3b08  jal         func_70EC20
    ctx->pc = 0x70EE7Cu;
    SET_GPR_U32(ctx, 31, 0x70EE84u);
    ctx->pc = 0x70EE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EE7Cu;
    // 0x70ee80: 0x34e74750  ori         $a3, $a3, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC20u, 0x70EE7Cu, 0x70EE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EE84u;
label_70ee84:
    // 0x70ee84: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x70ee84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70ee88: 0x3c074959  lui         $a3, 0x4959
    ctx->pc = 0x70ee88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18777 << 16));
    // 0x70ee8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x70ee8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70ee90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ee94: 0xc1c3b08  jal         func_70EC20
    ctx->pc = 0x70EE94u;
    SET_GPR_U32(ctx, 31, 0x70EE9Cu);
    ctx->pc = 0x70EE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EE94u;
    // 0x70ee98: 0x34e74750  ori         $a3, $a3, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC20u, 0x70EE94u, 0x70EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EE9Cu;
label_70ee9c:
    // 0x70ee9c: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x70ee9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70eea0: 0x3c074943  lui         $a3, 0x4943
    ctx->pc = 0x70eea0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18755 << 16));
    // 0x70eea4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x70eea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eea8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70eea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eeac: 0xc1c3b08  jal         func_70EC20
    ctx->pc = 0x70EEACu;
    SET_GPR_U32(ctx, 31, 0x70EEB4u);
    ctx->pc = 0x70EEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EEACu;
    // 0x70eeb0: 0x34e74750  ori         $a3, $a3, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC20u, 0x70EEACu, 0x70EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EEB4u;
label_70eeb4:
    // 0x70eeb4: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x70eeb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x70eeb8: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x70EEB8u;
    {
        const bool branch_taken_0x70eeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70EEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EEB8u;
        // 0x70eebc: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70eeb8) {
            ctx->pc = 0x70EDF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70edf8;
        }
    }
    ctx->pc = 0x70EEC0u;
label_70eec0:
    // 0x70eec0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x70eec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70eec4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70EEC4u;
    {
        const bool branch_taken_0x70eec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70eec4) {
            ctx->pc = 0x70EED4u;
            goto label_70eed4;
        }
    }
    ctx->pc = 0x70EECCu;
    // 0x70eecc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x70EECCu;
    SET_GPR_U32(ctx, 31, 0x70EED4u);
    ctx->pc = 0x70EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EECCu;
    // 0x70eed0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x70EECCu, 0x70EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EED4u;
label_70eed4:
    // 0x70eed4: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70EED4u;
    SET_GPR_U32(ctx, 31, 0x70EEDCu);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70EED4u, 0x70EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EEDCu;
label_70eedc:
    // 0x70eedc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70eedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eee0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70EEE0u;
    SET_GPR_U32(ctx, 31, 0x70EEE8u);
    ctx->pc = 0x70EEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EEE0u;
    // 0x70eee4: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70EEE0u, 0x70EEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EEE8u;
label_70eee8:
    // 0x70eee8: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70EEE8u;
    SET_GPR_U32(ctx, 31, 0x70EEF0u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70EEE8u, 0x70EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EEF0u;
label_70eef0:
    // 0x70eef0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70eef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70eef4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70EEF4u;
    SET_GPR_U32(ctx, 31, 0x70EEFCu);
    ctx->pc = 0x70EEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EEF4u;
    // 0x70eef8: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70EEF4u, 0x70EEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EEFCu;
label_70eefc:
    // 0x70eefc: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70EEFCu;
    SET_GPR_U32(ctx, 31, 0x70EF04u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70EEFCu, 0x70EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EF04u;
label_70ef04:
    // 0x70ef04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70ef04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ef08: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70EF08u;
    SET_GPR_U32(ctx, 31, 0x70EF10u);
    ctx->pc = 0x70EF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EF08u;
    // 0x70ef0c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70EF08u, 0x70EF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EF10u;
label_70ef10:
    // 0x70ef10: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70EF10u;
    SET_GPR_U32(ctx, 31, 0x70EF18u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70EF10u, 0x70EF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EF18u;
label_70ef18:
    // 0x70ef18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70ef18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ef1c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70EF1Cu;
    SET_GPR_U32(ctx, 31, 0x70EF24u);
    ctx->pc = 0x70EF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EF1Cu;
    // 0x70ef20: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70EF1Cu, 0x70EF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EF24u;
label_70ef24:
    // 0x70ef24: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x70ef24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x70ef28: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x70ef28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x70ef2c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x70ef2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x70ef30: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x70ef30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x70ef34: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x70ef34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x70ef38: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x70ef38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x70ef3c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x70ef3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x70ef40: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x70ef40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x70ef44: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x70ef44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x70ef48: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x70ef48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x70ef4c: 0x3e00008  jr          $ra
    ctx->pc = 0x70EF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70EF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EF4Cu;
        // 0x70ef50: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70EF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70EF54u;
    // 0x70ef54: 0x0  nop
    ctx->pc = 0x70ef54u;
    // NOP
}
