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

// Function: FUN_003ede90
// Address: 0x3ede90 - 0x3ee220
void FUN_003ede90_0x3ede90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ede90_0x3ede90");
#endif

    switch (ctx->pc) {
        case 0x3edf08u: goto label_3edf08;
        case 0x3edf20u: goto label_3edf20;
        case 0x3edf30u: goto label_3edf30;
        case 0x3edf3cu: goto label_3edf3c;
        case 0x3edf50u: goto label_3edf50;
        case 0x3edf60u: goto label_3edf60;
        case 0x3edf7cu: goto label_3edf7c;
        case 0x3edfacu: goto label_3edfac;
        case 0x3edfbcu: goto label_3edfbc;
        case 0x3edfd4u: goto label_3edfd4;
        case 0x3edfe8u: goto label_3edfe8;
        case 0x3edff4u: goto label_3edff4;
        case 0x3ee004u: goto label_3ee004;
        case 0x3ee018u: goto label_3ee018;
        case 0x3ee03cu: goto label_3ee03c;
        case 0x3ee050u: goto label_3ee050;
        case 0x3ee070u: goto label_3ee070;
        case 0x3ee084u: goto label_3ee084;
        case 0x3ee0a8u: goto label_3ee0a8;
        case 0x3ee0bcu: goto label_3ee0bc;
        case 0x3ee0d4u: goto label_3ee0d4;
        case 0x3ee0e4u: goto label_3ee0e4;
        case 0x3ee11cu: goto label_3ee11c;
        case 0x3ee130u: goto label_3ee130;
        case 0x3ee140u: goto label_3ee140;
        case 0x3ee16cu: goto label_3ee16c;
        case 0x3ee180u: goto label_3ee180;
        case 0x3ee1a0u: goto label_3ee1a0;
        case 0x3ee1c0u: goto label_3ee1c0;
        case 0x3ee1e0u: goto label_3ee1e0;
        case 0x3ee1f4u: goto label_3ee1f4;
        default: break;
    }

    ctx->pc = 0x3ede90u;

    // 0x3ede90: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3ede90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3ede94: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x3ede94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x3ede98: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x3ede98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x3ede9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ede9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edea0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x3edea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x3edea4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3edea4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edea8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x3edea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x3edeac: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3edeacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edeb0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x3edeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x3edeb4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3edeb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edeb8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3edeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x3edebc: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x3edebcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edec0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3edec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x3edec4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3edec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3edec8: 0x8e420064  lw          $v0, 0x64($s2)
    ctx->pc = 0x3edec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x3edecc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3edeccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3eded0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x3eded0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3eded4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3eded4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x3eded8: 0x168300c7  bne         $s4, $v1, . + 4 + (0xC7 << 2)
    ctx->pc = 0x3EDED8u;
    {
        const bool branch_taken_0x3eded8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EDEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDED8u;
        // 0x3ededc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eded8) {
            ctx->pc = 0x3EE1F8u;
            goto label_3ee1f8;
        }
    }
    ctx->pc = 0x3EDEE0u;
    // 0x3edee0: 0x8e420068  lw          $v0, 0x68($s2)
    ctx->pc = 0x3edee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x3edee4: 0x144000c4  bnez        $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x3EDEE4u;
    {
        const bool branch_taken_0x3edee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EDEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDEE4u;
        // 0x3edee8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edee4) {
            ctx->pc = 0x3EE1F8u;
            goto label_3ee1f8;
        }
    }
    ctx->pc = 0x3EDEECu;
    // 0x3edeec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3edeecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3edef0: 0x16820027  bne         $s4, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x3EDEF0u;
    {
        const bool branch_taken_0x3edef0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDEF0u;
        // 0x3edef4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edef0) {
            ctx->pc = 0x3EDF90u;
            goto label_3edf90;
        }
    }
    ctx->pc = 0x3EDEF8u;
    // 0x3edef8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3edef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3edefc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3edefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edf00: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EDF00u;
    SET_GPR_U32(ctx, 31, 0x3EDF08u);
    ctx->pc = 0x3EDF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDF00u;
    // 0x3edf04: 0x24a51728  addiu       $a1, $a1, 0x1728 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EDF00u, 0x3EDF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDF08u;
