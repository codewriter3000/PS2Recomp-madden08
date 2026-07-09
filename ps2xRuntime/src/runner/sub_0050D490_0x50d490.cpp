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

// Function: sub_0050D490
// Address: 0x50d490 - 0x50d700
void sub_0050D490_0x50d490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050D490_0x50d490");
#endif

    switch (ctx->pc) {
        case 0x50d4c8u: goto label_50d4c8;
        case 0x50d4d8u: goto label_50d4d8;
        case 0x50d4fcu: goto label_50d4fc;
        case 0x50d528u: goto label_50d528;
        case 0x50d538u: goto label_50d538;
        case 0x50d558u: goto label_50d558;
        case 0x50d560u: goto label_50d560;
        default: break;
    }

    ctx->pc = 0x50d490u;

    // 0x50d490: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x50d490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x50d494: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x50d494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x50d498: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x50d498u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d49c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x50d49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x50d4a0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x50d4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x50d4a4: 0x26300154  addiu       $s0, $s1, 0x154
    ctx->pc = 0x50d4a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 340));
    // 0x50d4a8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x50d4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x50d4ac: 0x263601b0  addiu       $s6, $s1, 0x1B0
    ctx->pc = 0x50d4acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x50d4b0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x50d4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x50d4b4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x50d4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x50d4b8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x50d4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x50d4bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50d4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50d4c0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x50D4C0u;
    SET_GPR_U32(ctx, 31, 0x50D4C8u);
    ctx->pc = 0x50D4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D4C0u;
    // 0x50d4c4: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x50D4C0u, 0x50D4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D4C8u;
label_50d4c8:
    // 0x50d4c8: 0x54400082  bnel        $v0, $zero, . + 4 + (0x82 << 2)
    ctx->pc = 0x50D4C8u;
    {
        const bool branch_taken_0x50d4c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50d4c8) {
            ctx->pc = 0x50D4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50D4C8u;
            // 0x50d4cc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D6D4u;
            goto label_50d6d4;
        }
    }
    ctx->pc = 0x50D4D0u;
    // 0x50d4d0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x50D4D0u;
    SET_GPR_U32(ctx, 31, 0x50D4D8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x50D4D0u, 0x50D4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D4D8u;
label_50d4d8:
    // 0x50d4d8: 0x3c080035  lui         $t0, 0x35
    ctx->pc = 0x50d4d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)53 << 16));
    // 0x50d4dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x50d4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d4e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50d4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d4e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x50d4e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d4e8: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x50d4e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x50d4ec: 0x35085555  ori         $t0, $t0, 0x5555
    ctx->pc = 0x50d4ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21845);
    // 0x50d4f0: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x50d4f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d4f4: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x50D4F4u;
    SET_GPR_U32(ctx, 31, 0x50D4FCu);
    ctx->pc = 0x50D4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D4F4u;
    // 0x50d4f8: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x50D4F4u, 0x50D4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D4FCu;
label_50d4fc:
    // 0x50d4fc: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x50D4FCu;
    {
        const bool branch_taken_0x50d4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D4FCu;
        // 0x50d500: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d4fc) {
            ctx->pc = 0x50D6D0u;
            goto label_50d6d0;
        }
    }
    ctx->pc = 0x50D504u;
    // 0x50d504: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x50d504u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x50d508: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50d508u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50d50c: 0x0  nop
    ctx->pc = 0x50d50cu;
    // NOP
    // 0x50d510: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50d510u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d514: 0x0  nop
    ctx->pc = 0x50d514u;
    // NOP
    // 0x50d518: 0x4502006e  bc1fl       . + 4 + (0x6E << 2)
    ctx->pc = 0x50D518u;
    {
        const bool branch_taken_0x50d518 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d518) {
            ctx->pc = 0x50D51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50D518u;
            // 0x50d51c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D6D4u;
            goto label_50d6d4;
        }
    }
    ctx->pc = 0x50D520u;
    // 0x50d520: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x50D520u;
    SET_GPR_U32(ctx, 31, 0x50D528u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x50D520u, 0x50D528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D528u;
label_50d528:
    // 0x50d528: 0x5040004d  beql        $v0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x50D528u;
    {
        const bool branch_taken_0x50d528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50d528) {
            ctx->pc = 0x50D52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50D528u;
            // 0x50d52c: 0xc62101b0  lwc1        $f1, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D660u;
            goto label_50d660;
        }
    }
    ctx->pc = 0x50D530u;
    // 0x50d530: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x50D530u;
    SET_GPR_U32(ctx, 31, 0x50D538u);
    ctx->pc = 0x50D534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D530u;
    // 0x50d534: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x50D530u, 0x50D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D538u;
