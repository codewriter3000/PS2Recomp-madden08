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

// Function: FUN_0042f650
// Address: 0x42f650 - 0x42f768
void FUN_0042f650_0x42f650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042f650_0x42f650");
#endif

    switch (ctx->pc) {
        case 0x42f678u: goto label_42f678;
        case 0x42f684u: goto label_42f684;
        case 0x42f6a4u: goto label_42f6a4;
        case 0x42f6e8u: goto label_42f6e8;
        case 0x42f72cu: goto label_42f72c;
        case 0x42f740u: goto label_42f740;
        case 0x42f748u: goto label_42f748;
        case 0x42f754u: goto label_42f754;
        default: break;
    }

    ctx->pc = 0x42f650u;

    // 0x42f650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x42f650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42f654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42f654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f658: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42f658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x42f65c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x42f65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x42f660: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x42f660u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x42f664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f668: 0x26103d70  addiu       $s0, $s0, 0x3D70
    ctx->pc = 0x42f668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15728));
    // 0x42f66c: 0x26110050  addiu       $s1, $s0, 0x50
    ctx->pc = 0x42f66cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x42f670: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42F670u;
    SET_GPR_U32(ctx, 31, 0x42F678u);
    ctx->pc = 0x42F674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F670u;
    // 0x42f674: 0x96050008  lhu         $a1, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42F670u, 0x42F678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F678u;
label_42f678:
    // 0x42f678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42f678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f67c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x42F67Cu;
    SET_GPR_U32(ctx, 31, 0x42F684u);
    ctx->pc = 0x42F680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F67Cu;
    // 0x42f680: 0x240500c9  addiu       $a1, $zero, 0xC9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x42F67Cu, 0x42F684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F684u;
label_42f684:
    // 0x42f684: 0x2442ff9c  addiu       $v0, $v0, -0x64
    ctx->pc = 0x42f684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967196));
    // 0x42f688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42f688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f68c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42f68cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42f690: 0x0  nop
    ctx->pc = 0x42f690u;
    // NOP
    // 0x42f694: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42f694u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42f698: 0x240500c9  addiu       $a1, $zero, 0xC9
    ctx->pc = 0x42f698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x42f69c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x42F69Cu;
    SET_GPR_U32(ctx, 31, 0x42F6A4u);
    ctx->pc = 0x42F6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F69Cu;
    // 0x42f6a0: 0xe6000050  swc1        $f0, 0x50($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x42F69Cu, 0x42F6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F6A4u;
label_42f6a4:
    // 0x42f6a4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42F6A4u;
    {
        const bool branch_taken_0x42f6a4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x42F6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F6A4u;
        // 0x42f6a8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f6a4) {
            ctx->pc = 0x42F6C0u;
            goto label_42f6c0;
        }
    }
    ctx->pc = 0x42F6ACu;
    // 0x42f6ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42f6acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42f6b0: 0x0  nop
    ctx->pc = 0x42f6b0u;
    // NOP
    // 0x42f6b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42f6b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42f6b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x42F6B8u;
    {
        const bool branch_taken_0x42f6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F6B8u;
        // 0x42f6bc: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f6b8) {
            ctx->pc = 0x42F6DCu;
            goto label_42f6dc;
        }
    }
    ctx->pc = 0x42F6C0u;
label_42f6c0:
    // 0x42f6c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x42f6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x42f6c4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x42f6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x42f6c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42f6c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42f6cc: 0x0  nop
    ctx->pc = 0x42f6ccu;
    // NOP
    // 0x42f6d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42f6d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42f6d4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x42f6d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x42f6d8: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x42f6d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_42f6dc:
    // 0x42f6dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42f6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f6e0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x42F6E0u;
    SET_GPR_U32(ctx, 31, 0x42F6E8u);
    ctx->pc = 0x42F6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F6E0u;
    // 0x42f6e4: 0x240500c9  addiu       $a1, $zero, 0xC9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x42F6E0u, 0x42F6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F6E8u;
label_42f6e8:
    // 0x42f6e8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42F6E8u;
    {
        const bool branch_taken_0x42f6e8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x42F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F6E8u;
        // 0x42f6ec: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f6e8) {
            ctx->pc = 0x42F704u;
            goto label_42f704;
        }
    }
    ctx->pc = 0x42F6F0u;
    // 0x42f6f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42f6f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42f6f4: 0x0  nop
    ctx->pc = 0x42f6f4u;
    // NOP
    // 0x42f6f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42f6f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42f6fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x42F6FCu;
    {
        const bool branch_taken_0x42f6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F6FCu;
        // 0x42f700: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42f6fc) {
            ctx->pc = 0x42F720u;
            goto label_42f720;
        }
    }
    ctx->pc = 0x42F704u;
label_42f704:
    // 0x42f704: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x42f704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x42f708: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x42f708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x42f70c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42f70cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42f710: 0x0  nop
    ctx->pc = 0x42f710u;
    // NOP
    // 0x42f714: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x42f714u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42f718: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x42f718u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x42f71c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x42f71cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_42f720:
    // 0x42f720: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42f720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f724: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x42F724u;
    SET_GPR_U32(ctx, 31, 0x42F72Cu);
    ctx->pc = 0x42F728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F724u;
    // 0x42f728: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x42F724u, 0x42F72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F72Cu;
label_42f72c:
    // 0x42f72c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42f72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42f730: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x42f730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x42f734: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42f734u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42f738: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x42F738u;
    SET_GPR_U32(ctx, 31, 0x42F740u);
    ctx->pc = 0x42F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F738u;
    // 0x42f73c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x42F738u, 0x42F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F740u;
label_42f740:
    // 0x42f740: 0xc163352  jal         func_58CD48
    ctx->pc = 0x42F740u;
    SET_GPR_U32(ctx, 31, 0x42F748u);
    ctx->pc = 0x42F744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F740u;
    // 0x42f744: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD48u, 0x42F740u, 0x42F748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F748u;
label_42f748:
    // 0x42f748: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x42f748u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42f74c: 0xc10be58  jal         func_42F960
    ctx->pc = 0x42F74Cu;
    SET_GPR_U32(ctx, 31, 0x42F754u);
    ctx->pc = 0x42F750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F74Cu;
    // 0x42f750: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F960u, 0x42F74Cu, 0x42F754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F754u;
label_42f754:
    // 0x42f754: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x42f754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42f758: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x42f758u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42f75c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f75cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42f760: 0x3e00008  jr          $ra
    ctx->pc = 0x42F760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F760u;
        // 0x42f764: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F768u;
}
