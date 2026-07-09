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

// Function: sub_0072C5D8
// Address: 0x72c5d8 - 0x72c7a8
void sub_0072C5D8_0x72c5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072C5D8_0x72c5d8");
#endif

    switch (ctx->pc) {
        case 0x72c5f8u: goto label_72c5f8;
        case 0x72c600u: goto label_72c600;
        case 0x72c664u: goto label_72c664;
        default: break;
    }

    ctx->pc = 0x72c5d8u;

    // 0x72c5d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x72c5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x72c5dc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x72c5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x72c5e0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x72c5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x72c5e4: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x72c5e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x72c5e8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x72c5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x72c5ec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x72c5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x72c5f0: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x72C5F0u;
    SET_GPR_U32(ctx, 31, 0x72C5F8u);
    ctx->pc = 0x72C5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C5F0u;
    // 0x72c5f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x72C5F0u, 0x72C5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C5F8u;
label_72c5f8:
    // 0x72c5f8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x72C5F8u;
    SET_GPR_U32(ctx, 31, 0x72C600u);
    ctx->pc = 0x72C5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C5F8u;
    // 0x72c5fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x72C5F8u, 0x72C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C600u;
label_72c600:
    // 0x72c600: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72c600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x72c604: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x72c604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x72c608: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72c608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72c60c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72c60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72c610: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72c610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x72c614: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x72c614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x72c618: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x72c618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x72c61c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x72c61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72c620: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72c620u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c624: 0x0  nop
    ctx->pc = 0x72c624u;
    // NOP
    // 0x72c628: 0x45010058  bc1t        . + 4 + (0x58 << 2)
    ctx->pc = 0x72C628u;
    {
        const bool branch_taken_0x72c628 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x72C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C628u;
        // 0x72c62c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c628) {
            ctx->pc = 0x72C78Cu;
            goto label_72c78c;
        }
    }
    ctx->pc = 0x72C630u;
    // 0x72c630: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x72c630u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x72c634: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x72C634u;
    {
        const bool branch_taken_0x72c634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C634u;
        // 0x72c638: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c634) {
            ctx->pc = 0x72C78Cu;
            goto label_72c78c;
        }
    }
    ctx->pc = 0x72C63Cu;
    // 0x72c63c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x72c63cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x72c640: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x72c640u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x72c644: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x72c644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72c648: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x72c648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72c64c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x72c64cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x72c650: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x72c650u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x72c654: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x72c654u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x72c658: 0x27aa001c  addiu       $t2, $sp, 0x1C
    ctx->pc = 0x72c658u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x72c65c: 0xc16cf98  jal         func_5B3E60
    ctx->pc = 0x72C65Cu;
    SET_GPR_U32(ctx, 31, 0x72C664u);
    ctx->pc = 0x72C660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C65Cu;
    // 0x72c660: 0x27ab0020  addiu       $t3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3E60u, 0x72C65Cu, 0x72C664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C664u;
label_72c664:
    // 0x72c664: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x72c664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x72c668: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x72c668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x72c66c: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x72C66Cu;
    {
        const bool branch_taken_0x72c66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72c66c) {
            ctx->pc = 0x72C670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C66Cu;
            // 0x72c670: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C6F8u;
            goto label_72c6f8;
        }
    }
    ctx->pc = 0x72C674u;
    // 0x72c674: 0xc7a0001c  lwc1        $f0, 0x1C($sp)
    ctx->pc = 0x72c674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72c678: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x72c678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x72c67c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72c67cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72c680: 0x0  nop
    ctx->pc = 0x72c680u;
    // NOP
    // 0x72c684: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72c684u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c688: 0x0  nop
    ctx->pc = 0x72c688u;
    // NOP
    // 0x72c68c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x72C68Cu;
    {
        const bool branch_taken_0x72c68c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72C690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C68Cu;
        // 0x72c690: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c68c) {
            ctx->pc = 0x72C6B4u;
            goto label_72c6b4;
        }
    }
    ctx->pc = 0x72C694u;
    // 0x72c694: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x72c694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x72c698: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x72c698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x72c69c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72c69cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72c6a0: 0x0  nop
    ctx->pc = 0x72c6a0u;
    // NOP
    // 0x72c6a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x72c6a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c6a8: 0x0  nop
    ctx->pc = 0x72c6a8u;
    // NOP
    // 0x72c6ac: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x72C6ACu;
    {
        const bool branch_taken_0x72c6ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72c6ac) {
            ctx->pc = 0x72C6B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C6ACu;
            // 0x72c6b0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C6B4u;
            goto label_72c6b4;
        }
    }
    ctx->pc = 0x72C6B4u;
