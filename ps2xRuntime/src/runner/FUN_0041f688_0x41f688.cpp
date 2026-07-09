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

// Function: FUN_0041f688
// Address: 0x41f688 - 0x41fb5c
void FUN_0041f688_0x41f688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041f688_0x41f688");
#endif

    switch (ctx->pc) {
        case 0x41f6b4u: goto label_41f6b4;
        case 0x41f6c4u: goto label_41f6c4;
        case 0x41f6d0u: goto label_41f6d0;
        case 0x41f750u: goto label_41f750;
        case 0x41f76cu: goto label_41f76c;
        case 0x41f778u: goto label_41f778;
        case 0x41f780u: goto label_41f780;
        case 0x41f790u: goto label_41f790;
        case 0x41f7fcu: goto label_41f7fc;
        case 0x41f860u: goto label_41f860;
        case 0x41f89cu: goto label_41f89c;
        case 0x41f8ecu: goto label_41f8ec;
        case 0x41f900u: goto label_41f900;
        case 0x41f908u: goto label_41f908;
        case 0x41f910u: goto label_41f910;
        case 0x41f918u: goto label_41f918;
        case 0x41f948u: goto label_41f948;
        case 0x41f968u: goto label_41f968;
        case 0x41f978u: goto label_41f978;
        case 0x41f980u: goto label_41f980;
        case 0x41f98cu: goto label_41f98c;
        case 0x41f994u: goto label_41f994;
        case 0x41f99cu: goto label_41f99c;
        case 0x41fa78u: goto label_41fa78;
        case 0x41fa8cu: goto label_41fa8c;
        case 0x41faa4u: goto label_41faa4;
        case 0x41fab8u: goto label_41fab8;
        case 0x41fac4u: goto label_41fac4;
        case 0x41faccu: goto label_41facc;
        case 0x41fadcu: goto label_41fadc;
        case 0x41fae4u: goto label_41fae4;
        case 0x41faf4u: goto label_41faf4;
        case 0x41fb08u: goto label_41fb08;
        case 0x41fb14u: goto label_41fb14;
        case 0x41fb1cu: goto label_41fb1c;
        case 0x41fb2cu: goto label_41fb2c;
        default: break;
    }

    ctx->pc = 0x41f688u;

    // 0x41f688: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x41f688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x41f68c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x41f68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x41f690: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x41f690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x41f694: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x41f694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f698: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x41f698u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x41f69c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x41f69cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f6a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x41f6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x41f6a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x41f6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x41f6a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f6ac: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41F6ACu;
    SET_GPR_U32(ctx, 31, 0x41F6B4u);
    ctx->pc = 0x41F6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F6ACu;
    // 0x41f6b0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41F6ACu, 0x41F6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F6B4u;
label_41f6b4:
    // 0x41f6b4: 0x56420122  bnel        $s2, $v0, . + 4 + (0x122 << 2)
    ctx->pc = 0x41F6B4u;
    {
        const bool branch_taken_0x41f6b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x41f6b4) {
            ctx->pc = 0x41F6B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F6B4u;
            // 0x41f6b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FB40u;
            goto label_41fb40;
        }
    }
    ctx->pc = 0x41F6BCu;
    // 0x41f6bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41F6BCu;
    SET_GPR_U32(ctx, 31, 0x41F6C4u);
    ctx->pc = 0x41F6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F6BCu;
    // 0x41f6c0: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41F6BCu, 0x41F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F6C4u;
label_41f6c4:
    // 0x41f6c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41f6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f6c8: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x41F6C8u;
    SET_GPR_U32(ctx, 31, 0x41F6D0u);
    ctx->pc = 0x41F6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F6C8u;
    // 0x41f6cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x41F6C8u, 0x41F6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F6D0u;
