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

// Function: sub_006F7698
// Address: 0x6f7698 - 0x6f7940
void sub_006F7698_0x6f7698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F7698_0x6f7698");
#endif

    switch (ctx->pc) {
        case 0x6f775cu: goto label_6f775c;
        case 0x6f7788u: goto label_6f7788;
        case 0x6f77a4u: goto label_6f77a4;
        case 0x6f7804u: goto label_6f7804;
        case 0x6f7818u: goto label_6f7818;
        case 0x6f782cu: goto label_6f782c;
        case 0x6f786cu: goto label_6f786c;
        case 0x6f7884u: goto label_6f7884;
        case 0x6f7898u: goto label_6f7898;
        case 0x6f78ccu: goto label_6f78cc;
        case 0x6f78e4u: goto label_6f78e4;
        case 0x6f7914u: goto label_6f7914;
        default: break;
    }

    ctx->pc = 0x6f7698u;

    // 0x6f7698: 0x8f82c78c  lw          $v0, -0x3874($gp)
    ctx->pc = 0x6f7698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952844)));
    // 0x6f769c: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6f769cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6f76a0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6f76a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6f76a4: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f76a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f76a8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x6f76a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x6f76ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f76acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6f76b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f76b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6f76b4: 0x24632a90  addiu       $v1, $v1, 0x2A90
    ctx->pc = 0x6f76b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10896));
    // 0x6f76b8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6f76b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6f76bc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6f76bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6f76c0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6f76c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6f76c4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x6f76c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6f76c8: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x6f76c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x6f76cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6f76ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f76d0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f76d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6f76d4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x6f76d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f76d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f76d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f76dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6f76dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f76e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f76e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6f76e4: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x6f76e4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6f76e8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x6f76e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6f76ec: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x6f76ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6f76f0: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x6f76f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x6f76f4: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x6F76F4u;
    {
        const bool branch_taken_0x6f76f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F76F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F76F4u;
        // 0x6f76f8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f76f4) {
            ctx->pc = 0x6F78A8u;
            goto label_6f78a8;
        }
    }
    ctx->pc = 0x6F76FCu;
    // 0x6f76fc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f76fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f7700: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f7700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6f7704: 0x24422870  addiu       $v0, $v0, 0x2870
    ctx->pc = 0x6f7704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10352));
    // 0x6f7708: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f7708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f770c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f770cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f7710: 0x800008  jr          $a0
    ctx->pc = 0x6F7710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F7718u: goto label_6f7718;
            case 0x6F7728u: goto label_6f7728;
            case 0x6F7738u: goto label_6f7738;
            case 0x6F7748u: goto label_6f7748;
            case 0x6F7774u: goto label_6f7774;
            case 0x6F77D4u: goto label_6f77d4;
            case 0x6F77E4u: goto label_6f77e4;
            case 0x6F77F4u: goto label_6f77f4;
            case 0x6F7838u: goto label_6f7838;
            case 0x6F7848u: goto label_6f7848;
            case 0x6F7858u: goto label_6f7858;
            case 0x6F7874u: goto label_6f7874;
            case 0x6F78A0u: goto label_6f78a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7710u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F7718u;
label_6f7718:
    // 0x6f7718: 0x3c046179  lui         $a0, 0x6179
    ctx->pc = 0x6f7718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24953 << 16));
    // 0x6f771c: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f771cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f7720: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6F7720u;
    {
        const bool branch_taken_0x6f7720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7720u;
        // 0x6f7724: 0x34847567  ori         $a0, $a0, 0x7567 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)30055);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7720) {
            ctx->pc = 0x6F7864u;
            goto label_6f7864;
        }
    }
    ctx->pc = 0x6F7728u;
label_6f7728:
    // 0x6f7728: 0x3c046179  lui         $a0, 0x6179
    ctx->pc = 0x6f7728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24953 << 16));
    // 0x6f772c: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f772cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f7730: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x6F7730u;
    {
        const bool branch_taken_0x6f7730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7730u;
        // 0x6f7734: 0x34846367  ori         $a0, $a0, 0x6367 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25447);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7730) {
            ctx->pc = 0x6F7864u;
            goto label_6f7864;
        }
    }
    ctx->pc = 0x6F7738u;
label_6f7738:
    // 0x6f7738: 0x3c046179  lui         $a0, 0x6179
    ctx->pc = 0x6f7738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24953 << 16));
    // 0x6f773c: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f773cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f7740: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6F7740u;
    {
        const bool branch_taken_0x6f7740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7740u;
        // 0x6f7744: 0x34846167  ori         $a0, $a0, 0x6167 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24935);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7740) {
            ctx->pc = 0x6F7864u;
            goto label_6f7864;
        }
    }
    ctx->pc = 0x6F7748u;
