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

// Function: FUN_0072ba38
// Address: 0x72ba38 - 0x72bd58
void FUN_0072ba38_0x72ba38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072ba38_0x72ba38");
#endif

    switch (ctx->pc) {
        case 0x72ba90u: goto label_72ba90;
        case 0x72bad4u: goto label_72bad4;
        case 0x72badcu: goto label_72badc;
        case 0x72bae8u: goto label_72bae8;
        case 0x72baf8u: goto label_72baf8;
        case 0x72bb08u: goto label_72bb08;
        case 0x72bb2cu: goto label_72bb2c;
        case 0x72bb34u: goto label_72bb34;
        case 0x72bb48u: goto label_72bb48;
        case 0x72bb6cu: goto label_72bb6c;
        case 0x72bb74u: goto label_72bb74;
        case 0x72bb7cu: goto label_72bb7c;
        case 0x72bc28u: goto label_72bc28;
        case 0x72bd18u: goto label_72bd18;
        default: break;
    }

    ctx->pc = 0x72ba38u;

    // 0x72ba38: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x72ba38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x72ba3c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x72ba3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x72ba40: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x72ba40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x72ba44: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x72ba44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x72ba48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x72ba48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ba4c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x72ba4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x72ba50: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x72ba50u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ba54: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x72ba54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x72ba58: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x72ba58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x72ba5c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x72ba5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x72ba60: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x72ba60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x72ba64: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x72ba64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x72ba68: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x72ba68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x72ba6c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x72ba6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x72ba70: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x72ba70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x72ba74: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x72ba74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x72ba78: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x72ba78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x72ba7c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x72ba7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x72ba80: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x72ba80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x72ba84: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x72ba84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x72ba88: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x72BA88u;
    SET_GPR_U32(ctx, 31, 0x72BA90u);
    ctx->pc = 0x72BA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BA88u;
    // 0x72ba8c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x72BA88u, 0x72BA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BA90u;
label_72ba90:
    // 0x72ba90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72ba90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ba94: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x72ba94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x72ba98: 0x1040009d  beqz        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x72BA98u;
    {
        const bool branch_taken_0x72ba98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BA98u;
        // 0x72ba9c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ba98) {
            ctx->pc = 0x72BD10u;
            goto label_72bd10;
        }
    }
    ctx->pc = 0x72BAA0u;
    // 0x72baa0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72baa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72baa4: 0x24428e50  addiu       $v0, $v0, -0x71B0
    ctx->pc = 0x72baa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938192));
    // 0x72baa8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72baa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72baac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72baacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72bab0: 0x800008  jr          $a0
    ctx->pc = 0x72BAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72BAB8u: goto label_72bab8;
            case 0x72BAC4u: goto label_72bac4;
            case 0x72BACCu: goto label_72bacc;
            case 0x72BD10u: goto label_72bd10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72BAB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72BAB8u;
label_72bab8:
    // 0x72bab8: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x72bab8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72babc: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x72BABCu;
    {
        const bool branch_taken_0x72babc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BABCu;
        // 0x72bac0: 0x241e0002  addiu       $fp, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72babc) {
            ctx->pc = 0x72BD10u;
            goto label_72bd10;
        }
    }
    ctx->pc = 0x72BAC4u;
label_72bac4:
    // 0x72bac4: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x72BAC4u;
    {
        const bool branch_taken_0x72bac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BAC4u;
        // 0x72bac8: 0x24110200  addiu       $s1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bac4) {
            ctx->pc = 0x72BD10u;
            goto label_72bd10;
        }
    }
    ctx->pc = 0x72BACCu;
label_72bacc:
    // 0x72bacc: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x72BACCu;
    SET_GPR_U32(ctx, 31, 0x72BAD4u);
    ctx->pc = 0x72BAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BACCu;
    // 0x72bad0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x72BACCu, 0x72BAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BAD4u;
label_72bad4:
    // 0x72bad4: 0xc1a0da8  jal         func_6836A0
    ctx->pc = 0x72BAD4u;
    SET_GPR_U32(ctx, 31, 0x72BADCu);
    ctx->pc = 0x72BAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BAD4u;
    // 0x72bad8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6836A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6836A0u, 0x72BAD4u, 0x72BADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BADCu;
label_72badc:
    // 0x72badc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x72badcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bae0: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x72BAE0u;
    SET_GPR_U32(ctx, 31, 0x72BAE8u);
    ctx->pc = 0x72BAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BAE0u;
    // 0x72bae4: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x72BAE0u, 0x72BAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BAE8u;