label_41f6d0:
    // 0x41f6d0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x41f6d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x41f6d4: 0x2603ffa9  addiu       $v1, $s0, -0x57
    ctx->pc = 0x41f6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967209));
    // 0x41f6d8: 0x2c620041  sltiu       $v0, $v1, 0x41
    ctx->pc = 0x41f6d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x41f6dc: 0x104000df  beqz        $v0, . + 4 + (0xDF << 2)
    ctx->pc = 0x41F6DCu;
    {
        const bool branch_taken_0x41f6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F6DCu;
        // 0x41f6e0: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f6dc) {
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41F6E4u;
    // 0x41f6e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x41f6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x41f6e8: 0x24427cd0  addiu       $v0, $v0, 0x7CD0
    ctx->pc = 0x41f6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31952));
    // 0x41f6ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41f6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41f6f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x41f6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x41f6f4: 0x800008  jr          $a0
    ctx->pc = 0x41F6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x41F6FCu: goto label_41f6fc;
            case 0x41F798u: goto label_41f798;
            case 0x41F7FCu: goto label_41f7fc;
            case 0x41F9A4u: goto label_41f9a4;
            case 0x41F9C4u: goto label_41f9c4;
            case 0x41F9E4u: goto label_41f9e4;
            case 0x41FA04u: goto label_41fa04;
            case 0x41FA24u: goto label_41fa24;
            case 0x41FA44u: goto label_41fa44;
            case 0x41FA5Cu: goto label_41fa5c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F6F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x41F6FCu;
label_41f6fc:
    // 0x41f6fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41f6fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41f700: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41f700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f704: 0x0  nop
    ctx->pc = 0x41f704u;
    // NOP
    // 0x41f708: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x41f708u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f70c: 0x0  nop
    ctx->pc = 0x41f70cu;
    // NOP
    // 0x41f710: 0x450000d2  bc1f        . + 4 + (0xD2 << 2)
    ctx->pc = 0x41F710u;
    {
        const bool branch_taken_0x41f710 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F710u;
        // 0x41f714: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f710) {
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41F718u;
    // 0x41f718: 0x26503938  addiu       $s0, $s2, 0x3938
    ctx->pc = 0x41f718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 14648));
    // 0x41f71c: 0x9202001f  lbu         $v0, 0x1F($s0)
    ctx->pc = 0x41f71cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 31)));
    // 0x41f720: 0x144000cf  bnez        $v0, . + 4 + (0xCF << 2)
    ctx->pc = 0x41F720u;
    {
        const bool branch_taken_0x41f720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F720u;
        // 0x41f724: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f720) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F728u;
    // 0x41f728: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x41f728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41f72c: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x41f72cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x41f730: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41f730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f734: 0x0  nop
    ctx->pc = 0x41f734u;
    // NOP
    // 0x41f738: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41f738u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f73c: 0x0  nop
    ctx->pc = 0x41f73cu;
    // NOP
    // 0x41f740: 0x450000c7  bc1f        . + 4 + (0xC7 << 2)
    ctx->pc = 0x41F740u;
    {
        const bool branch_taken_0x41f740 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41f740) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F748u;
    // 0x41f748: 0xc1548a6  jal         func_552298
    ctx->pc = 0x41F748u;
    SET_GPR_U32(ctx, 31, 0x41F750u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x41F748u, 0x41F750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F750u;
label_41f750:
    // 0x41f750: 0x144000c3  bnez        $v0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x41F750u;
    {
        const bool branch_taken_0x41f750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F750u;
        // 0x41f754: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f750) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F758u;
    // 0x41f758: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x41f758u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x41f75c: 0x8e317574  lw          $s1, 0x7574($s1)
    ctx->pc = 0x41f75cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x907574u));
    // 0x41f760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41f760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41f764: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41F764u;
    SET_GPR_U32(ctx, 31, 0x41F76Cu);
    ctx->pc = 0x41F768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F764u;
    // 0x41f768: 0xa202001f  sb          $v0, 0x1F($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41F764u, 0x41F76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F76Cu;
label_41f76c:
    // 0x41f76c: 0x96453938  lhu         $a1, 0x3938($s2)
    ctx->pc = 0x41f76cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14648)));
    // 0x41f770: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41F770u;
    SET_GPR_U32(ctx, 31, 0x41F778u);
    ctx->pc = 0x41F774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F770u;
    // 0x41f774: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41F770u, 0x41F778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F778u;