label_6f7748:
    // 0x6f7748: 0x3c047461  lui         $a0, 0x7461
    ctx->pc = 0x6f7748u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29793 << 16));
    // 0x6f774c: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f774cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f7750: 0x34847567  ori         $a0, $a0, 0x7567
    ctx->pc = 0x6f7750u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)30055);
    // 0x6f7754: 0xc1bdd98  jal         func_6F7660
    ctx->pc = 0x6F7754u;
    SET_GPR_U32(ctx, 31, 0x6F775Cu);
    ctx->pc = 0x6F7758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7754u;
    // 0x6f7758: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7660u, 0x6F7754u, 0x6F775Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F775Cu;
label_6f775c:
    // 0x6f775c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f775cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7760: 0x1a000019  blez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6F7760u;
    {
        const bool branch_taken_0x6f7760 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x6F7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7760u;
        // 0x6f7764: 0x3c046179  lui         $a0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7760) {
            ctx->pc = 0x6F77C8u;
            goto label_6f77c8;
        }
    }
    ctx->pc = 0x6F7768u;
    // 0x6f7768: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f7768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f776c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6F776Cu;
    {
        const bool branch_taken_0x6f776c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F776Cu;
        // 0x6f7770: 0x34847567  ori         $a0, $a0, 0x7567 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)30055);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f776c) {
            ctx->pc = 0x6F779Cu;
            goto label_6f779c;
        }
    }
    ctx->pc = 0x6F7774u;
label_6f7774:
    // 0x6f7774: 0x3c046163  lui         $a0, 0x6163
    ctx->pc = 0x6f7774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24931 << 16));
    // 0x6f7778: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f7778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f777c: 0x34846367  ori         $a0, $a0, 0x6367
    ctx->pc = 0x6f777cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25447);
    // 0x6f7780: 0xc1bdd98  jal         func_6F7660
    ctx->pc = 0x6F7780u;
    SET_GPR_U32(ctx, 31, 0x6F7788u);
    ctx->pc = 0x6F7784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7780u;
    // 0x6f7784: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7660u, 0x6F7780u, 0x6F7788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7788u;
label_6f7788:
    // 0x6f7788: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f7788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f778c: 0x1a00000e  blez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F778Cu;
    {
        const bool branch_taken_0x6f778c = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x6F7790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F778Cu;
        // 0x6f7790: 0x3c046179  lui         $a0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f778c) {
            ctx->pc = 0x6F77C8u;
            goto label_6f77c8;
        }
    }
    ctx->pc = 0x6F7794u;
    // 0x6f7794: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f7794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f7798: 0x34846367  ori         $a0, $a0, 0x6367
    ctx->pc = 0x6f7798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25447);
label_6f779c:
    // 0x6f779c: 0xc1bdd98  jal         func_6F7660
    ctx->pc = 0x6F779Cu;
    SET_GPR_U32(ctx, 31, 0x6F77A4u);
    ctx->pc = 0x6F7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7660u, 0x6F779Cu, 0x6F77A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F77A4u;
label_6f77a4:
    // 0x6f77a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6f77a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6f77a8: 0x0  nop
    ctx->pc = 0x6f77a8u;
    // NOP
    // 0x6f77ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6f77acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6f77b0: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x6f77b0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6f77b4: 0x0  nop
    ctx->pc = 0x6f77b4u;
    // NOP
    // 0x6f77b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6f77b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6f77bc: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x6f77bcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[20] = ctx->f[1] / ctx->f[0];
    // 0x6f77c0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6F77C0u;
    {
        const bool branch_taken_0x6f77c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f77c0) {
            ctx->pc = 0x6F78A8u;
            goto label_6f78a8;
        }
    }
    ctx->pc = 0x6F77C8u;
label_6f77c8:
    // 0x6f77c8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x6f77c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6f77cc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6F77CCu;
    {
        const bool branch_taken_0x6f77cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f77cc) {
            ctx->pc = 0x6F78A8u;
            goto label_6f78a8;
        }
    }
    ctx->pc = 0x6F77D4u;
label_6f77d4:
    // 0x6f77d4: 0x3c047461  lui         $a0, 0x7461
    ctx->pc = 0x6f77d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29793 << 16));
    // 0x6f77d8: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f77d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f77dc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6F77DCu;
    {
        const bool branch_taken_0x6f77dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F77E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F77DCu;
        // 0x6f77e0: 0x34847567  ori         $a0, $a0, 0x7567 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)30055);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f77dc) {
            ctx->pc = 0x6F7864u;
            goto label_6f7864;
        }
    }
    ctx->pc = 0x6F77E4u;
