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

// Function: FUN_0054d590
// Address: 0x54d590 - 0x54d748
void FUN_0054d590_0x54d590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054d590_0x54d590");
#endif

    switch (ctx->pc) {
        case 0x54d5c4u: goto label_54d5c4;
        case 0x54d5d8u: goto label_54d5d8;
        case 0x54d660u: goto label_54d660;
        case 0x54d66cu: goto label_54d66c;
        case 0x54d678u: goto label_54d678;
        case 0x54d6c8u: goto label_54d6c8;
        case 0x54d6e0u: goto label_54d6e0;
        case 0x54d6f0u: goto label_54d6f0;
        case 0x54d724u: goto label_54d724;
        default: break;
    }

    ctx->pc = 0x54d590u;

    // 0x54d590: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x54d590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x54d594: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x54d594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x54d598: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x54d598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x54d59c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x54d59cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x54d5a0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x54d5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x54d5a4: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x54d5a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x54d5a8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x54d5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x54d5ac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x54d5acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d5b0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x54d5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x54d5b4: 0x1233005b  beq         $s1, $s3, . + 4 + (0x5B << 2)
    ctx->pc = 0x54D5B4u;
    {
        const bool branch_taken_0x54d5b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x54D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D5B4u;
        // 0x54d5b8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d5b4) {
            ctx->pc = 0x54D724u;
            goto label_54d724;
        }
    }
    ctx->pc = 0x54D5BCu;
    // 0x54d5bc: 0xc14745a  jal         func_51D168
    ctx->pc = 0x54D5BCu;
    SET_GPR_U32(ctx, 31, 0x54D5C4u);
    ctx->pc = 0x54D5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D5BCu;
    // 0x54d5c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x54D5BCu, 0x54D5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D5C4u;
label_54d5c4:
    // 0x54d5c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x54d5c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d5c8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x54d5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54d5cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54d5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d5d0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54D5D0u;
    SET_GPR_U32(ctx, 31, 0x54D5D8u);
    ctx->pc = 0x54D5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D5D0u;
    // 0x54d5d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54D5D0u, 0x54D5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D5D8u;
label_54d5d8:
    // 0x54d5d8: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x54d5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54d5dc: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x54d5dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x54d5e0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x54d5e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x54d5e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54d5e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54d5e8: 0x0  nop
    ctx->pc = 0x54d5e8u;
    // NOP
    // 0x54d5ec: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x54d5ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54d5f0: 0x0  nop
    ctx->pc = 0x54d5f0u;
    // NOP
    // 0x54d5f4: 0x4500004c  bc1f        . + 4 + (0x4C << 2)
    ctx->pc = 0x54D5F4u;
    {
        const bool branch_taken_0x54d5f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D5F4u;
        // 0x54d5f8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d5f4) {
            ctx->pc = 0x54D728u;
            goto label_54d728;
        }
    }
    ctx->pc = 0x54D5FCu;
    // 0x54d5fc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x54d5fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x54d600: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x54d600u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x54d604: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54d604u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54d608: 0x0  nop
    ctx->pc = 0x54d608u;
    // NOP
    // 0x54d60c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x54d60cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54d610: 0x0  nop
    ctx->pc = 0x54d610u;
    // NOP
    // 0x54d614: 0x45000044  bc1f        . + 4 + (0x44 << 2)
    ctx->pc = 0x54D614u;
    {
        const bool branch_taken_0x54d614 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D614u;
        // 0x54d618: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54d614) {
            ctx->pc = 0x54D728u;
            goto label_54d728;
        }
    }
    ctx->pc = 0x54D61Cu;
    // 0x54d61c: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x54d61cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x54d620: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54d620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54d624: 0x0  nop
    ctx->pc = 0x54d624u;
    // NOP
    // 0x54d628: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x54d628u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54d62c: 0x0  nop
    ctx->pc = 0x54d62cu;
    // NOP
    // 0x54d630: 0x4502003e  bc1fl       . + 4 + (0x3E << 2)
    ctx->pc = 0x54D630u;
    {
        const bool branch_taken_0x54d630 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x54d630) {
            ctx->pc = 0x54D634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54D630u;
            // 0x54d634: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54D72Cu;
            goto label_54d72c;
        }
    }
    ctx->pc = 0x54D638u;
    // 0x54d638: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x54d638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x54d63c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54d63cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54d640: 0x0  nop
    ctx->pc = 0x54d640u;
    // NOP
    // 0x54d644: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x54d644u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54d648: 0x0  nop
    ctx->pc = 0x54d648u;
    // NOP
    // 0x54d64c: 0x45020037  bc1fl       . + 4 + (0x37 << 2)
    ctx->pc = 0x54D64Cu;
    {
        const bool branch_taken_0x54d64c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x54d64c) {
            ctx->pc = 0x54D650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54D64Cu;
            // 0x54d650: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54D72Cu;
            goto label_54d72c;
        }
    }
    ctx->pc = 0x54D654u;
    // 0x54d654: 0x27858f10  addiu       $a1, $gp, -0x70F0
    ctx->pc = 0x54d654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938384));
    // 0x54d658: 0xc1533c2  jal         func_54CF08
    ctx->pc = 0x54D658u;
    SET_GPR_U32(ctx, 31, 0x54D660u);
    ctx->pc = 0x54D65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D658u;
    // 0x54d65c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CF08u, 0x54D658u, 0x54D660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D660u;