label_50d538:
    // 0x50d538: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x50d538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x50d53c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50d53cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50d540: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x50d540u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d544: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x50d544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d548: 0x3c120500  lui         $s2, 0x500
    ctx->pc = 0x50d548u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1280 << 16));
    // 0x50d54c: 0x3c15ff00  lui         $s5, 0xFF00
    ctx->pc = 0x50d54cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65280 << 16));
    // 0x50d550: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x50d550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50d554: 0x0  nop
    ctx->pc = 0x50d554u;
    // NOP
label_50d558:
    // 0x50d558: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x50D558u;
    SET_GPR_U32(ctx, 31, 0x50D560u);
    ctx->pc = 0x50D55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50D558u;
    // 0x50d55c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x50D558u, 0x50D560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50D560u;
label_50d560:
    // 0x50d560: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x50d560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d564: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50d564u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50d568: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50d568u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d56c: 0x0  nop
    ctx->pc = 0x50d56cu;
    // NOP
    // 0x50d570: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x50D570u;
    {
        const bool branch_taken_0x50d570 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D570u;
        // 0x50d574: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d570) {
            ctx->pc = 0x50D580u;
            goto label_50d580;
        }
    }
    ctx->pc = 0x50D578u;
    // 0x50d578: 0x29e03  sra         $s3, $v0, 24
    ctx->pc = 0x50d578u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 24));
    // 0x50d57c: 0x2559021  addu        $s2, $s2, $s5
    ctx->pc = 0x50d57cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
label_50d580:
    // 0x50d580: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x50d580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x50d584: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x50d584u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x50d588: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x50d588u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x50d58c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x50D58Cu;
    {
        const bool branch_taken_0x50d58c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D58Cu;
        // 0x50d590: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d58c) {
            ctx->pc = 0x50D558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_50d558;
        }
    }
    ctx->pc = 0x50D594u;
    // 0x50d594: 0x6610012  bgez        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x50D594u;
    {
        const bool branch_taken_0x50d594 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x50D598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D594u;
        // 0x50d598: 0xc6c10000  lwc1        $f1, 0x0($s6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d594) {
            ctx->pc = 0x50D5E0u;
            goto label_50d5e0;
        }
    }
    ctx->pc = 0x50D59Cu;
    // 0x50d59c: 0x3c01c16a  lui         $at, 0xC16A
    ctx->pc = 0x50d59cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49514 << 16));
    // 0x50d5a0: 0x3421aaac  ori         $at, $at, 0xAAAC
    ctx->pc = 0x50d5a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43692);
    // 0x50d5a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50d5a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50d5a8: 0x0  nop
    ctx->pc = 0x50d5a8u;
    // NOP
    // 0x50d5ac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50d5acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d5b0: 0x0  nop
    ctx->pc = 0x50d5b0u;
    // NOP
    // 0x50d5b4: 0x45020047  bc1fl       . + 4 + (0x47 << 2)
    ctx->pc = 0x50D5B4u;
    {
        const bool branch_taken_0x50d5b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d5b4) {
            ctx->pc = 0x50D5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50D5B4u;
            // 0x50d5b8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D6D4u;
            goto label_50d6d4;
        }
    }
    ctx->pc = 0x50D5BCu;
    // 0x50d5bc: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x50d5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d5c0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x50d5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d5c4: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50d5c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50d5c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50d5c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50d5cc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x50d5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x50d5d0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50d5d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50d5d4: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x50d5d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x50d5d8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x50D5D8u;
    {
        const bool branch_taken_0x50d5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D5D8u;
        // 0x50d5dc: 0x46030840  add.s       $f1, $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d5d8) {
            ctx->pc = 0x50D6C8u;
            goto label_50d6c8;
        }
    }
    ctx->pc = 0x50D5E0u;