label_6f77e4:
    // 0x6f77e4: 0x3c046163  lui         $a0, 0x6163
    ctx->pc = 0x6f77e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24931 << 16));
    // 0x6f77e8: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f77e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f77ec: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6F77ECu;
    {
        const bool branch_taken_0x6f77ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F77F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F77ECu;
        // 0x6f77f0: 0x34846367  ori         $a0, $a0, 0x6367 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25447);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f77ec) {
            ctx->pc = 0x6F7864u;
            goto label_6f7864;
        }
    }
    ctx->pc = 0x6F77F4u;
label_6f77f4:
    // 0x6f77f4: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f77f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f77f8: 0x3c046474  lui         $a0, 0x6474
    ctx->pc = 0x6f77f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25716 << 16));
    // 0x6f77fc: 0xc1bdd98  jal         func_6F7660
    ctx->pc = 0x6F77FCu;
    SET_GPR_U32(ctx, 31, 0x6F7804u);
    ctx->pc = 0x6F7800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F77FCu;
    // 0x6f7800: 0x34846367  ori         $a0, $a0, 0x6367 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25447);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7660u, 0x6F77FCu, 0x6F7804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7804u;
label_6f7804:
    // 0x6f7804: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f7804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f7808: 0x3c046474  lui         $a0, 0x6474
    ctx->pc = 0x6f7808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25716 << 16));
    // 0x6f780c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f780cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7810: 0xc1bdd98  jal         func_6F7660
    ctx->pc = 0x6F7810u;
    SET_GPR_U32(ctx, 31, 0x6F7818u);
    ctx->pc = 0x6F7814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7810u;
    // 0x6f7814: 0x34847567  ori         $a0, $a0, 0x7567 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)30055);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7660u, 0x6F7810u, 0x6F7818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7818u;
label_6f7818:
    // 0x6f7818: 0x3c046474  lui         $a0, 0x6474
    ctx->pc = 0x6f7818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25716 << 16));
    // 0x6f781c: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f781cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f7820: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6f7820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7824: 0xc1bdd98  jal         func_6F7660
    ctx->pc = 0x6F7824u;
    SET_GPR_U32(ctx, 31, 0x6F782Cu);
    ctx->pc = 0x6F7828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7824u;
    // 0x6f7828: 0x34846167  ori         $a0, $a0, 0x6167 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24935);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7660u, 0x6F7824u, 0x6F782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F782Cu;
label_6f782c:
    // 0x6f782c: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x6f782cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x6f7830: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6F7830u;
    {
        const bool branch_taken_0x6f7830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7830u;
        // 0x6f7834: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7830) {
            ctx->pc = 0x6F78A8u;
            goto label_6f78a8;
        }
    }
    ctx->pc = 0x6F7838u;
label_6f7838:
    // 0x6f7838: 0x3c046d63  lui         $a0, 0x6D63
    ctx->pc = 0x6f7838u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28003 << 16));
    // 0x6f783c: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f783cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f7840: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6F7840u;
    {
        const bool branch_taken_0x6f7840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7840u;
        // 0x6f7844: 0x34846167  ori         $a0, $a0, 0x6167 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24935);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7840) {
            ctx->pc = 0x6F7864u;
            goto label_6f7864;
        }
    }
    ctx->pc = 0x6F7848u;
label_6f7848:
    // 0x6f7848: 0x3c046b73  lui         $a0, 0x6B73
    ctx->pc = 0x6f7848u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27507 << 16));
    // 0x6f784c: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f784cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f7850: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6F7850u;
    {
        const bool branch_taken_0x6f7850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7850u;
        // 0x6f7854: 0x34846c67  ori         $a0, $a0, 0x6C67 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27751);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7850) {
            ctx->pc = 0x6F7864u;
            goto label_6f7864;
        }
    }
    ctx->pc = 0x6F7858u;
label_6f7858:
    // 0x6f7858: 0x3c046174  lui         $a0, 0x6174
    ctx->pc = 0x6f7858u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24948 << 16));
    // 0x6f785c: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f785cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f7860: 0x34846467  ori         $a0, $a0, 0x6467
    ctx->pc = 0x6f7860u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25703);
label_6f7864:
    // 0x6f7864: 0xc1bdd98  jal         func_6F7660
    ctx->pc = 0x6F7864u;
    SET_GPR_U32(ctx, 31, 0x6F786Cu);
    ctx->pc = 0x6F7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7660u, 0x6F7864u, 0x6F786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F786Cu;
label_6f786c:
    // 0x6f786c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6F786Cu;
    {
        const bool branch_taken_0x6f786c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F7870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F786Cu;
        // 0x6f7870: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f786c) {
            ctx->pc = 0x6F78A8u;
            goto label_6f78a8;
        }
    }
    ctx->pc = 0x6F7874u;
