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

// Function: FUN_00658f80
// Address: 0x658f80 - 0x6592f8
void FUN_00658f80_0x658f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00658f80_0x658f80");
#endif

    switch (ctx->pc) {
        case 0x658fc4u: goto label_658fc4;
        case 0x658fd4u: goto label_658fd4;
        case 0x658fe8u: goto label_658fe8;
        case 0x659000u: goto label_659000;
        case 0x659018u: goto label_659018;
        case 0x659030u: goto label_659030;
        case 0x65904cu: goto label_65904c;
        case 0x6590b0u: goto label_6590b0;
        case 0x6590c0u: goto label_6590c0;
        case 0x659108u: goto label_659108;
        case 0x659118u: goto label_659118;
        case 0x659160u: goto label_659160;
        case 0x659170u: goto label_659170;
        case 0x6591a8u: goto label_6591a8;
        case 0x6591b8u: goto label_6591b8;
        case 0x65921cu: goto label_65921c;
        case 0x659294u: goto label_659294;
        case 0x6592b4u: goto label_6592b4;
        case 0x6592c8u: goto label_6592c8;
        default: break;
    }

    ctx->pc = 0x658f80u;

    // 0x658f80: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x658f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x658f84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x658f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658f88: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x658f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x658f8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x658f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658f90: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x658f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x658f94: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x658f94u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658f98: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x658f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x658f9c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x658f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x658fa0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x658fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x658fa4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x658fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x658fa8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x658fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x658fac: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x658facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x658fb0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x658fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x658fb4: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x658fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x658fb8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x658fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x658fbc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x658FBCu;
    SET_GPR_U32(ctx, 31, 0x658FC4u);
    ctx->pc = 0x658FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658FBCu;
    // 0x658fc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x658FBCu, 0x658FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658FC4u;
label_658fc4:
    // 0x658fc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x658fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x658fc8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x658fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x658fcc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x658FCCu;
    SET_GPR_U32(ctx, 31, 0x658FD4u);
    ctx->pc = 0x658FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658FCCu;
    // 0x658fd0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x658FCCu, 0x658FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658FD4u;
label_658fd4:
    // 0x658fd4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x658fd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658fd8: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x658fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x658fdc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x658fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658fe0: 0xc194ca4  jal         func_653290
    ctx->pc = 0x658FE0u;
    SET_GPR_U32(ctx, 31, 0x658FE8u);
    ctx->pc = 0x658FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658FE0u;
    // 0x658fe4: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x658FE0u, 0x658FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658FE8u;
label_658fe8:
    // 0x658fe8: 0x104000b7  beqz        $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x658FE8u;
    {
        const bool branch_taken_0x658fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x658FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658FE8u;
        // 0x658fec: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658fe8) {
            ctx->pc = 0x6592C8u;
            goto label_6592c8;
        }
    }
    ctx->pc = 0x658FF0u;
    // 0x658ff0: 0x142140  sll         $a0, $s4, 5
    ctx->pc = 0x658ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x658ff4: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x658ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x658ff8: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x658FF8u;
    SET_GPR_U32(ctx, 31, 0x659000u);
    ctx->pc = 0x658FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658FF8u;
    // 0x658ffc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x658FF8u, 0x659000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659000u;
label_659000:
    // 0x659000: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x659000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x659004: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x659004u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659008: 0x24a5aff0  addiu       $a1, $a1, -0x5010
    ctx->pc = 0x659008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946800));
    // 0x65900c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65900cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659010: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x659010u;
    SET_GPR_U32(ctx, 31, 0x659018u);
    ctx->pc = 0x659014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659010u;
    // 0x659014: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x659010u, 0x659018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659018u;
label_659018:
    // 0x659018: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x659018u;
    {
        const bool branch_taken_0x659018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659018u;
        // 0x65901c: 0x3c17008d  lui         $s7, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659018) {
            ctx->pc = 0x659074u;
            goto label_659074;
        }
    }
    ctx->pc = 0x659020u;
    // 0x659020: 0x26b3000c  addiu       $s3, $s5, 0xC
    ctx->pc = 0x659020u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 12));
    // 0x659024: 0x26b20004  addiu       $s2, $s5, 0x4
    ctx->pc = 0x659024u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x659028: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x659028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65902c: 0x0  nop
    ctx->pc = 0x65902cu;
    // NOP
label_659030:
    // 0x659030: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x659030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659034: 0x26e5b020  addiu       $a1, $s7, -0x4FE0
    ctx->pc = 0x659034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294946848));
    // 0x659038: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x659038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65903c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65903cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659040: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x659040u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659044: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x659044u;
    SET_GPR_U32(ctx, 31, 0x65904Cu);
    ctx->pc = 0x659048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659044u;
    // 0x659048: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x659044u, 0x65904Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65904Cu;