label_72bae8:
    // 0x72bae8: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x72bae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72baec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72baecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72baf0: 0xc1c3d6a  jal         func_70F5A8
    ctx->pc = 0x72BAF0u;
    SET_GPR_U32(ctx, 31, 0x72BAF8u);
    ctx->pc = 0x72BAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BAF0u;
    // 0x72baf4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5A8u, 0x72BAF0u, 0x72BAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BAF8u;
label_72baf8:
    // 0x72baf8: 0x241e0004  addiu       $fp, $zero, 0x4
    ctx->pc = 0x72baf8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72bafc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x72bafcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bb00: 0xc1c3d6a  jal         func_70F5A8
    ctx->pc = 0x72BB00u;
    SET_GPR_U32(ctx, 31, 0x72BB08u);
    ctx->pc = 0x72BB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BB00u;
    // 0x72bb04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5A8u, 0x72BB00u, 0x72BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BB08u;
label_72bb08:
    // 0x72bb08: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x72bb08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x72bb0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72bb0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bb10: 0x26108d98  addiu       $s0, $s0, -0x7268
    ctx->pc = 0x72bb10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938008));
    // 0x72bb14: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x72bb14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x72bb18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x72bb18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bb1c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x72bb1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bb20: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x72bb20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bb24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72BB24u;
    SET_GPR_U32(ctx, 31, 0x72BB2Cu);
    ctx->pc = 0x72BB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BB24u;
    // 0x72bb28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72BB24u, 0x72BB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BB2Cu;
label_72bb2c:
    // 0x72bb2c: 0xc194668  jal         func_6519A0
    ctx->pc = 0x72BB2Cu;
    SET_GPR_U32(ctx, 31, 0x72BB34u);
    ctx->pc = 0x72BB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BB2Cu;
    // 0x72bb30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x72BB2Cu, 0x72BB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BB34u;
label_72bb34:
    // 0x72bb34: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72bb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72bb38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x72bb38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72bb3c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x72bb3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x72bb40: 0xc194668  jal         func_6519A0
    ctx->pc = 0x72BB40u;
    SET_GPR_U32(ctx, 31, 0x72BB48u);
    ctx->pc = 0x72BB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BB40u;
    // 0x72bb44: 0x2980b  movn        $s3, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x72BB40u, 0x72BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BB48u;
label_72bb48:
    // 0x72bb48: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72bb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72bb4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x72bb4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bb50: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x72bb50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x72bb54: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x72bb54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x72bb58: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x72bb58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x72bb5c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x72bb5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bb60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72bb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bb64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72BB64u;
    SET_GPR_U32(ctx, 31, 0x72BB6Cu);
    ctx->pc = 0x72BB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BB64u;
    // 0x72bb68: 0x2a00b  movn        $s4, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72BB64u, 0x72BB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BB6Cu;
label_72bb6c:
    // 0x72bb6c: 0xc194668  jal         func_6519A0
    ctx->pc = 0x72BB6Cu;
    SET_GPR_U32(ctx, 31, 0x72BB74u);
    ctx->pc = 0x72BB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BB6Cu;
    // 0x72bb70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x72BB6Cu, 0x72BB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BB74u;
label_72bb74:
    // 0x72bb74: 0xc194668  jal         func_6519A0
    ctx->pc = 0x72BB74u;
    SET_GPR_U32(ctx, 31, 0x72BB7Cu);
    ctx->pc = 0x72BB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BB74u;
    // 0x72bb78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x72BB74u, 0x72BB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BB7Cu;
label_72bb7c:
    // 0x72bb7c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x72bb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72bb80: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x72bb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x72bb84: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x72BB84u;
    {
        const bool branch_taken_0x72bb84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BB84u;
        // 0x72bb88: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bb84) {
            ctx->pc = 0x72BBD4u;
            goto label_72bbd4;
        }
    }
    ctx->pc = 0x72BB8Cu;
    // 0x72bb8c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x72bb8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x72bb90: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x72BB90u;
    {
        const bool branch_taken_0x72bb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BB90u;
        // 0x72bb94: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bb90) {
            ctx->pc = 0x72BBF4u;
            goto label_72bbf4;
        }
    }
    ctx->pc = 0x72BB98u;
    // 0x72bb98: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x72bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x72bb9c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72bb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72bba0: 0x24428ec0  addiu       $v0, $v0, -0x7140
    ctx->pc = 0x72bba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938304));
    // 0x72bba4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72bba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72bba8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72bba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72bbac: 0x800008  jr          $a0
    ctx->pc = 0x72BBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72BBB4u: goto label_72bbb4;
            case 0x72BBBCu: goto label_72bbbc;
            case 0x72BBC4u: goto label_72bbc4;
            case 0x72BBF4u: goto label_72bbf4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72BBACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72BBB4u;