label_72c6b4:
    // 0x72c6b4: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x72c6b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x72c6b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72c6b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72c6bc: 0x0  nop
    ctx->pc = 0x72c6bcu;
    // NOP
    // 0x72c6c0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x72c6c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c6c4: 0x0  nop
    ctx->pc = 0x72c6c4u;
    // NOP
    // 0x72c6c8: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x72C6C8u;
    {
        const bool branch_taken_0x72c6c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72c6c8) {
            ctx->pc = 0x72C6CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C6C8u;
            // 0x72c6cc: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C6F4u;
            goto label_72c6f4;
        }
    }
    ctx->pc = 0x72C6D0u;
    // 0x72c6d0: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x72c6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x72c6d4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x72c6d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x72c6d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72c6d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72c6dc: 0x0  nop
    ctx->pc = 0x72c6dcu;
    // NOP
    // 0x72c6e0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72c6e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c6e4: 0x0  nop
    ctx->pc = 0x72c6e4u;
    // NOP
    // 0x72c6e8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x72C6E8u;
    {
        const bool branch_taken_0x72c6e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C6E8u;
        // 0x72c6ec: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c6e8) {
            ctx->pc = 0x72C6F8u;
            goto label_72c6f8;
        }
    }
    ctx->pc = 0x72C6F0u;
    // 0x72c6f0: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x72c6f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_72c6f4:
    // 0x72c6f4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x72c6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_72c6f8:
    // 0x72c6f8: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x72c6f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x72c6fc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x72C6FCu;
    {
        const bool branch_taken_0x72c6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C6FCu;
        // 0x72c700: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c6fc) {
            ctx->pc = 0x72C78Cu;
            goto label_72c78c;
        }
    }
    ctx->pc = 0x72C704u;
    // 0x72c704: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x72c704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72c708: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x72c708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x72c70c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72c70cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72c710: 0x0  nop
    ctx->pc = 0x72c710u;
    // NOP
    // 0x72c714: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72c714u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c718: 0x0  nop
    ctx->pc = 0x72c718u;
    // NOP
    // 0x72c71c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x72C71Cu;
    {
        const bool branch_taken_0x72c71c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C71Cu;
        // 0x72c720: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c71c) {
            ctx->pc = 0x72C72Cu;
            goto label_72c72c;
        }
    }
    ctx->pc = 0x72C724u;
    // 0x72c724: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x72C724u;
    {
        const bool branch_taken_0x72c724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C724u;
        // 0x72c728: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c724) {
            ctx->pc = 0x72C788u;
            goto label_72c788;
        }
    }
    ctx->pc = 0x72C72Cu;
label_72c72c:
    // 0x72c72c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x72c72cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x72c730: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72c730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72c734: 0x0  nop
    ctx->pc = 0x72c734u;
    // NOP
    // 0x72c738: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x72c738u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c73c: 0x0  nop
    ctx->pc = 0x72c73cu;
    // NOP
    // 0x72c740: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x72C740u;
    {
        const bool branch_taken_0x72c740 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72c740) {
            ctx->pc = 0x72C76Cu;
            goto label_72c76c;
        }
    }
    ctx->pc = 0x72C748u;
    // 0x72c748: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x72c748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x72c74c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72c74cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72c750: 0x0  nop
    ctx->pc = 0x72c750u;
    // NOP
    // 0x72c754: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x72c754u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c758: 0x0  nop
    ctx->pc = 0x72c758u;
    // NOP
    // 0x72c75c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x72C75Cu;
    {
        const bool branch_taken_0x72c75c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72c75c) {
            ctx->pc = 0x72C76Cu;
            goto label_72c76c;
        }
    }
    ctx->pc = 0x72C764u;
    // 0x72c764: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72C764u;
    {
        const bool branch_taken_0x72c764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C764u;
        // 0x72c768: 0x36100008  ori         $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c764) {
            ctx->pc = 0x72C788u;
            goto label_72c788;
        }
    }
    ctx->pc = 0x72C76Cu;
label_72c76c:
    // 0x72c76c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x72c76cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x72c770: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72c770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72c774: 0x0  nop
    ctx->pc = 0x72c774u;
    // NOP
    // 0x72c778: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x72c778u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c77c: 0x0  nop
    ctx->pc = 0x72c77cu;
    // NOP
    // 0x72c780: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x72C780u;
    {
        const bool branch_taken_0x72c780 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72c780) {
            ctx->pc = 0x72C784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C780u;
            // 0x72c784: 0x36100010  ori         $s0, $s0, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C788u;
            goto label_72c788;
        }
    }
    ctx->pc = 0x72C788u;
label_72c788:
    // 0x72c788: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72c788u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_72c78c:
    // 0x72c78c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x72c78cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x72c790: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x72c790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x72c794: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x72c794u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72c798: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x72c798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72c79c: 0x3e00008  jr          $ra
    ctx->pc = 0x72C79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C79Cu;
        // 0x72c7a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72C79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72C7A4u;
    // 0x72c7a4: 0x0  nop
    ctx->pc = 0x72c7a4u;
    // NOP
}