label_65904c:
    // 0x65904c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x65904Cu;
    {
        const bool branch_taken_0x65904c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x659050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65904Cu;
        // 0x659050: 0x26730020  addiu       $s3, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65904c) {
            ctx->pc = 0x659074u;
            goto label_659074;
        }
    }
    ctx->pc = 0x659054u;
    // 0x659054: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x659054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x659058: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x659058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x65905c: 0x26520020  addiu       $s2, $s2, 0x20
    ctx->pc = 0x65905cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x659060: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x659060u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x659064: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x659064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x659068: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x659068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x65906c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x65906Cu;
    {
        const bool branch_taken_0x65906c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x659070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65906Cu;
        // 0x659070: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65906c) {
            ctx->pc = 0x659030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_659030;
        }
    }
    ctx->pc = 0x659074u;
label_659074:
    // 0x659074: 0x1634003a  bne         $s1, $s4, . + 4 + (0x3A << 2)
    ctx->pc = 0x659074u;
    {
        const bool branch_taken_0x659074 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x659078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659074u;
        // 0x659078: 0x3c080066  lui         $t0, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)102 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659074) {
            ctx->pc = 0x659160u;
            goto label_659160;
        }
    }
    ctx->pc = 0x65907Cu;
    // 0x65907c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x65907cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659080: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x659080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659084: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x659084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x659088: 0xa02028ba  sb          $zero, 0x28BA($at)
    ctx->pc = 0x659088u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9128BAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9128BAu, _value); } while (0);
    // 0x65908c: 0xaf80a0a8  sw          $zero, -0x5F58($gp)
    ctx->pc = 0x65908cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942888), GPR_U32(ctx, 0));
    // 0x659090: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x659090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659094: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x659094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659098: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x659098u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x65909c: 0x2508dfe8  addiu       $t0, $t0, -0x2018
    ctx->pc = 0x65909cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959080));
    // 0x6590a0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6590a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6590a4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6590a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6590a8: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x6590A8u;
    SET_GPR_U32(ctx, 31, 0x6590B0u);
    ctx->pc = 0x6590ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6590A8u;
    // 0x6590ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x6590A8u, 0x6590B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6590B0u;
label_6590b0:
    // 0x6590b0: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x6590B0u;
    {
        const bool branch_taken_0x6590b0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6590B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6590B0u;
        // 0x6590b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6590b0) {
            ctx->pc = 0x6590DCu;
            goto label_6590dc;
        }
    }
    ctx->pc = 0x6590B8u;
    // 0x6590b8: 0x26a30008  addiu       $v1, $s5, 0x8
    ctx->pc = 0x6590b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x6590bc: 0x0  nop
    ctx->pc = 0x6590bcu;
    // NOP
label_6590c0:
    // 0x6590c0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x6590c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6590c4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6590c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6590c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6590c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6590cc: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x6590ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x6590d0: 0x0  nop
    ctx->pc = 0x6590d0u;
    // NOP
    // 0x6590d4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6590D4u;
    {
        const bool branch_taken_0x6590d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6590D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6590D4u;
        // 0x6590d8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6590d4) {
            ctx->pc = 0x6590C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6590c0;
        }
    }
    ctx->pc = 0x6590DCu;
label_6590dc:
    // 0x6590dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6590dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6590e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6590e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6590e4: 0xaf82a0a8  sw          $v0, -0x5F58($gp)
    ctx->pc = 0x6590e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942888), GPR_U32(ctx, 2));
    // 0x6590e8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6590e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6590ec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6590ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6590f0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x6590f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6590f4: 0x2608dfe8  addiu       $t0, $s0, -0x2018
    ctx->pc = 0x6590f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959080));
    // 0x6590f8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6590f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6590fc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6590fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659100: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x659100u;
    SET_GPR_U32(ctx, 31, 0x659108u);
    ctx->pc = 0x659104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659100u;
    // 0x659104: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x659100u, 0x659108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659108u;
label_659108:
    // 0x659108: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x659108u;
    {
        const bool branch_taken_0x659108 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x65910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659108u;
        // 0x65910c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659108) {
            ctx->pc = 0x659134u;
            goto label_659134;
        }
    }
    ctx->pc = 0x659110u;
    // 0x659110: 0x26a30010  addiu       $v1, $s5, 0x10
    ctx->pc = 0x659110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x659114: 0x0  nop
    ctx->pc = 0x659114u;
    // NOP