label_72bbb4:
    // 0x72bbb4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72BBB4u;
    {
        const bool branch_taken_0x72bbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BBB4u;
        // 0x72bbb8: 0x3c110200  lui         $s1, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bbb4) {
            ctx->pc = 0x72BBC8u;
            goto label_72bbc8;
        }
    }
    ctx->pc = 0x72BBBCu;
label_72bbbc:
    // 0x72bbbc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72BBBCu;
    {
        const bool branch_taken_0x72bbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BBBCu;
        // 0x72bbc0: 0x3c110080  lui         $s1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bbbc) {
            ctx->pc = 0x72BBC8u;
            goto label_72bbc8;
        }
    }
    ctx->pc = 0x72BBC4u;
label_72bbc4:
    // 0x72bbc4: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x72bbc4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
label_72bbc8:
    // 0x72bbc8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x72bbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72bbcc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x72BBCCu;
    {
        const bool branch_taken_0x72bbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BBCCu;
        // 0x72bbd0: 0x36310004  ori         $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bbcc) {
            ctx->pc = 0x72BBF4u;
            goto label_72bbf4;
        }
    }
    ctx->pc = 0x72BBD4u;
label_72bbd4:
    // 0x72bbd4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x72bbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72bbd8: 0x14a40009  bne         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72BBD8u;
    {
        const bool branch_taken_0x72bbd8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x72BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BBD8u;
        // 0x72bbdc: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bbd8) {
            ctx->pc = 0x72BC00u;
            goto label_72bc00;
        }
    }
    ctx->pc = 0x72BBE0u;
    // 0x72bbe0: 0x3c111000  lui         $s1, 0x1000
    ctx->pc = 0x72bbe0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4096 << 16));
    // 0x72bbe4: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x72bbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x72bbe8: 0x36310004  ori         $s1, $s1, 0x4
    ctx->pc = 0x72bbe8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4);
    // 0x72bbec: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x72bbecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x72bbf0: 0x53880b  movn        $s1, $v0, $s3
    ctx->pc = 0x72bbf0u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_72bbf4:
    // 0x72bbf4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x72bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x72bbf8: 0x10a20002  beq         $a1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72BBF8u;
    {
        const bool branch_taken_0x72bbf8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x72BBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BBF8u;
        // 0x72bbfc: 0x3c020400  lui         $v0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bbf8) {
            ctx->pc = 0x72BC04u;
            goto label_72bc04;
        }
    }
    ctx->pc = 0x72BC00u;
label_72bc00:
    // 0x72bc00: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72bc00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_72bc04:
    // 0x72bc04: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72bc04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72bc08: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x72bc08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bc0c: 0x24a58de0  addiu       $a1, $a1, -0x7220
    ctx->pc = 0x72bc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938080));
    // 0x72bc10: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x72bc10u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bc14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72bc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bc18: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x72bc18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x72bc1c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x72bc1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x72bc20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72BC20u;
    SET_GPR_U32(ctx, 31, 0x72BC28u);
    ctx->pc = 0x72BC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BC20u;
    // 0x72bc24: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72BC20u, 0x72BC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BC28u;
label_72bc28:
    // 0x72bc28: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x72BC28u;
    {
        const bool branch_taken_0x72bc28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BC28u;
        // 0x72bc2c: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bc28) {
            ctx->pc = 0x72BC60u;
            goto label_72bc60;
        }
    }
    ctx->pc = 0x72BC30u;
    // 0x72bc30: 0x2442fb8c  addiu       $v0, $v0, -0x474
    ctx->pc = 0x72bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966156));
    // 0x72bc34: 0x2c4200f1  sltiu       $v0, $v0, 0xF1
    ctx->pc = 0x72bc34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)241) ? 1 : 0);
    // 0x72bc38: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72BC38u;
    {
        const bool branch_taken_0x72bc38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BC38u;
        // 0x72bc3c: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bc38) {
            ctx->pc = 0x72BC60u;
            goto label_72bc60;
        }
    }
    ctx->pc = 0x72BC40u;
    // 0x72bc40: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x72bc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72bc44: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72BC44u;
    {
        const bool branch_taken_0x72bc44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BC44u;
        // 0x72bc48: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bc44) {
            ctx->pc = 0x72BC54u;
            goto label_72bc54;
        }
    }
    ctx->pc = 0x72BC4Cu;
    // 0x72bc4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72BC4Cu;
    {
        const bool branch_taken_0x72bc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BC4Cu;
        // 0x72bc50: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bc4c) {
            ctx->pc = 0x72BC5Cu;
            goto label_72bc5c;
        }
    }
    ctx->pc = 0x72BC54u;