label_3edf08:
    // 0x3edf08: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3edf08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3edf0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3edf0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edf10: 0x24e716f0  addiu       $a3, $a3, 0x16F0
    ctx->pc = 0x3edf10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5872));
    // 0x3edf14: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3edf14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3edf18: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3EDF18u;
    SET_GPR_U32(ctx, 31, 0x3EDF20u);
    ctx->pc = 0x3EDF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDF18u;
    // 0x3edf1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EDF18u, 0x3EDF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDF20u;
label_3edf20:
    // 0x3edf20: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3edf20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3edf24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3edf24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edf28: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EDF28u;
    SET_GPR_U32(ctx, 31, 0x3EDF30u);
    ctx->pc = 0x3EDF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDF28u;
    // 0x3edf2c: 0x24a51768  addiu       $a1, $a1, 0x1768 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EDF28u, 0x3EDF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDF30u;
label_3edf30:
    // 0x3edf30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3edf30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edf34: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3EDF34u;
    SET_GPR_U32(ctx, 31, 0x3EDF3Cu);
    ctx->pc = 0x3EDF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDF34u;
    // 0x3edf38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EDF34u, 0x3EDF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDF3Cu;
label_3edf3c:
    // 0x3edf3c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3edf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3edf40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3edf40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edf44: 0x24a51770  addiu       $a1, $a1, 0x1770
    ctx->pc = 0x3edf44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6000));
    // 0x3edf48: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EDF48u;
    SET_GPR_U32(ctx, 31, 0x3EDF50u);
    ctx->pc = 0x3EDF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDF48u;
    // 0x3edf4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EDF48u, 0x3EDF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDF50u;
label_3edf50:
    // 0x3edf50: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x3edf50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x3edf54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3edf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edf58: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3EDF58u;
    SET_GPR_U32(ctx, 31, 0x3EDF60u);
    ctx->pc = 0x3EDF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDF58u;
    // 0x3edf5c: 0x34a5d4c0  ori         $a1, $a1, 0xD4C0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)54464);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EDF58u, 0x3EDF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDF60u;
label_3edf60:
    // 0x3edf60: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3edf60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3edf64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3edf64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edf68: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3edf68u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edf6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3edf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edf70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3edf70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edf74: 0xc0f5686  jal         func_3D5A18
    ctx->pc = 0x3EDF74u;
    SET_GPR_U32(ctx, 31, 0x3EDF7Cu);
    ctx->pc = 0x3EDF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDF74u;
    // 0x3edf78: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5A18u, 0x3EDF74u, 0x3EDF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDF7Cu;
label_3edf7c:
    // 0x3edf7c: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EDF7Cu;
    {
        const bool branch_taken_0x3edf7c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3edf7c) {
            ctx->pc = 0x3EDF80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EDF7Cu;
            // 0x3edf80: 0xae540068  sw          $s4, 0x68($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EDF8Cu;
            goto label_3edf8c;
        }
    }
    ctx->pc = 0x3EDF84u;
    // 0x3edf84: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x3EDF84u;
    {
        const bool branch_taken_0x3edf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDF84u;
        // 0x3edf88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edf84) {
            ctx->pc = 0x3EE1F8u;
            goto label_3ee1f8;
        }
    }
    ctx->pc = 0x3EDF8Cu;
label_3edf8c:
    // 0x3edf8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3edf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3edf90:
    // 0x3edf90: 0x16820022  bne         $s4, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x3EDF90u;
    {
        const bool branch_taken_0x3edf90 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EDF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDF90u;
        // 0x3edf94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edf90) {
            ctx->pc = 0x3EE01Cu;
            goto label_3ee01c;
        }
    }
    ctx->pc = 0x3EDF98u;
    // 0x3edf98: 0x2651064c  addiu       $s1, $s2, 0x64C
    ctx->pc = 0x3edf98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1612));
    // 0x3edf9c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3edf9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edfa0: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3edfa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3edfa4: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3EDFA4u;
    SET_GPR_U32(ctx, 31, 0x3EDFACu);
    ctx->pc = 0x3EDFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDFA4u;
    // 0x3edfa8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3EDFA4u, 0x3EDFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDFACu;