label_659118:
    // 0x659118: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x659118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x65911c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x65911cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x659120: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x659120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659124: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x659124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x659128: 0x0  nop
    ctx->pc = 0x659128u;
    // NOP
    // 0x65912c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x65912Cu;
    {
        const bool branch_taken_0x65912c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x659130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65912Cu;
        // 0x659130: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65912c) {
            ctx->pc = 0x659118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_659118;
        }
    }
    ctx->pc = 0x659134u;
label_659134:
    // 0x659134: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x659134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x659138: 0x2608dfe8  addiu       $t0, $s0, -0x2018
    ctx->pc = 0x659138u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959080));
    // 0x65913c: 0xaf82a0a8  sw          $v0, -0x5F58($gp)
    ctx->pc = 0x65913cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942888), GPR_U32(ctx, 2));
    // 0x659140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x659140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659144: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x659144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659148: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x659148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65914c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x65914cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x659150: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x659150u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659154: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x659154u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659158: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x659158u;
    SET_GPR_U32(ctx, 31, 0x659160u);
    ctx->pc = 0x65915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659158u;
    // 0x65915c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x659158u, 0x659160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659160u;
label_659160:
    // 0x659160: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x659160u;
    {
        const bool branch_taken_0x659160 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x659164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659160u;
        // 0x659164: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659160) {
            ctx->pc = 0x65918Cu;
            goto label_65918c;
        }
    }
    ctx->pc = 0x659168u;
    // 0x659168: 0x26a30018  addiu       $v1, $s5, 0x18
    ctx->pc = 0x659168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
    // 0x65916c: 0x0  nop
    ctx->pc = 0x65916cu;
    // NOP
label_659170:
    // 0x659170: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x659170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x659174: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x659174u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x659178: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x659178u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65917c: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x65917cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x659180: 0x0  nop
    ctx->pc = 0x659180u;
    // NOP
    // 0x659184: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x659184u;
    {
        const bool branch_taken_0x659184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x659188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659184u;
        // 0x659188: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659184) {
            ctx->pc = 0x659170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_659170;
        }
    }
    ctx->pc = 0x65918Cu;
label_65918c:
    // 0x65918c: 0x12800047  beqz        $s4, . + 4 + (0x47 << 2)
    ctx->pc = 0x65918Cu;
    {
        const bool branch_taken_0x65918c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x659190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65918Cu;
        // 0x659190: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65918c) {
            ctx->pc = 0x6592ACu;
            goto label_6592ac;
        }
    }
    ctx->pc = 0x659194u;
    // 0x659194: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x659194u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x659198: 0x3c17008d  lui         $s7, 0x8D
    ctx->pc = 0x659198u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
    // 0x65919c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x65919cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6591a0: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x6591a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x6591a4: 0x0  nop
    ctx->pc = 0x6591a4u;
    // NOP
label_6591a8:
    // 0x6591a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6591a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6591ac: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x6591acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x6591b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6591b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6591b4: 0x0  nop
    ctx->pc = 0x6591b4u;
    // NOP
label_6591b8:
    // 0x6591b8: 0x125e000c  beq         $s2, $fp, . + 4 + (0xC << 2)
    ctx->pc = 0x6591B8u;
    {
        const bool branch_taken_0x6591b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 30));
        ctx->pc = 0x6591BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6591B8u;
        // 0x6591bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6591b8) {
            ctx->pc = 0x6591ECu;
            goto label_6591ec;
        }
    }
    ctx->pc = 0x6591C0u;
    // 0x6591c0: 0x52400005  beql        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6591C0u;
    {
        const bool branch_taken_0x6591c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x6591c0) {
            ctx->pc = 0x6591C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6591C0u;
            // 0x6591c4: 0x8e060018  lw          $a2, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6591D8u;
            goto label_6591d8;
        }
    }
    ctx->pc = 0x6591C8u;
    // 0x6591c8: 0x5253000e  beql        $s2, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x6591C8u;
    {
        const bool branch_taken_0x6591c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        if (branch_taken_0x6591c8) {
            ctx->pc = 0x6591CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6591C8u;
            // 0x6591cc: 0x8e080008  lw          $t0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x659204u;
            goto label_659204;
        }
    }
    ctx->pc = 0x6591D0u;
    // 0x6591d0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6591D0u;
    {
        const bool branch_taken_0x6591d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6591d0) {
            ctx->pc = 0x659220u;
            goto label_659220;
        }
    }
    ctx->pc = 0x6591D8u;