label_50d5e0:
    // 0x50d5e0: 0x3c01c080  lui         $at, 0xC080
    ctx->pc = 0x50d5e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49280 << 16));
    // 0x50d5e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50d5e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50d5e8: 0x0  nop
    ctx->pc = 0x50d5e8u;
    // NOP
    // 0x50d5ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50d5ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d5f0: 0x0  nop
    ctx->pc = 0x50d5f0u;
    // NOP
    // 0x50d5f4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x50D5F4u;
    {
        const bool branch_taken_0x50d5f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d5f4) {
            ctx->pc = 0x50D620u;
            goto label_50d620;
        }
    }
    ctx->pc = 0x50D5FCu;
    // 0x50d5fc: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x50d5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d600: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x50d600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d604: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50d604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50d608: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50d608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50d60c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x50d60cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x50d610: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50d610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50d614: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x50d614u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x50d618: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x50D618u;
    {
        const bool branch_taken_0x50d618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D618u;
        // 0x50d61c: 0x46030840  add.s       $f1, $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d618) {
            ctx->pc = 0x50D6A8u;
            goto label_50d6a8;
        }
    }
    ctx->pc = 0x50D620u;
label_50d620:
    // 0x50d620: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x50d620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x50d624: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50d624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50d628: 0x0  nop
    ctx->pc = 0x50d628u;
    // NOP
    // 0x50d62c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50d62cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d630: 0x0  nop
    ctx->pc = 0x50d630u;
    // NOP
    // 0x50d634: 0x45020027  bc1fl       . + 4 + (0x27 << 2)
    ctx->pc = 0x50D634u;
    {
        const bool branch_taken_0x50d634 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d634) {
            ctx->pc = 0x50D638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50D634u;
            // 0x50d638: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D6D4u;
            goto label_50d6d4;
        }
    }
    ctx->pc = 0x50D63Cu;
    // 0x50d63c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x50d63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50d640: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x50d640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d644: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50d644u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50d648: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50d648u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50d64c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x50d64cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x50d650: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50d650u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50d654: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x50d654u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x50d658: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x50D658u;
    {
        const bool branch_taken_0x50d658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D658u;
        // 0x50d65c: 0x46030840  add.s       $f1, $f1, $f3 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d658) {
            ctx->pc = 0x50D6C8u;
            goto label_50d6c8;
        }
    }
    ctx->pc = 0x50D660u;
label_50d660:
    // 0x50d660: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50d660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50d664: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50d664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50d668: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x50d668u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x50d66c: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x50d66cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d670: 0x0  nop
    ctx->pc = 0x50d670u;
    // NOP
    // 0x50d674: 0x45020017  bc1fl       . + 4 + (0x17 << 2)
    ctx->pc = 0x50D674u;
    {
        const bool branch_taken_0x50d674 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50d674) {
            ctx->pc = 0x50D678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50D674u;
            // 0x50d678: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50D6D4u;
            goto label_50d6d4;
        }
    }
    ctx->pc = 0x50D67Cu;
    // 0x50d67c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x50d67cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50d680: 0x0  nop
    ctx->pc = 0x50d680u;
    // NOP
    // 0x50d684: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50d684u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50d688: 0x0  nop
    ctx->pc = 0x50d688u;
    // NOP
    // 0x50d68c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x50D68Cu;
    {
        const bool branch_taken_0x50d68c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D68Cu;
        // 0x50d690: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d68c) {
            ctx->pc = 0x50D6B4u;
            goto label_50d6b4;
        }
    }
    ctx->pc = 0x50D694u;
    // 0x50d694: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x50d694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d698: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x50d698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x50d69c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50d69cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50d6a0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x50d6a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x50d6a4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x50d6a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_50d6a8:
    // 0x50d6a8: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x50d6a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x50d6ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x50D6ACu;
    {
        const bool branch_taken_0x50d6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50D6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D6ACu;
        // 0x50d6b0: 0xe601000c  swc1        $f1, 0xC($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50d6ac) {
            ctx->pc = 0x50D6D0u;
            goto label_50d6d0;
        }
    }
    ctx->pc = 0x50D6B4u;
label_50d6b4:
    // 0x50d6b4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x50d6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50d6b8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x50d6b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x50d6bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50d6bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50d6c0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x50d6c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x50d6c4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x50d6c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_50d6c8:
    // 0x50d6c8: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x50d6c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x50d6cc: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x50d6ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_50d6d0:
    // 0x50d6d0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x50d6d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_50d6d4:
    // 0x50d6d4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x50d6d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50d6d8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x50d6d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50d6dc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x50d6dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50d6e0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x50d6e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50d6e4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x50d6e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50d6e8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x50d6e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50d6ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50d6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50d6f0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x50d6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50d6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x50D6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50D6F4u;
        // 0x50d6f8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50D6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50D6FCu;
    // 0x50d6fc: 0x0  nop
    ctx->pc = 0x50d6fcu;
    // NOP
}