label_41f778:
    // 0x41f778: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x41F778u;
    SET_GPR_U32(ctx, 31, 0x41F780u);
    ctx->pc = 0x41F77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F778u;
    // 0x41f77c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x41F778u, 0x41F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F780u;
label_41f780:
    // 0x41f780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41f780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f784: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41f784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f788: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x41F788u;
    SET_GPR_U32(ctx, 31, 0x41F790u);
    ctx->pc = 0x41F78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F788u;
    // 0x41f78c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x41F788u, 0x41F790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F790u;
label_41f790:
    // 0x41f790: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x41F790u;
    {
        const bool branch_taken_0x41f790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F790u;
        // 0x41f794: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f790) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F798u;
label_41f798:
    // 0x41f798: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x41F798u;
    {
        const bool branch_taken_0x41f798 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F798u;
        // 0x41f79c: 0x24020095  addiu       $v0, $zero, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f798) {
            ctx->pc = 0x41F7A4u;
            goto label_41f7a4;
        }
    }
    ctx->pc = 0x41F7A0u;
    // 0x41f7a0: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x41f7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
label_41f7a4:
    // 0x41f7a4: 0x520200ae  beql        $s0, $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x41F7A4u;
    {
        const bool branch_taken_0x41f7a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x41f7a4) {
            ctx->pc = 0x41F7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F7A4u;
            // 0x41f7a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F7ACu;
    // 0x41f7ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41f7acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41f7b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41f7b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f7b4: 0x0  nop
    ctx->pc = 0x41f7b4u;
    // NOP
    // 0x41f7b8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41f7b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f7bc: 0x0  nop
    ctx->pc = 0x41f7bcu;
    // NOP
    // 0x41f7c0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x41F7C0u;
    {
        const bool branch_taken_0x41f7c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F7C0u;
        // 0x41f7c4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f7c0) {
            ctx->pc = 0x41F7FCu;
            goto label_41f7fc;
        }
    }
    ctx->pc = 0x41F7C8u;
    // 0x41f7c8: 0x24453938  addiu       $a1, $v0, 0x3938
    ctx->pc = 0x41f7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x41f7cc: 0x90a30028  lbu         $v1, 0x28($a1)
    ctx->pc = 0x41f7ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x41f7d0: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x41F7D0u;
    {
        const bool branch_taken_0x41f7d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F7D0u;
        // 0x41f7d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f7d0) {
            ctx->pc = 0x41F7FCu;
            goto label_41f7fc;
        }
    }
    ctx->pc = 0x41F7D8u;
    // 0x41f7d8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x41f7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x41f7dc: 0xa0a40028  sb          $a0, 0x28($a1)
    ctx->pc = 0x41f7dcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x41f7e0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x41f7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x41f7e4: 0x24424650  addiu       $v0, $v0, 0x4650
    ctx->pc = 0x41f7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18000));
    // 0x41f7e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41f7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f7ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41f7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41f7f0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x41f7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41f7f4: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x41F7F4u;
    SET_GPR_U32(ctx, 31, 0x41F7FCu);
    ctx->pc = 0x41F7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F7F4u;
    // 0x41f7f8: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x41F7F4u, 0x41F7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F7FCu;
label_41f7fc:
    // 0x41f7fc: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x41F7FCu;
    {
        const bool branch_taken_0x41f7fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F7FCu;
        // 0x41f800: 0x24020097  addiu       $v0, $zero, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f7fc) {
            ctx->pc = 0x41F808u;
            goto label_41f808;
        }
    }
    ctx->pc = 0x41F804u;
    // 0x41f804: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x41f804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
