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

// Function: sub_00589780
// Address: 0x589780 - 0x589918
void sub_00589780_0x589780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00589780_0x589780");
#endif

    switch (ctx->pc) {
        case 0x589818u: goto label_589818;
        case 0x589834u: goto label_589834;
        case 0x5898b0u: goto label_5898b0;
        case 0x5898d8u: goto label_5898d8;
        default: break;
    }

    ctx->pc = 0x589780u;

    // 0x589780: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x589780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x589784: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x589784u;
    {
        const bool branch_taken_0x589784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x589788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589784u;
        // 0x589788: 0x2c820004  sltiu       $v0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x589784) {
            ctx->pc = 0x5897C0u;
            goto label_5897c0;
        }
    }
    ctx->pc = 0x58978Cu;
    // 0x58978c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58978Cu;
    {
        const bool branch_taken_0x58978c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x589790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58978Cu;
        // 0x589790: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58978c) {
            ctx->pc = 0x5897A4u;
            goto label_5897a4;
        }
    }
    ctx->pc = 0x589794u;
    // 0x589794: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x589794u;
    {
        const bool branch_taken_0x589794 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x589798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589794u;
        // 0x589798: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589794) {
            ctx->pc = 0x5897C8u;
            goto label_5897c8;
        }
    }
    ctx->pc = 0x58979Cu;
    // 0x58979c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x58979Cu;
    {
        const bool branch_taken_0x58979c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x58979c) {
            ctx->pc = 0x5897E0u;
            goto label_5897e0;
        }
    }
    ctx->pc = 0x5897A4u;
label_5897a4:
    // 0x5897a4: 0x240200d2  addiu       $v0, $zero, 0xD2
    ctx->pc = 0x5897a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    // 0x5897a8: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5897A8u;
    {
        const bool branch_taken_0x5897a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5897ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5897A8u;
        // 0x5897ac: 0x240200d3  addiu       $v0, $zero, 0xD3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5897a8) {
            ctx->pc = 0x5897D8u;
            goto label_5897d8;
        }
    }
    ctx->pc = 0x5897B0u;
    // 0x5897b0: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5897B0u;
    {
        const bool branch_taken_0x5897b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5897B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5897B0u;
        // 0x5897b4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5897b0) {
            ctx->pc = 0x5897D0u;
            goto label_5897d0;
        }
    }
    ctx->pc = 0x5897B8u;
    // 0x5897b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5897B8u;
    {
        const bool branch_taken_0x5897b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5897b8) {
            ctx->pc = 0x5897E0u;
            goto label_5897e0;
        }
    }
    ctx->pc = 0x5897C0u;
label_5897c0:
    // 0x5897c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5897C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5897C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5897C0u;
        // 0x5897c4: 0x240202cf  addiu       $v0, $zero, 0x2CF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 719));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5897C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5897C8u;
label_5897c8:
    // 0x5897c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5897C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5897CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5897C8u;
        // 0x5897cc: 0x240202d0  addiu       $v0, $zero, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5897C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5897D0u;
label_5897d0:
    // 0x5897d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5897D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5897D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5897D0u;
        // 0x5897d4: 0x240202d1  addiu       $v0, $zero, 0x2D1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 721));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5897D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5897D8u;
label_5897d8:
    // 0x5897d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5897D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5897DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5897D8u;
        // 0x5897dc: 0x240202d2  addiu       $v0, $zero, 0x2D2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 722));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5897D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5897E0u;
label_5897e0:
    // 0x5897e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5897E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5897E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5897E8u;
    // 0x5897e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5897e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5897ec: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x5897ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x5897f0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5897f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5897f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5897f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5897f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5897f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5897fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5897fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x589800: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x589800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x589804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x589808: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x589808u;
    {
        const bool branch_taken_0x589808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589808u;
        // 0x58980c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x589808) {
            ctx->pc = 0x589844u;
            goto label_589844;
        }
    }
    ctx->pc = 0x589810u;
    // 0x589810: 0x8f8395bc  lw          $v1, -0x6A44($gp)
    ctx->pc = 0x589810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x589814: 0x0  nop
    ctx->pc = 0x589814u;
    // NOP
label_589818:
    // 0x589818: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x589818u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x58981c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x58981cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589820: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x589820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589824: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x589824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x589828: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x589828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x58982c: 0xc160842  jal         func_582108
    ctx->pc = 0x58982Cu;
    SET_GPR_U32(ctx, 31, 0x589834u);
    ctx->pc = 0x589830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58982Cu;
    // 0x589830: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582108u, 0x58982Cu, 0x589834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589834u;
label_589834:
    // 0x589834: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x589834u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x589838: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x589838u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58983c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x58983Cu;
    {
        const bool branch_taken_0x58983c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x589840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58983Cu;
        // 0x589840: 0x8f8395bc  lw          $v1, -0x6A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58983c) {
            ctx->pc = 0x589818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_589818;
        }
    }
    ctx->pc = 0x589844u;
label_589844:
    // 0x589844: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x589844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x589848: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x589848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58984c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x58984cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x589850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x589850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x589854: 0x3e00008  jr          $ra
    ctx->pc = 0x589854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x589858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589854u;
        // 0x589858: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x589854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58985Cu;
    // 0x58985c: 0x0  nop
    ctx->pc = 0x58985cu;
    // NOP
    // 0x589860: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x589860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x589864: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x589864u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x589868: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x589868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x58986c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x58986cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x589870: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x589870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589874: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x589874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x589878: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x589878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58987c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x58987cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x589880: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x589880u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589884: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x589884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x589888: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x589888u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58988c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x58988cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x589890: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x589890u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589894: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x589894u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x589898: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x589898u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58989c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58989cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5898a0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5898A0u;
    {
        const bool branch_taken_0x5898a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5898A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5898A0u;
        // 0x5898a4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5898a0) {
            ctx->pc = 0x5898ECu;
            goto label_5898ec;
        }
    }
    ctx->pc = 0x5898A8u;
    // 0x5898a8: 0x8f8395bc  lw          $v1, -0x6A44($gp)
    ctx->pc = 0x5898a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x5898ac: 0x0  nop
    ctx->pc = 0x5898acu;
    // NOP
label_5898b0:
    // 0x5898b0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5898b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5898b4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5898b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5898b8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5898b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5898bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5898bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5898c0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5898c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5898c4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5898c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5898c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5898c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5898cc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5898ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5898d0: 0xc1608ae  jal         func_5822B8
    ctx->pc = 0x5898D0u;
    SET_GPR_U32(ctx, 31, 0x5898D8u);
    ctx->pc = 0x5898D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5898D0u;
    // 0x5898d4: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5822B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5822B8u, 0x5898D0u, 0x5898D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5898D8u;
label_5898d8:
    // 0x5898d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5898d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5898dc: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x5898dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x5898e0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5898e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5898e4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5898E4u;
    {
        const bool branch_taken_0x5898e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5898E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5898E4u;
        // 0x5898e8: 0x8f8395bc  lw          $v1, -0x6A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5898e4) {
            ctx->pc = 0x5898B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5898b0;
        }
    }
    ctx->pc = 0x5898ECu;
label_5898ec:
    // 0x5898ec: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5898ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5898f0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5898f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5898f4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5898f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5898f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5898f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5898fc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5898fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x589900: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x589900u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x589904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x589904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x589908: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x589908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58990c: 0x3e00008  jr          $ra
    ctx->pc = 0x58990Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x589910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58990Cu;
        // 0x589910: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58990Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x589914u;
    // 0x589914: 0x0  nop
    ctx->pc = 0x589914u;
    // NOP
}