label_3edfac:
    // 0x3edfac: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3edfacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3edfb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3edfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edfb4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EDFB4u;
    SET_GPR_U32(ctx, 31, 0x3EDFBCu);
    ctx->pc = 0x3EDFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDFB4u;
    // 0x3edfb8: 0x24a51728  addiu       $a1, $a1, 0x1728 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EDFB4u, 0x3EDFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDFBCu;
label_3edfbc:
    // 0x3edfbc: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3edfbcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3edfc0: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3edfc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3edfc4: 0x24e716f0  addiu       $a3, $a3, 0x16F0
    ctx->pc = 0x3edfc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5872));
    // 0x3edfc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3edfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edfcc: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3EDFCCu;
    SET_GPR_U32(ctx, 31, 0x3EDFD4u);
    ctx->pc = 0x3EDFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDFCCu;
    // 0x3edfd0: 0x26450594  addiu       $a1, $s2, 0x594 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1428));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EDFCCu, 0x3EDFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDFD4u;
label_3edfd4:
    // 0x3edfd4: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3edfd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3edfd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3edfd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edfdc: 0x26101778  addiu       $s0, $s0, 0x1778
    ctx->pc = 0x3edfdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6008));
    // 0x3edfe0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EDFE0u;
    SET_GPR_U32(ctx, 31, 0x3EDFE8u);
    ctx->pc = 0x3EDFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDFE0u;
    // 0x3edfe4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EDFE0u, 0x3EDFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDFE8u;
label_3edfe8:
    // 0x3edfe8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3edfe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edfec: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3EDFECu;
    SET_GPR_U32(ctx, 31, 0x3EDFF4u);
    ctx->pc = 0x3EDFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDFECu;
    // 0x3edff0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3EDFECu, 0x3EDFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDFF4u;
label_3edff4:
    // 0x3edff4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3edff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edff8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3edff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3edffc: 0xc0f713c  jal         func_3DC4F0
    ctx->pc = 0x3EDFFCu;
    SET_GPR_U32(ctx, 31, 0x3EE004u);
    ctx->pc = 0x3EE000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDFFCu;
    // 0x3ee000: 0xa2420a6e  sb          $v0, 0xA6E($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 2670), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x3EDFFCu, 0x3EE004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE004u;
label_3ee004:
    // 0x3ee004: 0xa2400a4c  sb          $zero, 0xA4C($s2)
    ctx->pc = 0x3ee004u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2636), (uint8_t)GPR_U32(ctx, 0));
    // 0x3ee008: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ee008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee00c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ee00cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee010: 0xc0fb59e  jal         func_3ED678
    ctx->pc = 0x3EE010u;
    SET_GPR_U32(ctx, 31, 0x3EE018u);
    ctx->pc = 0x3EE014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE010u;
    // 0x3ee014: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED678u, 0x3EE010u, 0x3EE018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE018u;
label_3ee018:
    // 0x3ee018: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3ee018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3ee01c:
    // 0x3ee01c: 0x1682001a  bne         $s4, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3EE01Cu;
    {
        const bool branch_taken_0x3ee01c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EE020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE01Cu;
        // 0x3ee020: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee01c) {
            ctx->pc = 0x3EE088u;
            goto label_3ee088;
        }
    }
    ctx->pc = 0x3EE024u;
    // 0x3ee024: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3ee024u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3ee028: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ee028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee02c: 0x26101788  addiu       $s0, $s0, 0x1788
    ctx->pc = 0x3ee02cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6024));
    // 0x3ee030: 0x2651064c  addiu       $s1, $s2, 0x64C
    ctx->pc = 0x3ee030u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1612));
    // 0x3ee034: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EE034u;
    SET_GPR_U32(ctx, 31, 0x3EE03Cu);
    ctx->pc = 0x3EE038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE034u;
    // 0x3ee038: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE034u, 0x3EE03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE03Cu;
label_3ee03c:
    // 0x3ee03c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ee03cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee040: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ee040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee044: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ee044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee048: 0xc0f72e0  jal         func_3DCB80
    ctx->pc = 0x3EE048u;
    SET_GPR_U32(ctx, 31, 0x3EE050u);
    ctx->pc = 0x3EE04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE048u;
    // 0x3ee04c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB80u, 0x3EE048u, 0x3EE050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE050u;