label_54d660:
    // 0x54d660: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54d660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d664: 0xc14745a  jal         func_51D168
    ctx->pc = 0x54D664u;
    SET_GPR_U32(ctx, 31, 0x54D66Cu);
    ctx->pc = 0x54D668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D664u;
    // 0x54d668: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x54D664u, 0x54D66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D66Cu;
label_54d66c:
    // 0x54d66c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54d66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d670: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54D670u;
    SET_GPR_U32(ctx, 31, 0x54D678u);
    ctx->pc = 0x54D674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D670u;
    // 0x54d674: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54D670u, 0x54D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D678u;
label_54d678:
    // 0x54d678: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x54d678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54d67c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x54d67cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54d680: 0x0  nop
    ctx->pc = 0x54d680u;
    // NOP
    // 0x54d684: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x54d684u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54d688: 0x3c0141fd  lui         $at, 0x41FD
    ctx->pc = 0x54d688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16893 << 16));
    // 0x54d68c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x54d68cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x54d690: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54d690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54d694: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x54D694u;
    {
        const bool branch_taken_0x54d694 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x54d694) {
            ctx->pc = 0x54D698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54D694u;
            // 0x54d698: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x54D6B0u;
            goto label_54d6b0;
        }
    }
    ctx->pc = 0x54D69Cu;
    // 0x54d69c: 0x3c01c1fd  lui         $at, 0xC1FD
    ctx->pc = 0x54d69cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49661 << 16));
    // 0x54d6a0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x54d6a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x54d6a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54d6a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54d6a8: 0x0  nop
    ctx->pc = 0x54d6a8u;
    // NOP
    // 0x54d6ac: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x54d6acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
label_54d6b0:
    // 0x54d6b0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x54d6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54d6b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54d6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d6b8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54d6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54d6bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54d6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d6c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54D6C0u;
    SET_GPR_U32(ctx, 31, 0x54D6C8u);
    ctx->pc = 0x54D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D6C0u;
    // 0x54d6c4: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54D6C0u, 0x54D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D6C8u;
label_54d6c8:
    // 0x54d6c8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x54d6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x54d6cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54d6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d6d0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54d6d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54d6d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54d6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d6d8: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54D6D8u;
    SET_GPR_U32(ctx, 31, 0x54D6E0u);
    ctx->pc = 0x54D6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D6D8u;
    // 0x54d6dc: 0xa3b10001  sb          $s1, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54D6D8u, 0x54D6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D6E0u;
label_54d6e0:
    // 0x54d6e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54d6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d6e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54d6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d6e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54D6E8u;
    SET_GPR_U32(ctx, 31, 0x54D6F0u);
    ctx->pc = 0x54D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D6E8u;
    // 0x54d6ec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54D6E8u, 0x54D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D6F0u;
label_54d6f0:
    // 0x54d6f0: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x54d6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54d6f4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x54d6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x54d6f8: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x54d6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54d6fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x54d6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d700: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54d700u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x54d704: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x54d704u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x54d708: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54d708u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54d70c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54d70cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x54d710: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x54d710u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x54d714: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54d714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d718: 0xa3a60001  sb          $a2, 0x1($sp)
    ctx->pc = 0x54d718u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x54d71c: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54D71Cu;
    SET_GPR_U32(ctx, 31, 0x54D724u);
    ctx->pc = 0x54D720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D71Cu;
    // 0x54d720: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54D71Cu, 0x54D724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D724u;
label_54d724:
    // 0x54d724: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x54d724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_54d728:
    // 0x54d728: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x54d728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_54d72c:
    // 0x54d72c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x54d72cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54d730: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x54d730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54d734: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x54d734u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54d738: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x54d738u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54d73c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x54d73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54d740: 0x3e00008  jr          $ra
    ctx->pc = 0x54D740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D740u;
        // 0x54d744: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54D740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54D748u;
}