label_41f808:
    // 0x41f808: 0x12020095  beq         $s0, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x41F808u;
    {
        const bool branch_taken_0x41f808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x41F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F808u;
        // 0x41f80c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f808) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F810u;
    // 0x41f810: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41f810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41f814: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41f814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f818: 0x0  nop
    ctx->pc = 0x41f818u;
    // NOP
    // 0x41f81c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41f81cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f820: 0x0  nop
    ctx->pc = 0x41f820u;
    // NOP
    // 0x41f824: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x41F824u;
    {
        const bool branch_taken_0x41f824 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41F828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F824u;
        // 0x41f828: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f824) {
            ctx->pc = 0x41F860u;
            goto label_41f860;
        }
    }
    ctx->pc = 0x41F82Cu;
    // 0x41f82c: 0x26053938  addiu       $a1, $s0, 0x3938
    ctx->pc = 0x41f82cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 14648));
    // 0x41f830: 0x90a20028  lbu         $v0, 0x28($a1)
    ctx->pc = 0x41f830u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x41f834: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x41F834u;
    {
        const bool branch_taken_0x41f834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F834u;
        // 0x41f838: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f834) {
            ctx->pc = 0x41F860u;
            goto label_41f860;
        }
    }
    ctx->pc = 0x41F83Cu;
    // 0x41f83c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x41f83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x41f840: 0xa0a40028  sb          $a0, 0x28($a1)
    ctx->pc = 0x41f840u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 40), (uint8_t)GPR_U32(ctx, 4));
    // 0x41f844: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x41f844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x41f848: 0x24424650  addiu       $v0, $v0, 0x4650
    ctx->pc = 0x41f848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18000));
    // 0x41f84c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41f84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f850: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41f850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41f854: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x41f854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41f858: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x41F858u;
    SET_GPR_U32(ctx, 31, 0x41F860u);
    ctx->pc = 0x41F85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F858u;
    // 0x41f85c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x41F858u, 0x41F860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F860u;
label_41f860:
    // 0x41f860: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41f860u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f864: 0x0  nop
    ctx->pc = 0x41f864u;
    // NOP
    // 0x41f868: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41f868u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f86c: 0x0  nop
    ctx->pc = 0x41f86cu;
    // NOP
    // 0x41f870: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x41F870u;
    {
        const bool branch_taken_0x41f870 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F870u;
        // 0x41f874: 0x26043938  addiu       $a0, $s0, 0x3938 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 14648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f870) {
            ctx->pc = 0x41F89Cu;
            goto label_41f89c;
        }
    }
    ctx->pc = 0x41F878u;
    // 0x41f878: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x41f878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x41f87c: 0xa0800028  sb          $zero, 0x28($a0)
    ctx->pc = 0x41f87cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x41f880: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x41f880u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x41f884: 0x24424640  addiu       $v0, $v0, 0x4640
    ctx->pc = 0x41f884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
    // 0x41f888: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41f888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f88c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41f88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41f890: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x41f890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41f894: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x41F894u;
    SET_GPR_U32(ctx, 31, 0x41F89Cu);
    ctx->pc = 0x41F898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F894u;
    // 0x41f898: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x41F894u, 0x41F89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F89Cu;
label_41f89c:
    // 0x41f89c: 0x26043938  addiu       $a0, $s0, 0x3938
    ctx->pc = 0x41f89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 14648));
    // 0x41f8a0: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x41f8a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x41f8a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41f8a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41f8a8: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x41f8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41f8ac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41f8acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f8b0: 0x0  nop
    ctx->pc = 0x41f8b0u;
    // NOP
    // 0x41f8b4: 0x4500006a  bc1f        . + 4 + (0x6A << 2)
    ctx->pc = 0x41F8B4u;
    {
        const bool branch_taken_0x41f8b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F8B4u;
        // 0x41f8b8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f8b4) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F8BCu;
    // 0x41f8bc: 0x9082001f  lbu         $v0, 0x1F($a0)
    ctx->pc = 0x41f8bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 31)));
    // 0x41f8c0: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x41F8C0u;
    {
        const bool branch_taken_0x41f8c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F8C0u;
        // 0x41f8c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f8c0) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F8C8u;
    // 0x41f8c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41f8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41f8cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41f8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f8d0: 0x0  nop
    ctx->pc = 0x41f8d0u;
    // NOP
    // 0x41f8d4: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x41f8d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f8d8: 0x0  nop
    ctx->pc = 0x41f8d8u;
    // NOP
    // 0x41f8dc: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x41F8DCu;
    {
        const bool branch_taken_0x41f8dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41f8dc) {
            ctx->pc = 0x41F960u;
            goto label_41f960;
        }
    }
    ctx->pc = 0x41F8E4u;
    // 0x41f8e4: 0xc1548a6  jal         func_552298
    ctx->pc = 0x41F8E4u;
    SET_GPR_U32(ctx, 31, 0x41F8ECu);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x41F8E4u, 0x41F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F8ECu;