label_72bc54:
    // 0x72bc54: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x72BC54u;
    {
        const bool branch_taken_0x72bc54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BC54u;
        // 0x72bc58: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bc54) {
            ctx->pc = 0x72BC60u;
            goto label_72bc60;
        }
    }
    ctx->pc = 0x72BC5Cu;
label_72bc5c:
    // 0x72bc5c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72bc5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
label_72bc60:
    // 0x72bc60: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x72BC60u;
    {
        const bool branch_taken_0x72bc60 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x72BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BC60u;
        // 0x72bc64: 0x2402004b  addiu       $v0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bc60) {
            ctx->pc = 0x72BC74u;
            goto label_72bc74;
        }
    }
    ctx->pc = 0x72BC68u;
    // 0x72bc68: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x72bc68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x72bc6c: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72bc6cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x72bc70: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x72bc70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
label_72bc74:
    // 0x72bc74: 0x1242001e  beq         $s2, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x72BC74u;
    {
        const bool branch_taken_0x72bc74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x72BC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BC74u;
        // 0x72bc78: 0x2e42004c  sltiu       $v0, $s2, 0x4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bc74) {
            ctx->pc = 0x72BCF0u;
            goto label_72bcf0;
        }
    }
    ctx->pc = 0x72BC7Cu;
    // 0x72bc7c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72BC7Cu;
    {
        const bool branch_taken_0x72bc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BC7Cu;
        // 0x72bc80: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bc7c) {
            ctx->pc = 0x72BC9Cu;
            goto label_72bc9c;
        }
    }
    ctx->pc = 0x72BC84u;
    // 0x72bc84: 0x12420013  beq         $s2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x72BC84u;
    {
        const bool branch_taken_0x72bc84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x72BC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BC84u;
        // 0x72bc88: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bc84) {
            ctx->pc = 0x72BCD4u;
            goto label_72bcd4;
        }
    }
    ctx->pc = 0x72BC8Cu;
    // 0x72bc8c: 0x12420014  beq         $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x72BC8Cu;
    {
        const bool branch_taken_0x72bc8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x72BC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BC8Cu;
        // 0x72bc90: 0x36220008  ori         $v0, $s1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bc8c) {
            ctx->pc = 0x72BCE0u;
            goto label_72bce0;
        }
    }
    ctx->pc = 0x72BC94u;
    // 0x72bc94: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x72BC94u;
    {
        const bool branch_taken_0x72bc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72bc94) {
            ctx->pc = 0x72BD10u;
            goto label_72bd10;
        }
    }
    ctx->pc = 0x72BC9Cu;
label_72bc9c:
    // 0x72bc9c: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x72bc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x72bca0: 0x1242001b  beq         $s2, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x72BCA0u;
    {
        const bool branch_taken_0x72bca0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x72BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BCA0u;
        // 0x72bca4: 0x2e42007e  sltiu       $v0, $s2, 0x7E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)126) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bca0) {
            ctx->pc = 0x72BD10u;
            goto label_72bd10;
        }
    }
    ctx->pc = 0x72BCA8u;
    // 0x72bca8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72BCA8u;
    {
        const bool branch_taken_0x72bca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BCA8u;
        // 0x72bcac: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bca8) {
            ctx->pc = 0x72BCC0u;
            goto label_72bcc0;
        }
    }
    ctx->pc = 0x72BCB0u;
    // 0x72bcb0: 0x12420014  beq         $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x72BCB0u;
    {
        const bool branch_taken_0x72bcb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x72BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BCB0u;
        // 0x72bcb4: 0x36220800  ori         $v0, $s1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bcb0) {
            ctx->pc = 0x72BD04u;
            goto label_72bd04;
        }
    }
    ctx->pc = 0x72BCB8u;
    // 0x72bcb8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x72BCB8u;
    {
        const bool branch_taken_0x72bcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72bcb8) {
            ctx->pc = 0x72BD10u;
            goto label_72bd10;
        }
    }
    ctx->pc = 0x72BCC0u;