label_3ee050:
    // 0x3ee050: 0x3c03746f  lui         $v1, 0x746F
    ctx->pc = 0x3ee050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29807 << 16));
    // 0x3ee054: 0x8e420190  lw          $v0, 0x190($s2)
    ctx->pc = 0x3ee054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 400)));
    // 0x3ee058: 0x34637361  ori         $v1, $v1, 0x7361
    ctx->pc = 0x3ee058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29537);
    // 0x3ee05c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3EE05Cu;
    {
        const bool branch_taken_0x3ee05c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EE060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE05Cu;
        // 0x3ee060: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee05c) {
            ctx->pc = 0x3EE078u;
            goto label_3ee078;
        }
    }
    ctx->pc = 0x3EE064u;
    // 0x3ee064: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ee064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee068: 0xc0fb59e  jal         func_3ED678
    ctx->pc = 0x3EE068u;
    SET_GPR_U32(ctx, 31, 0x3EE070u);
    ctx->pc = 0x3EE06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE068u;
    // 0x3ee06c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED678u, 0x3EE068u, 0x3EE070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE070u;
label_3ee070:
    // 0x3ee070: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3EE070u;
    {
        const bool branch_taken_0x3ee070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE070u;
        // 0x3ee074: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee070) {
            ctx->pc = 0x3EE088u;
            goto label_3ee088;
        }
    }
    ctx->pc = 0x3EE078u;
label_3ee078:
    // 0x3ee078: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3ee078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3ee07c: 0xc0fb4f0  jal         func_3ED3C0
    ctx->pc = 0x3EE07Cu;
    SET_GPR_U32(ctx, 31, 0x3EE084u);
    ctx->pc = 0x3EE080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE07Cu;
    // 0x3ee080: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3EE07Cu, 0x3EE084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE084u;
label_3ee084:
    // 0x3ee084: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3ee084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3ee088:
    // 0x3ee088: 0x16820017  bne         $s4, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3EE088u;
    {
        const bool branch_taken_0x3ee088 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EE08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE088u;
        // 0x3ee08c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee088) {
            ctx->pc = 0x3EE0E8u;
            goto label_3ee0e8;
        }
    }
    ctx->pc = 0x3EE090u;
    // 0x3ee090: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3ee090u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3ee094: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ee094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee098: 0x26101790  addiu       $s0, $s0, 0x1790
    ctx->pc = 0x3ee098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6032));
    // 0x3ee09c: 0x2651064c  addiu       $s1, $s2, 0x64C
    ctx->pc = 0x3ee09cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1612));
    // 0x3ee0a0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EE0A0u;
    SET_GPR_U32(ctx, 31, 0x3EE0A8u);
    ctx->pc = 0x3EE0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE0A0u;
    // 0x3ee0a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE0A0u, 0x3EE0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE0A8u;
label_3ee0a8:
    // 0x3ee0a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ee0a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee0ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ee0acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee0b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ee0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee0b4: 0xc0f72e0  jal         func_3DCB80
    ctx->pc = 0x3EE0B4u;
    SET_GPR_U32(ctx, 31, 0x3EE0BCu);
    ctx->pc = 0x3EE0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE0B4u;
    // 0x3ee0b8: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB80u, 0x3EE0B4u, 0x3EE0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE0BCu;
label_3ee0bc:
    // 0x3ee0bc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ee0bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ee0c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ee0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee0c4: 0x24c61798  addiu       $a2, $a2, 0x1798
    ctx->pc = 0x3ee0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6040));
    // 0x3ee0c8: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3ee0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3ee0cc: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3EE0CCu;
    SET_GPR_U32(ctx, 31, 0x3EE0D4u);
    ctx->pc = 0x3EE0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE0CCu;
    // 0x3ee0d0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3EE0CCu, 0x3EE0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE0D4u;
label_3ee0d4:
    // 0x3ee0d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ee0d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee0d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ee0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee0dc: 0xc0fb59e  jal         func_3ED678
    ctx->pc = 0x3EE0DCu;
    SET_GPR_U32(ctx, 31, 0x3EE0E4u);
    ctx->pc = 0x3EE0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE0DCu;
    // 0x3ee0e0: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED678u, 0x3EE0DCu, 0x3EE0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE0E4u;
