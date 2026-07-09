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

// Function: FUN_006dd638
// Address: 0x6dd638 - 0x6dd7c8
void FUN_006dd638_0x6dd638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dd638_0x6dd638");
#endif

    switch (ctx->pc) {
        case 0x6dd670u: goto label_6dd670;
        case 0x6dd6a0u: goto label_6dd6a0;
        case 0x6dd6b0u: goto label_6dd6b0;
        case 0x6dd6b8u: goto label_6dd6b8;
        case 0x6dd6d0u: goto label_6dd6d0;
        case 0x6dd6e8u: goto label_6dd6e8;
        case 0x6dd6f8u: goto label_6dd6f8;
        case 0x6dd700u: goto label_6dd700;
        case 0x6dd728u: goto label_6dd728;
        case 0x6dd744u: goto label_6dd744;
        case 0x6dd750u: goto label_6dd750;
        case 0x6dd774u: goto label_6dd774;
        default: break;
    }

    ctx->pc = 0x6dd638u;

    // 0x6dd638: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6dd638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6dd63c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6dd63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6dd640: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x6dd640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x6dd644: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6dd644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd648: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6dd648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6dd64c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6dd64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6dd650: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6dd650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6dd654: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6dd654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6dd658: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6dd658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6dd65c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6dd65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6dd660: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x6dd660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x6dd664: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6dd664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6dd668: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x6DD668u;
    SET_GPR_U32(ctx, 31, 0x6DD670u);
    ctx->pc = 0x6DD66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD668u;
    // 0x6dd66c: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x6DD668u, 0x6DD670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD670u;
label_6dd670:
    // 0x6dd670: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x6dd670u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd674: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6dd674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6dd678: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6dd678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6dd67c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6dd67cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6dd680: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6dd680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6dd684: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6dd684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6dd688: 0x1ae00043  blez        $s7, . + 4 + (0x43 << 2)
    ctx->pc = 0x6DD688u;
    {
        const bool branch_taken_0x6dd688 = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x6DD68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD688u;
        // 0x6dd68c: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd688) {
            ctx->pc = 0x6DD798u;
            goto label_6dd798;
        }
    }
    ctx->pc = 0x6DD690u;
    // 0x6dd690: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x6dd690u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6dd694: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x6dd694u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6dd698: 0x3c1e008f  lui         $fp, 0x8F
    ctx->pc = 0x6dd698u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)143 << 16));
    // 0x6dd69c: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x6dd69cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_6dd6a0:
    // 0x6dd6a0: 0x26150001  addiu       $s5, $s0, 0x1
    ctx->pc = 0x6dd6a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6dd6a4: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6dd6a4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6dd6a8: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6DD6A8u;
    SET_GPR_U32(ctx, 31, 0x6DD6B0u);
    ctx->pc = 0x6DD6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD6A8u;
    // 0x6dd6ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6DD6A8u, 0x6DD6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD6B0u;
label_6dd6b0:
    // 0x6dd6b0: 0xc19bcfa  jal         func_66F3E8
    ctx->pc = 0x6DD6B0u;
    SET_GPR_U32(ctx, 31, 0x6DD6B8u);
    ctx->pc = 0x6DD6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD6B0u;
    // 0x6dd6b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3E8u, 0x6DD6B0u, 0x6DD6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD6B8u;
label_6dd6b8:
    // 0x6dd6b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6dd6b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd6bc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6dd6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6dd6c0: 0x27c5b7c0  addiu       $a1, $fp, -0x4840
    ctx->pc = 0x6dd6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294948800));
    // 0x6dd6c4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6dd6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd6c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DD6C8u;
    SET_GPR_U32(ctx, 31, 0x6DD6D0u);
    ctx->pc = 0x6DD6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD6C8u;
    // 0x6dd6cc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DD6C8u, 0x6DD6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD6D0u;
label_6dd6d0:
    // 0x6dd6d0: 0x97b10010  lhu         $s1, 0x10($sp)
    ctx->pc = 0x6dd6d0u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dd6d4: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6DD6D4u;
    {
        const bool branch_taken_0x6dd6d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD6D4u;
        // 0x6dd6d8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd6d4) {
            ctx->pc = 0x6DD718u;
            goto label_6dd718;
        }
    }
    ctx->pc = 0x6DD6DCu;
    // 0x6dd6dc: 0x3c13008f  lui         $s3, 0x8F
    ctx->pc = 0x6dd6dcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)143 << 16));
    // 0x6dd6e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6dd6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd6e4: 0x0  nop
    ctx->pc = 0x6dd6e4u;
    // NOP
label_6dd6e8:
    // 0x6dd6e8: 0x2665b7f8  addiu       $a1, $s3, -0x4808
    ctx->pc = 0x6dd6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294948856));
    // 0x6dd6ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6dd6ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd6f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DD6F0u;
    SET_GPR_U32(ctx, 31, 0x6DD6F8u);
    ctx->pc = 0x6DD6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD6F0u;
    // 0x6dd6f4: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DD6F0u, 0x6DD6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD6F8u;