label_6f7874:
    // 0x6f7874: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f7874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f7878: 0x3c046e69  lui         $a0, 0x6E69
    ctx->pc = 0x6f7878u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28265 << 16));
    // 0x6f787c: 0xc1bdd98  jal         func_6F7660
    ctx->pc = 0x6F787Cu;
    SET_GPR_U32(ctx, 31, 0x6F7884u);
    ctx->pc = 0x6F7880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F787Cu;
    // 0x6f7880: 0x34847367  ori         $a0, $a0, 0x7367 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29543);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7660u, 0x6F787Cu, 0x6F7884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7884u;
label_6f7884:
    // 0x6f7884: 0x3c046e69  lui         $a0, 0x6E69
    ctx->pc = 0x6f7884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28265 << 16));
    // 0x6f7888: 0x8f85c788  lw          $a1, -0x3878($gp)
    ctx->pc = 0x6f7888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952840)));
    // 0x6f788c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f788cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7890: 0xc1bdd98  jal         func_6F7660
    ctx->pc = 0x6F7890u;
    SET_GPR_U32(ctx, 31, 0x6F7898u);
    ctx->pc = 0x6F7894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7890u;
    // 0x6f7894: 0x34846167  ori         $a0, $a0, 0x6167 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24935);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7660u, 0x6F7890u, 0x6F7898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7898u;
label_6f7898:
    // 0x6f7898: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F7898u;
    {
        const bool branch_taken_0x6f7898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7898u;
        // 0x6f789c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7898) {
            ctx->pc = 0x6F78A8u;
            goto label_6f78a8;
        }
    }
    ctx->pc = 0x6F78A0u;
label_6f78a0:
    // 0x6f78a0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6F78A0u;
    {
        const bool branch_taken_0x6f78a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F78A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F78A0u;
        // 0x6f78a4: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f78a0) {
            ctx->pc = 0x6F7914u;
            goto label_6f7914;
        }
    }
    ctx->pc = 0x6F78A8u;
label_6f78a8:
    // 0x6f78a8: 0x12800010  beqz        $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F78A8u;
    {
        const bool branch_taken_0x6f78a8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F78ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F78A8u;
        // 0x6f78ac: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f78a8) {
            ctx->pc = 0x6F78ECu;
            goto label_6f78ec;
        }
    }
    ctx->pc = 0x6F78B0u;
    // 0x6f78b0: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x6f78b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6f78b4: 0x2442d938  addiu       $v0, $v0, -0x26C8
    ctx->pc = 0x6f78b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957368));
    // 0x6f78b8: 0x3c11008f  lui         $s1, 0x8F
    ctx->pc = 0x6f78b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)143 << 16));
    // 0x6f78bc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6f78bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6f78c0: 0x26312860  addiu       $s1, $s1, 0x2860
    ctx->pc = 0x6f78c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10336));
    // 0x6f78c4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6F78C4u;
    SET_GPR_U32(ctx, 31, 0x6F78CCu);
    ctx->pc = 0x6F78C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F78C4u;
    // 0x6f78c8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6F78C4u, 0x6F78CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F78CCu;
label_6f78cc:
    // 0x6f78cc: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6f78ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f78d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f78d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f78d4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6f78d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f78d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f78d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f78dc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F78DCu;
    SET_GPR_U32(ctx, 31, 0x6F78E4u);
    ctx->pc = 0x6F78E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F78DCu;
    // 0x6f78e0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F78DCu, 0x6F78E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F78E4u;
label_6f78e4:
    // 0x6f78e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6F78E4u;
    {
        const bool branch_taken_0x6f78e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F78E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F78E4u;
        // 0x6f78e8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f78e4) {
            ctx->pc = 0x6F7918u;
            goto label_6f7918;
        }
    }
    ctx->pc = 0x6F78ECu;
label_6f78ec:
    // 0x6f78ec: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x6f78ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6f78f0: 0x2442d938  addiu       $v0, $v0, -0x26C8
    ctx->pc = 0x6f78f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957368));
    // 0x6f78f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f78f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f78f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f78f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f78fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f78fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7900: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6f7900u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f7904: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6f7904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7908: 0x24c69f00  addiu       $a2, $a2, -0x6100
    ctx->pc = 0x6f7908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942464));
    // 0x6f790c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F790Cu;
    SET_GPR_U32(ctx, 31, 0x6F7914u);
    ctx->pc = 0x6F7910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F790Cu;
    // 0x6f7910: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F790Cu, 0x6F7914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7914u;
label_6f7914:
    // 0x6f7914: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f7914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6f7918:
    // 0x6f7918: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f7918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f791c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f791cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f7920: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f7920u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f7924: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6f7924u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f7928: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6f7928u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f792c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f792cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f7930: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x6f7930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6f7934: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7934u;
        // 0x6f7938: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F793Cu;
    // 0x6f793c: 0x0  nop
    ctx->pc = 0x6f793cu;
    // NOP
}