label_41f8ec:
    // 0x41f8ec: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x41F8ECu;
    {
        const bool branch_taken_0x41f8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F8ECu;
        // 0x41f8f0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f8ec) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F8F4u;
    // 0x41f8f4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x41f8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x41f8f8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41F8F8u;
    SET_GPR_U32(ctx, 31, 0x41F900u);
    ctx->pc = 0x41F8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F8F8u;
    // 0x41f8fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41F8F8u, 0x41F900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F900u;
label_41f900:
    // 0x41f900: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x41F900u;
    SET_GPR_U32(ctx, 31, 0x41F908u);
    ctx->pc = 0x41F904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F900u;
    // 0x41f904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x41F900u, 0x41F908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F908u;
label_41f908:
    // 0x41f908: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f90c: 0x0  nop
    ctx->pc = 0x41f90cu;
    // NOP
label_41f910:
    // 0x41f910: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41F910u;
    SET_GPR_U32(ctx, 31, 0x41F918u);
    ctx->pc = 0x41F914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F910u;
    // 0x41f914: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41F910u, 0x41F918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F918u;
label_41f918:
    // 0x41f918: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41f918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f91c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x41f91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x41f920: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x41f920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x41f924: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x41f924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x41f928: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x41F928u;
    {
        const bool branch_taken_0x41f928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41f928) {
            ctx->pc = 0x41F92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F928u;
            // 0x41f92c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41F94Cu;
            goto label_41f94c;
        }
    }
    ctx->pc = 0x41F930u;
    // 0x41f930: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x41f930u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x41f934: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41F934u;
    {
        const bool branch_taken_0x41f934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F934u;
        // 0x41f938: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f934) {
            ctx->pc = 0x41F948u;
            goto label_41f948;
        }
    }
    ctx->pc = 0x41F93Cu;
    // 0x41f93c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41f93cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f940: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x41F940u;
    SET_GPR_U32(ctx, 31, 0x41F948u);
    ctx->pc = 0x41F944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F940u;
    // 0x41f944: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x41F940u, 0x41F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F948u;