label_6591d8:
    // 0x6591d8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6591d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6591dc: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x6591dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x6591e0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x6591e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6591e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6591E4u;
    {
        const bool branch_taken_0x6591e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6591E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6591E4u;
        // 0x6591e8: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6591e4) {
            ctx->pc = 0x659214u;
            goto label_659214;
        }
    }
    ctx->pc = 0x6591ECu;
label_6591ec:
    // 0x6591ec: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x6591ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6591f0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6591f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6591f4: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x6591f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x6591f8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6591f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6591fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6591FCu;
    {
        const bool branch_taken_0x6591fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x659200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6591FCu;
        // 0x659200: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6591fc) {
            ctx->pc = 0x659214u;
            goto label_659214;
        }
    }
    ctx->pc = 0x659204u;
label_659204:
    // 0x659204: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x659204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659208: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x659208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x65920c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x65920cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x659210: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x659210u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_659214:
    // 0x659214: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x659214u;
    SET_GPR_U32(ctx, 31, 0x65921Cu);
    ctx->pc = 0x659218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659214u;
    // 0x659218: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x659214u, 0x65921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65921Cu;
label_65921c:
    // 0x65921c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65921cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_659220:
    // 0x659220: 0x50a0001d  beql        $a1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x659220u;
    {
        const bool branch_taken_0x659220 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x659220) {
            ctx->pc = 0x659224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x659220u;
            // 0x659224: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x659298u;
            goto label_659298;
        }
    }
    ctx->pc = 0x659228u;
    // 0x659228: 0x26e69ed0  addiu       $a2, $s7, -0x6130
    ctx->pc = 0x659228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942416));
    // 0x65922c: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x65922cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x659230: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x659230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x659234: 0x68c3000f  ldl         $v1, 0xF($a2)
    ctx->pc = 0x659234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x659238: 0x6cc30008  ldr         $v1, 0x8($a2)
    ctx->pc = 0x659238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65923c: 0x68c40017  ldl         $a0, 0x17($a2)
    ctx->pc = 0x65923cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x659240: 0x6cc40010  ldr         $a0, 0x10($a2)
    ctx->pc = 0x659240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x659244: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x659244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659248: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x659248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65924c: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x65924cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659250: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x659250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659254: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x659254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659258: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x659258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65925c: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x65925cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x659260: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x659260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x659264: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x659264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
    // 0x659268: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x659268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65926c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x65926cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x659270: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x659270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x659274: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x659274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x659278: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x659278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x65927c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x65927cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x659280: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x659280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x659284: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x659284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x659288: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x659288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x65928c: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65928Cu;
    SET_GPR_U32(ctx, 31, 0x659294u);
    ctx->pc = 0x659290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65928Cu;
    // 0x659290: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65928Cu, 0x659294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659294u;
label_659294:
    // 0x659294: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x659294u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_659298:
    // 0x659298: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x659298u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x65929c: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x65929Cu;
    {
        const bool branch_taken_0x65929c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6592A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65929Cu;
        // 0x6592a0: 0x234102b  sltu        $v0, $s1, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65929c) {
            ctx->pc = 0x6591B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6591b8;
        }
    }
    ctx->pc = 0x6592A4u;
    // 0x6592a4: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x6592A4u;
    {
        const bool branch_taken_0x6592a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6592A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6592A4u;
        // 0x6592a8: 0x111140  sll         $v0, $s1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6592a4) {
            ctx->pc = 0x6591A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6591a8;
        }
    }
    ctx->pc = 0x6592ACu;
label_6592ac:
    // 0x6592ac: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x6592ACu;
    SET_GPR_U32(ctx, 31, 0x6592B4u);
    ctx->pc = 0x6592B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6592ACu;
    // 0x6592b0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x6592ACu, 0x6592B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6592B4u;
label_6592b4:
    // 0x6592b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6592b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6592b8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6592B8u;
    {
        const bool branch_taken_0x6592b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6592BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6592B8u;
        // 0x6592bc: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6592b8) {
            ctx->pc = 0x6592CCu;
            goto label_6592cc;
        }
    }
    ctx->pc = 0x6592C0u;
    // 0x6592c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6592C0u;
    SET_GPR_U32(ctx, 31, 0x6592C8u);
    ctx->pc = 0x6592C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6592C0u;
    // 0x6592c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6592C0u, 0x6592C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6592C8u;
label_6592c8:
    // 0x6592c8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6592c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_6592cc:
    // 0x6592cc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6592ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6592d0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6592d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6592d4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6592d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6592d8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6592d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6592dc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6592dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6592e0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6592e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6592e4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6592e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6592e8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x6592e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6592ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6592ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6592f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6592F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6592F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6592F0u;
        // 0x6592f4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6592F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6592F8u;
}