label_72bcc0:
    // 0x72bcc0: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x72bcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x72bcc4: 0x52420012  beql        $s2, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x72BCC4u;
    {
        const bool branch_taken_0x72bcc4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x72bcc4) {
            ctx->pc = 0x72BCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72BCC4u;
            // 0x72bcc8: 0x36312000  ori         $s1, $s1, 0x2000 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8192);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72BD10u;
            goto label_72bd10;
        }
    }
    ctx->pc = 0x72BCCCu;
    // 0x72bccc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x72BCCCu;
    {
        const bool branch_taken_0x72bccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72bccc) {
            ctx->pc = 0x72BD10u;
            goto label_72bd10;
        }
    }
    ctx->pc = 0x72BCD4u;
label_72bcd4:
    // 0x72bcd4: 0x36220400  ori         $v0, $s1, 0x400
    ctx->pc = 0x72bcd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1024);
    // 0x72bcd8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x72BCD8u;
    {
        const bool branch_taken_0x72bcd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BCD8u;
        // 0x72bcdc: 0x57880a  movz        $s1, $v0, $s7 (Delay Slot)
        if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bcd8) {
            ctx->pc = 0x72BD10u;
            goto label_72bd10;
        }
    }
    ctx->pc = 0x72BCE0u;
label_72bce0:
    // 0x72bce0: 0x54880b  movn        $s1, $v0, $s4
    ctx->pc = 0x72bce0u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x72bce4: 0x36230010  ori         $v1, $s1, 0x10
    ctx->pc = 0x72bce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
    // 0x72bce8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x72BCE8u;
    {
        const bool branch_taken_0x72bce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BCE8u;
        // 0x72bcec: 0x73880b  movn        $s1, $v1, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bce8) {
            ctx->pc = 0x72BD10u;
            goto label_72bd10;
        }
    }
    ctx->pc = 0x72BCF0u;
label_72bcf0:
    // 0x72bcf0: 0x36220020  ori         $v0, $s1, 0x20
    ctx->pc = 0x72bcf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
    // 0x72bcf4: 0x54880b  movn        $s1, $v0, $s4
    ctx->pc = 0x72bcf4u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x72bcf8: 0x36230040  ori         $v1, $s1, 0x40
    ctx->pc = 0x72bcf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)64);
    // 0x72bcfc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72BCFCu;
    {
        const bool branch_taken_0x72bcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BCFCu;
        // 0x72bd00: 0x73880b  movn        $s1, $v1, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bcfc) {
            ctx->pc = 0x72BD10u;
            goto label_72bd10;
        }
    }
    ctx->pc = 0x72BD04u;
label_72bd04:
    // 0x72bd04: 0x54880b  movn        $s1, $v0, $s4
    ctx->pc = 0x72bd04u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x72bd08: 0x36231000  ori         $v1, $s1, 0x1000
    ctx->pc = 0x72bd08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4096);
    // 0x72bd0c: 0x73880b  movn        $s1, $v1, $s3
    ctx->pc = 0x72bd0cu;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_72bd10:
    // 0x72bd10: 0xc1cae18  jal         func_72B860
    ctx->pc = 0x72BD10u;
    SET_GPR_U32(ctx, 31, 0x72BD18u);
    ctx->pc = 0x72B860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B860u, 0x72BD10u, 0x72BD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BD18u;
label_72bd18:
    // 0x72bd18: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x72bd18u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x72bd1c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x72bd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x72bd20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x72bd20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bd24: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x72bd24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x72bd28: 0x3c3100b  movn        $v0, $fp, $v1
    ctx->pc = 0x72bd28u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 30));
    // 0x72bd2c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x72bd2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x72bd30: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x72bd30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x72bd34: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x72bd34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x72bd38: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x72bd38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x72bd3c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x72bd3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x72bd40: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x72bd40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x72bd44: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x72bd44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72bd48: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x72bd48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72bd4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x72bd4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72bd50: 0x3e00008  jr          $ra
    ctx->pc = 0x72BD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BD50u;
        // 0x72bd54: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72BD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72BD58u;
}