label_3ee0e4:
    // 0x3ee0e4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3ee0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3ee0e8:
    // 0x3ee0e8: 0x1682002e  bne         $s4, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x3EE0E8u;
    {
        const bool branch_taken_0x3ee0e8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EE0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE0E8u;
        // 0x3ee0ec: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee0e8) {
            ctx->pc = 0x3EE1A4u;
            goto label_3ee1a4;
        }
    }
    ctx->pc = 0x3EE0F0u;
    // 0x3ee0f0: 0x3c026175  lui         $v0, 0x6175
    ctx->pc = 0x3ee0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
    // 0x3ee0f4: 0x8e43018c  lw          $v1, 0x18C($s2)
    ctx->pc = 0x3ee0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 396)));
    // 0x3ee0f8: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x3ee0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
    // 0x3ee0fc: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3EE0FCu;
    {
        const bool branch_taken_0x3ee0fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE0FCu;
        // 0x3ee100: 0x3c027065  lui         $v0, 0x7065 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28773 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee0fc) {
            ctx->pc = 0x3EE148u;
            goto label_3ee148;
        }
    }
    ctx->pc = 0x3EE104u;
    // 0x3ee104: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3ee104u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3ee108: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ee108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee10c: 0x261017a0  addiu       $s0, $s0, 0x17A0
    ctx->pc = 0x3ee10cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6048));
    // 0x3ee110: 0x2651064c  addiu       $s1, $s2, 0x64C
    ctx->pc = 0x3ee110u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1612));
    // 0x3ee114: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EE114u;
    SET_GPR_U32(ctx, 31, 0x3EE11Cu);
    ctx->pc = 0x3EE118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE114u;
    // 0x3ee118: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE114u, 0x3EE11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE11Cu;
label_3ee11c:
    // 0x3ee11c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ee11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee120: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ee120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee124: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x3ee124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3ee128: 0xc0f72e0  jal         func_3DCB80
    ctx->pc = 0x3EE128u;
    SET_GPR_U32(ctx, 31, 0x3EE130u);
    ctx->pc = 0x3EE12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE128u;
    // 0x3ee12c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB80u, 0x3EE128u, 0x3EE130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE130u;
label_3ee130:
    // 0x3ee130: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3ee130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee134: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ee134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee138: 0xc0fb59e  jal         func_3ED678
    ctx->pc = 0x3EE138u;
    SET_GPR_U32(ctx, 31, 0x3EE140u);
    ctx->pc = 0x3EE13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE138u;
    // 0x3ee13c: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED678u, 0x3EE138u, 0x3EE140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE140u;
label_3ee140:
    // 0x3ee140: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3EE140u;
    {
        const bool branch_taken_0x3ee140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE140u;
        // 0x3ee144: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee140) {
            ctx->pc = 0x3EE1A4u;
            goto label_3ee1a4;
        }
    }
    ctx->pc = 0x3EE148u;
label_3ee148:
    // 0x3ee148: 0x34427273  ori         $v0, $v0, 0x7273
    ctx->pc = 0x3ee148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29299);
    // 0x3ee14c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3EE14Cu;
    {
        const bool branch_taken_0x3ee14c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EE150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE14Cu;
        // 0x3ee150: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee14c) {
            ctx->pc = 0x3EE1A4u;
            goto label_3ee1a4;
        }
    }
    ctx->pc = 0x3EE154u;
    // 0x3ee154: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3ee154u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3ee158: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ee158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee15c: 0x261017a8  addiu       $s0, $s0, 0x17A8
    ctx->pc = 0x3ee15cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 6056));
    // 0x3ee160: 0x2651064c  addiu       $s1, $s2, 0x64C
    ctx->pc = 0x3ee160u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1612));
    // 0x3ee164: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3EE164u;
    SET_GPR_U32(ctx, 31, 0x3EE16Cu);
    ctx->pc = 0x3EE168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE164u;
    // 0x3ee168: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EE164u, 0x3EE16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE16Cu;