label_6dd6f8:
    // 0x6dd6f8: 0xc11d822  jal         func_476088
    ctx->pc = 0x6DD6F8u;
    SET_GPR_U32(ctx, 31, 0x6DD700u);
    ctx->pc = 0x6DD6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD6F8u;
    // 0x6dd6fc: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476088u, 0x6DD6F8u, 0x6DD700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD700u;
label_6dd700:
    // 0x6dd700: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6dd700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6dd704: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x6dd704u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6dd708: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x6dd708u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6dd70c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x6DD70Cu;
    {
        const bool branch_taken_0x6dd70c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DD710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD70Cu;
        // 0x6dd710: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd70c) {
            ctx->pc = 0x6DD6E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6dd6e8;
        }
    }
    ctx->pc = 0x6DD714u;
    // 0x6dd714: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6dd714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6dd718:
    // 0x6dd718: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DD718u;
    {
        const bool branch_taken_0x6dd718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DD71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD718u;
        // 0x6dd71c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd718) {
            ctx->pc = 0x6DD72Cu;
            goto label_6dd72c;
        }
    }
    ctx->pc = 0x6DD720u;
    // 0x6dd720: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6DD720u;
    SET_GPR_U32(ctx, 31, 0x6DD728u);
    ctx->pc = 0x6DD724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD720u;
    // 0x6dd724: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6DD720u, 0x6DD728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD728u;
label_6dd728:
    // 0x6dd728: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6dd728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_6dd72c:
    // 0x6dd72c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6dd72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd730: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6dd730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd734: 0x2445b818  addiu       $a1, $v0, -0x47E8
    ctx->pc = 0x6dd734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948888));
    // 0x6dd738: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x6dd738u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dd73c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DD73Cu;
    SET_GPR_U32(ctx, 31, 0x6DD744u);
    ctx->pc = 0x6DD740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD73Cu;
    // 0x6dd740: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DD73Cu, 0x6DD744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD744u;
label_6dd744:
    // 0x6dd744: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6dd744u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dd748: 0x1010c2  srl         $v0, $s0, 3
    ctx->pc = 0x6dd748u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
    // 0x6dd74c: 0x0  nop
    ctx->pc = 0x6dd74cu;
    // NOP
label_6dd750:
    // 0x6dd750: 0x32040007  andi        $a0, $s0, 0x7
    ctx->pc = 0x6dd750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x6dd754: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x6dd754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x6dd758: 0x912004  sllv        $a0, $s1, $a0
    ctx->pc = 0x6dd758u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), GPR_U32(ctx, 4) & 0x1F));
    // 0x6dd75c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6dd75cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6dd760: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x6dd760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x6dd764: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DD764u;
    {
        const bool branch_taken_0x6dd764 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x6DD768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD764u;
        // 0x6dd768: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd764) {
            ctx->pc = 0x6DD778u;
            goto label_6dd778;
        }
    }
    ctx->pc = 0x6DD76Cu;
    // 0x6dd76c: 0xc19e15c  jal         func_678570
    ctx->pc = 0x6DD76Cu;
    SET_GPR_U32(ctx, 31, 0x6DD774u);
    ctx->pc = 0x6DD770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DD76Cu;
    // 0x6dd770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678570u, 0x6DD76Cu, 0x6DD774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DD774u;
label_6dd774:
    // 0x6dd774: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6dd774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6dd778:
    // 0x6dd778: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x6dd778u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6dd77c: 0x2e030006  sltiu       $v1, $s0, 0x6
    ctx->pc = 0x6dd77cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6dd780: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x6DD780u;
    {
        const bool branch_taken_0x6dd780 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DD784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD780u;
        // 0x6dd784: 0x1010c2  srl         $v0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dd780) {
            ctx->pc = 0x6DD750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6dd750;
        }
    }
    ctx->pc = 0x6DD788u;
    // 0x6dd788: 0x32b000ff  andi        $s0, $s5, 0xFF
    ctx->pc = 0x6dd788u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x6dd78c: 0x217102a  slt         $v0, $s0, $s7
    ctx->pc = 0x6dd78cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x6dd790: 0x5440ffc3  bnel        $v0, $zero, . + 4 + (-0x3D << 2)
    ctx->pc = 0x6DD790u;
    {
        const bool branch_taken_0x6dd790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6dd790) {
            ctx->pc = 0x6DD794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DD790u;
            // 0x6dd794: 0x102600  sll         $a0, $s0, 24 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DD6A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6dd6a0;
        }
    }
    ctx->pc = 0x6DD798u;
label_6dd798:
    // 0x6dd798: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6dd798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6dd79c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6dd79cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6dd7a0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6dd7a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6dd7a4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6dd7a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6dd7a8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6dd7a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6dd7ac: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6dd7acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6dd7b0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6dd7b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6dd7b4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6dd7b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6dd7b8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x6dd7b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6dd7bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6dd7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dd7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6DD7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DD7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DD7C0u;
        // 0x6dd7c4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DD7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DD7C8u;
}
