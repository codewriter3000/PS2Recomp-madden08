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

// Function: sub_002055E8
// Address: 0x2055e8 - 0x205748
void sub_002055E8_0x2055e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002055E8_0x2055e8");
#endif

    switch (ctx->pc) {
        case 0x20566cu: goto label_20566c;
        case 0x205698u: goto label_205698;
        case 0x2056b0u: goto label_2056b0;
        case 0x205714u: goto label_205714;
        default: break;
    }

    ctx->pc = 0x2055e8u;

    // 0x2055e8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2055e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2055ec: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2055ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2055f0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x2055f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x2055f4: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x2055f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x2055f8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2055f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2055fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2055fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x205600: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x205600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x205604: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x205604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205608: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x205608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x20560c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x20560cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x205610: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x205610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x205614: 0x74e03  sra         $t1, $a3, 24
    ctx->pc = 0x205614u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 7), 24));
    // 0x205618: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x205618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20561c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x20561cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x205620: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x205620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x205624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205628: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x205628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x20562c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x20562cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x205630: 0x24a569a8  addiu       $a1, $a1, 0x69A8
    ctx->pc = 0x205630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27048));
    // 0x205634: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x205634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x205638: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x205638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20563c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x20563cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x205640: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x205640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205644: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x205644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x205648: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x205648u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20564c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x20564cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x205650: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x205650u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205654: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x205654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x205658: 0xe7b40014  swc1        $f20, 0x14($sp)
    ctx->pc = 0x205658u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x20565c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20565cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x205660: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x205660u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x205664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x205664u;
    SET_GPR_U32(ctx, 31, 0x20566Cu);
    ctx->pc = 0x205668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205664u;
    // 0x205668: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x205664u, 0x20566Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20566Cu;
label_20566c:
    // 0x20566c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20566cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205670: 0x10710023  beq         $v1, $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x205670u;
    {
        const bool branch_taken_0x205670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x205674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205670u;
        // 0x205674: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205670) {
            ctx->pc = 0x205700u;
            goto label_205700;
        }
    }
    ctx->pc = 0x205678u;
    // 0x205678: 0x14800022  bnez        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x205678u;
    {
        const bool branch_taken_0x205678 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x20567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205678u;
        // 0x20567c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205678) {
            ctx->pc = 0x205704u;
            goto label_205704;
        }
    }
    ctx->pc = 0x205680u;
    // 0x205680: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x205680u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x205684: 0x24150017  addiu       $s5, $zero, 0x17
    ctx->pc = 0x205684u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x205688: 0x24140015  addiu       $s4, $zero, 0x15
    ctx->pc = 0x205688u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x20568c: 0x24130014  addiu       $s3, $zero, 0x14
    ctx->pc = 0x20568cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x205690: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x205690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205694: 0x0  nop
    ctx->pc = 0x205694u;
    // NOP
label_205698:
    // 0x205698: 0x26c56a00  addiu       $a1, $s6, 0x6A00
    ctx->pc = 0x205698u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 27136));
    // 0x20569c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20569cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2056a0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2056a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2056a4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2056a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2056a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2056A8u;
    SET_GPR_U32(ctx, 31, 0x2056B0u);
    ctx->pc = 0x2056ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2056A8u;
    // 0x2056ac: 0x27a90014  addiu       $t1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2056A8u, 0x2056B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2056B0u;
label_2056b0:
    // 0x2056b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2056b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2056b4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2056B4u;
    {
        const bool branch_taken_0x2056b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2056B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2056B4u;
        // 0x2056b8: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2056b4) {
            ctx->pc = 0x2056D8u;
            goto label_2056d8;
        }
    }
    ctx->pc = 0x2056BCu;
    // 0x2056bc: 0x10950006  beq         $a0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x2056BCu;
    {
        const bool branch_taken_0x2056bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 21));
        if (branch_taken_0x2056bc) {
            ctx->pc = 0x2056D8u;
            goto label_2056d8;
        }
    }
    ctx->pc = 0x2056C4u;
    // 0x2056c4: 0x10940004  beq         $a0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x2056C4u;
    {
        const bool branch_taken_0x2056c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 20));
        if (branch_taken_0x2056c4) {
            ctx->pc = 0x2056D8u;
            goto label_2056d8;
        }
    }
    ctx->pc = 0x2056CCu;
    // 0x2056cc: 0x14930008  bne         $a0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x2056CCu;
    {
        const bool branch_taken_0x2056cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 19));
        ctx->pc = 0x2056D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2056CCu;
        // 0x2056d0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2056cc) {
            ctx->pc = 0x2056F0u;
            goto label_2056f0;
        }
    }
    ctx->pc = 0x2056D4u;
    // 0x2056d4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x2056d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2056d8:
    // 0x2056d8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x2056d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2056dc: 0x0  nop
    ctx->pc = 0x2056dcu;
    // NOP
    // 0x2056e0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2056E0u;
    {
        const bool branch_taken_0x2056e0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2056E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2056E0u;
        // 0x2056e4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2056e0) {
            ctx->pc = 0x2056F0u;
            goto label_2056f0;
        }
    }
    ctx->pc = 0x2056E8u;
    // 0x2056e8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2056e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2056ec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2056ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2056f0:
    // 0x2056f0: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2056F0u;
    {
        const bool branch_taken_0x2056f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x2056F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2056F0u;
        // 0x2056f4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2056f0) {
            ctx->pc = 0x205704u;
            goto label_205704;
        }
    }
    ctx->pc = 0x2056F8u;
    // 0x2056f8: 0x1080ffe7  beqz        $a0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2056F8u;
    {
        const bool branch_taken_0x2056f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2056FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2056F8u;
        // 0x2056fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2056f8) {
            ctx->pc = 0x205698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_205698;
        }
    }
    ctx->pc = 0x205700u;
label_205700:
    // 0x205700: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x205700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_205704:
    // 0x205704: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x205704u;
    {
        const bool branch_taken_0x205704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x205708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205704u;
        // 0x205708: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205704) {
            ctx->pc = 0x205718u;
            goto label_205718;
        }
    }
    ctx->pc = 0x20570Cu;
    // 0x20570c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20570Cu;
    SET_GPR_U32(ctx, 31, 0x205714u);
    ctx->pc = 0x205710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20570Cu;
    // 0x205710: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20570Cu, 0x205714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205714u;
label_205714:
    // 0x205714: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x205714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_205718:
    // 0x205718: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x205718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20571c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x20571cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x205720: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x205720u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x205724: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x205724u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x205728: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x205728u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20572c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x20572cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x205730: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x205730u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205734: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x205734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x205738: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x205738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x20573c: 0x3e00008  jr          $ra
    ctx->pc = 0x20573Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x205740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20573Cu;
        // 0x205740: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20573Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205744u;
    // 0x205744: 0x0  nop
    ctx->pc = 0x205744u;
    // NOP
}