label_3ee16c:
    // 0x3ee16c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ee16cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee170: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ee170u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ee174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee178: 0xc0f72e0  jal         func_3DCB80
    ctx->pc = 0x3EE178u;
    SET_GPR_U32(ctx, 31, 0x3EE180u);
    ctx->pc = 0x3EE17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE178u;
    // 0x3ee17c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB80u, 0x3EE178u, 0x3EE180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE180u;
label_3ee180:
    // 0x3ee180: 0x3c08003f  lui         $t0, 0x3F
    ctx->pc = 0x3ee180u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
    // 0x3ee184: 0x3c057065  lui         $a1, 0x7065
    ctx->pc = 0x3ee184u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28773 << 16));
    // 0x3ee188: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3ee188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee18c: 0x2508d7f8  addiu       $t0, $t0, -0x2808
    ctx->pc = 0x3ee18cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957048));
    // 0x3ee190: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ee190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee194: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x3ee194u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x3ee198: 0xc0fb51a  jal         func_3ED468
    ctx->pc = 0x3EE198u;
    SET_GPR_U32(ctx, 31, 0x3EE1A0u);
    ctx->pc = 0x3EE19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE198u;
    // 0x3ee19c: 0x24070400  addiu       $a3, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED468u, 0x3EE198u, 0x3EE1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE1A0u;
label_3ee1a0:
    // 0x3ee1a0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3ee1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3ee1a4:
    // 0x3ee1a4: 0x1682000f  bne         $s4, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3EE1A4u;
    {
        const bool branch_taken_0x3ee1a4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EE1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE1A4u;
        // 0x3ee1a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ee1a4) {
            ctx->pc = 0x3EE1E4u;
            goto label_3ee1e4;
        }
    }
    ctx->pc = 0x3EE1ACu;
    // 0x3ee1ac: 0x2650064c  addiu       $s0, $s2, 0x64C
    ctx->pc = 0x3ee1acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1612));
    // 0x3ee1b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3ee1b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee1b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ee1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee1b8: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3EE1B8u;
    SET_GPR_U32(ctx, 31, 0x3EE1C0u);
    ctx->pc = 0x3EE1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE1B8u;
    // 0x3ee1bc: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3EE1B8u, 0x3EE1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE1C0u;
label_3ee1c0:
    // 0x3ee1c0: 0x3c08003f  lui         $t0, 0x3F
    ctx->pc = 0x3ee1c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
    // 0x3ee1c4: 0x3c057065  lui         $a1, 0x7065
    ctx->pc = 0x3ee1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28773 << 16));
    // 0x3ee1c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ee1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee1cc: 0x2508d7f8  addiu       $t0, $t0, -0x2808
    ctx->pc = 0x3ee1ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957048));
    // 0x3ee1d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ee1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee1d4: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x3ee1d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x3ee1d8: 0xc0fb51a  jal         func_3ED468
    ctx->pc = 0x3EE1D8u;
    SET_GPR_U32(ctx, 31, 0x3EE1E0u);
    ctx->pc = 0x3EE1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE1D8u;
    // 0x3ee1dc: 0x24070400  addiu       $a3, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED468u, 0x3EE1D8u, 0x3EE1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE1E0u;
label_3ee1e0:
    // 0x3ee1e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ee1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ee1e4:
    // 0x3ee1e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3ee1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee1e8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3ee1e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ee1ec: 0xc0fb4ce  jal         func_3ED338
    ctx->pc = 0x3EE1ECu;
    SET_GPR_U32(ctx, 31, 0x3EE1F4u);
    ctx->pc = 0x3EE1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EE1ECu;
    // 0x3ee1f0: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED338u, 0x3EE1ECu, 0x3EE1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EE1F4u;
label_3ee1f4:
    // 0x3ee1f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3ee1f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ee1f8:
    // 0x3ee1f8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3ee1f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3ee1fc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3ee1fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3ee200: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x3ee200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3ee204: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x3ee204u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3ee208: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x3ee208u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3ee20c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x3ee20cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ee210: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x3ee210u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ee214: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3ee214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ee218: 0x3e00008  jr          $ra
    ctx->pc = 0x3EE218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EE21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EE218u;
        // 0x3ee21c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EE218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EE220u;
}