label_41f948:
    // 0x41f948: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x41f948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_41f94c:
    // 0x41f94c: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x41f94cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x41f950: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x41F950u;
    {
        const bool branch_taken_0x41f950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F950u;
        // 0x41f954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f950) {
            ctx->pc = 0x41F910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41f910;
        }
    }
    ctx->pc = 0x41F958u;
    // 0x41f958: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x41F958u;
    {
        const bool branch_taken_0x41f958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F958u;
        // 0x41f95c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f958) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F960u;
label_41f960:
    // 0x41f960: 0xc1548a6  jal         func_552298
    ctx->pc = 0x41F960u;
    SET_GPR_U32(ctx, 31, 0x41F968u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x41F960u, 0x41F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F968u;
label_41f968:
    // 0x41f968: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x41F968u;
    {
        const bool branch_taken_0x41f968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F968u;
        // 0x41f96c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f968) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F970u;
    // 0x41f970: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41F970u;
    SET_GPR_U32(ctx, 31, 0x41F978u);
    ctx->pc = 0x41F974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F970u;
    // 0x41f974: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41F970u, 0x41F978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F978u;
label_41f978:
    // 0x41f978: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41F978u;
    SET_GPR_U32(ctx, 31, 0x41F980u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41F978u, 0x41F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F980u;
label_41f980:
    // 0x41f980: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x41f980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f984: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x41F984u;
    SET_GPR_U32(ctx, 31, 0x41F98Cu);
    ctx->pc = 0x41F988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F984u;
    // 0x41f988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x41F984u, 0x41F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F98Cu;
label_41f98c:
    // 0x41f98c: 0xc154890  jal         func_552240
    ctx->pc = 0x41F98Cu;
    SET_GPR_U32(ctx, 31, 0x41F994u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x41F98Cu, 0x41F994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F994u;
label_41f994:
    // 0x41f994: 0xc154994  jal         func_552650
    ctx->pc = 0x41F994u;
    SET_GPR_U32(ctx, 31, 0x41F99Cu);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x41F994u, 0x41F99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F99Cu;
label_41f99c:
    // 0x41f99c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x41F99Cu;
    {
        const bool branch_taken_0x41f99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F99Cu;
        // 0x41f9a0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f99c) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F9A4u;
label_41f9a4:
    // 0x41f9a4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41f9a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f9a8: 0x0  nop
    ctx->pc = 0x41f9a8u;
    // NOP
    // 0x41f9ac: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41f9acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f9b0: 0x0  nop
    ctx->pc = 0x41f9b0u;
    // NOP
    // 0x41f9b4: 0x45020029  bc1fl       . + 4 + (0x29 << 2)
    ctx->pc = 0x41F9B4u;
    {
        const bool branch_taken_0x41f9b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41f9b4) {
            ctx->pc = 0x41F9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F9B4u;
            // 0x41f9b8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41F9BCu;
    // 0x41f9bc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x41F9BCu;
    {
        const bool branch_taken_0x41f9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F9BCu;
        // 0x41f9c0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f9bc) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F9C4u;
label_41f9c4:
    // 0x41f9c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41f9c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f9c8: 0x0  nop
    ctx->pc = 0x41f9c8u;
    // NOP
    // 0x41f9cc: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41f9ccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f9d0: 0x0  nop
    ctx->pc = 0x41f9d0u;
    // NOP
    // 0x41f9d4: 0x45020021  bc1fl       . + 4 + (0x21 << 2)
    ctx->pc = 0x41F9D4u;
    {
        const bool branch_taken_0x41f9d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41f9d4) {
            ctx->pc = 0x41F9D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F9D4u;
            // 0x41f9d8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41F9DCu;
    // 0x41f9dc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x41F9DCu;
    {
        const bool branch_taken_0x41f9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F9DCu;
        // 0x41f9e0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f9dc) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41F9E4u;
label_41f9e4:
    // 0x41f9e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41f9e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41f9e8: 0x0  nop
    ctx->pc = 0x41f9e8u;
    // NOP
    // 0x41f9ec: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41f9ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f9f0: 0x0  nop
    ctx->pc = 0x41f9f0u;
    // NOP
    // 0x41f9f4: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    ctx->pc = 0x41F9F4u;
    {
        const bool branch_taken_0x41f9f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41f9f4) {
            ctx->pc = 0x41F9F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F9F4u;
            // 0x41f9f8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41F9FCu;
    // 0x41f9fc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x41F9FCu;
    {
        const bool branch_taken_0x41f9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F9FCu;
        // 0x41fa00: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f9fc) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41FA04u;
label_41fa04:
    // 0x41fa04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41fa04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41fa08: 0x0  nop
    ctx->pc = 0x41fa08u;
    // NOP
    // 0x41fa0c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41fa0cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41fa10: 0x0  nop
    ctx->pc = 0x41fa10u;
    // NOP
    // 0x41fa14: 0x45020011  bc1fl       . + 4 + (0x11 << 2)
    ctx->pc = 0x41FA14u;
    {
        const bool branch_taken_0x41fa14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41fa14) {
            ctx->pc = 0x41FA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41FA14u;
            // 0x41fa18: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41FA1Cu;
    // 0x41fa1c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x41FA1Cu;
    {
        const bool branch_taken_0x41fa1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FA1Cu;
        // 0x41fa20: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fa1c) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41FA24u;
label_41fa24:
    // 0x41fa24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41fa24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41fa28: 0x0  nop
    ctx->pc = 0x41fa28u;
    // NOP
    // 0x41fa2c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41fa2cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41fa30: 0x0  nop
    ctx->pc = 0x41fa30u;
    // NOP
    // 0x41fa34: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x41FA34u;
    {
        const bool branch_taken_0x41fa34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41fa34) {
            ctx->pc = 0x41FA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41FA34u;
            // 0x41fa38: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41FA3Cu;
    // 0x41fa3c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x41FA3Cu;
    {
        const bool branch_taken_0x41fa3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FA3Cu;
        // 0x41fa40: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fa3c) {
            ctx->pc = 0x41FA60u;
            goto label_41fa60;
        }
    }
    ctx->pc = 0x41FA44u;
label_41fa44:
    // 0x41fa44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41fa44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41fa48: 0x0  nop
    ctx->pc = 0x41fa48u;
    // NOP
    // 0x41fa4c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x41fa4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41fa50: 0x0  nop
    ctx->pc = 0x41fa50u;
    // NOP
    // 0x41fa54: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x41FA54u;
    {
        const bool branch_taken_0x41fa54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41fa54) {
            ctx->pc = 0x41FA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41FA54u;
            // 0x41fa58: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41FA5Cu;
            goto label_41fa5c;
        }
    }
    ctx->pc = 0x41FA5Cu;
label_41fa5c:
    // 0x41fa5c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x41fa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_41fa60:
    // 0x41fa60: 0x12620036  beq         $s3, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x41FA60u;
    {
        const bool branch_taken_0x41fa60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x41FA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FA60u;
        // 0x41fa64: 0x2a620005  slti        $v0, $s3, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fa60) {
            ctx->pc = 0x41FB3Cu;
            goto label_41fb3c;
        }
    }
    ctx->pc = 0x41FA68u;
    // 0x41fa68: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x41FA68u;
    {
        const bool branch_taken_0x41fa68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41fa68) {
            ctx->pc = 0x41FAECu;
            goto label_41faec;
        }
    }
    ctx->pc = 0x41FA70u;
    // 0x41fa70: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41FA70u;
    SET_GPR_U32(ctx, 31, 0x41FA78u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41FA70u, 0x41FA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FA78u;
label_41fa78:
    // 0x41fa78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41fa78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fa7c: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x41fa7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x41fa80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41fa80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fa84: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x41FA84u;
    SET_GPR_U32(ctx, 31, 0x41FA8Cu);
    ctx->pc = 0x41FA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FA84u;
    // 0x41fa88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x41FA84u, 0x41FA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FA8Cu;
label_41fa8c:
    // 0x41fa8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41fa8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fa90: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x41fa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x41fa94: 0x12020027  beq         $s0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x41FA94u;
    {
        const bool branch_taken_0x41fa94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x41FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FA94u;
        // 0x41fa98: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fa94) {
            ctx->pc = 0x41FB34u;
            goto label_41fb34;
        }
    }
    ctx->pc = 0x41FA9Cu;
    // 0x41fa9c: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x41FA9Cu;
    SET_GPR_U32(ctx, 31, 0x41FAA4u);
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x41FA9Cu, 0x41FAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FAA4u;
label_41faa4:
    // 0x41faa4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41FAA4u;
    {
        const bool branch_taken_0x41faa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FAA4u;
        // 0x41faa8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41faa4) {
            ctx->pc = 0x41FAC4u;
            goto label_41fac4;
        }
    }
    ctx->pc = 0x41FAACu;
    // 0x41faac: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x41faacu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x41fab0: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x41FAB0u;
    SET_GPR_U32(ctx, 31, 0x41FAB8u);
    ctx->pc = 0x41FAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FAB0u;
    // 0x41fab4: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x41FAB0u, 0x41FAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FAB8u;
label_41fab8:
    // 0x41fab8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41fab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fabc: 0xc1549e2  jal         func_552788
    ctx->pc = 0x41FABCu;
    SET_GPR_U32(ctx, 31, 0x41FAC4u);
    ctx->pc = 0x41FAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FABCu;
    // 0x41fac0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552788u, 0x41FABCu, 0x41FAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FAC4u;
label_41fac4:
    // 0x41fac4: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x41FAC4u;
    SET_GPR_U32(ctx, 31, 0x41FACCu);
    ctx->pc = 0x41FAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FAC4u;
    // 0x41fac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x41FAC4u, 0x41FACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FACCu;
label_41facc:
    // 0x41facc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x41faccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x41fad0: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x41fad0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x41fad4: 0xc18c33e  jal         func_630CF8
    ctx->pc = 0x41FAD4u;
    SET_GPR_U32(ctx, 31, 0x41FADCu);
    ctx->pc = 0x41FAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FAD4u;
    // 0x41fad8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630CF8u, 0x41FAD4u, 0x41FADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FADCu;
label_41fadc:
    // 0x41fadc: 0xc1673d6  jal         func_59CF58
    ctx->pc = 0x41FADCu;
    SET_GPR_U32(ctx, 31, 0x41FAE4u);
    ctx->pc = 0x59CF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CF58u, 0x41FADCu, 0x41FAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FAE4u;
label_41fae4:
    // 0x41fae4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x41FAE4u;
    {
        const bool branch_taken_0x41fae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FAE4u;
        // 0x41fae8: 0x8f839e04  lw          $v1, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41fae4) {
            ctx->pc = 0x41FB34u;
            goto label_41fb34;
        }
    }
    ctx->pc = 0x41FAECu;
label_41faec:
    // 0x41faec: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x41FAECu;
    SET_GPR_U32(ctx, 31, 0x41FAF4u);
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x41FAECu, 0x41FAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FAF4u;
label_41faf4:
    // 0x41faf4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41FAF4u;
    {
        const bool branch_taken_0x41faf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FAF4u;
        // 0x41faf8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41faf4) {
            ctx->pc = 0x41FB14u;
            goto label_41fb14;
        }
    }
    ctx->pc = 0x41FAFCu;
    // 0x41fafc: 0x90450002  lbu         $a1, 0x2($v0)
    ctx->pc = 0x41fafcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x41fb00: 0xc16aff8  jal         func_5ABFE0
    ctx->pc = 0x41FB00u;
    SET_GPR_U32(ctx, 31, 0x41FB08u);
    ctx->pc = 0x41FB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FB00u;
    // 0x41fb04: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABFE0u, 0x41FB00u, 0x41FB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FB08u;
label_41fb08:
    // 0x41fb08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41fb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41fb0c: 0xc1549e2  jal         func_552788
    ctx->pc = 0x41FB0Cu;
    SET_GPR_U32(ctx, 31, 0x41FB14u);
    ctx->pc = 0x41FB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FB0Cu;
    // 0x41fb10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552788u, 0x41FB0Cu, 0x41FB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FB14u;
label_41fb14:
    // 0x41fb14: 0xc1688e4  jal         func_5A2390
    ctx->pc = 0x41FB14u;
    SET_GPR_U32(ctx, 31, 0x41FB1Cu);
    ctx->pc = 0x41FB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FB14u;
    // 0x41fb18: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2390u, 0x41FB14u, 0x41FB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FB1Cu;
label_41fb1c:
    // 0x41fb1c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x41fb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x41fb20: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x41fb20u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
    // 0x41fb24: 0xc18c33e  jal         func_630CF8
    ctx->pc = 0x41FB24u;
    SET_GPR_U32(ctx, 31, 0x41FB2Cu);
    ctx->pc = 0x41FB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41FB24u;
    // 0x41fb28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630CF8u, 0x41FB24u, 0x41FB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41FB2Cu;
label_41fb2c:
    // 0x41fb2c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x41fb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x41fb30: 0x8c637574  lw          $v1, 0x7574($v1)
    ctx->pc = 0x41fb30u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x907574u));
label_41fb34:
    // 0x41fb34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41fb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41fb38: 0xa0620036  sb          $v0, 0x36($v1)
    ctx->pc = 0x41fb38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 54), (uint8_t)GPR_U32(ctx, 2));
label_41fb3c:
    // 0x41fb3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x41fb3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_41fb40:
    // 0x41fb40: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x41fb40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41fb44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x41fb44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41fb48: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x41fb48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41fb4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41fb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41fb50: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x41fb50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41fb54: 0x3e00008  jr          $ra
    ctx->pc = 0x41FB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41FB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41FB54u;
        // 0x41fb58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41FB54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41FB5Cu;
}
