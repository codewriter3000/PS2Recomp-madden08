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

// Function: sub_005D3488
// Address: 0x5d3488 - 0x5d37e8
void sub_005D3488_0x5d3488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D3488_0x5d3488");
#endif

    switch (ctx->pc) {
        case 0x5d34c4u: goto label_5d34c4;
        case 0x5d34d4u: goto label_5d34d4;
        case 0x5d34e4u: goto label_5d34e4;
        case 0x5d3500u: goto label_5d3500;
        case 0x5d350cu: goto label_5d350c;
        case 0x5d352cu: goto label_5d352c;
        case 0x5d3540u: goto label_5d3540;
        case 0x5d3558u: goto label_5d3558;
        case 0x5d3580u: goto label_5d3580;
        case 0x5d3588u: goto label_5d3588;
        case 0x5d35b4u: goto label_5d35b4;
        case 0x5d35c4u: goto label_5d35c4;
        case 0x5d35d4u: goto label_5d35d4;
        case 0x5d35e8u: goto label_5d35e8;
        case 0x5d360cu: goto label_5d360c;
        case 0x5d361cu: goto label_5d361c;
        case 0x5d362cu: goto label_5d362c;
        case 0x5d3634u: goto label_5d3634;
        case 0x5d363cu: goto label_5d363c;
        case 0x5d364cu: goto label_5d364c;
        case 0x5d3658u: goto label_5d3658;
        case 0x5d3660u: goto label_5d3660;
        case 0x5d366cu: goto label_5d366c;
        case 0x5d3678u: goto label_5d3678;
        case 0x5d3694u: goto label_5d3694;
        case 0x5d36a4u: goto label_5d36a4;
        case 0x5d36bcu: goto label_5d36bc;
        case 0x5d36d0u: goto label_5d36d0;
        case 0x5d36ecu: goto label_5d36ec;
        case 0x5d3708u: goto label_5d3708;
        case 0x5d3718u: goto label_5d3718;
        case 0x5d372cu: goto label_5d372c;
        case 0x5d3744u: goto label_5d3744;
        case 0x5d374cu: goto label_5d374c;
        case 0x5d375cu: goto label_5d375c;
        case 0x5d3780u: goto label_5d3780;
        case 0x5d378cu: goto label_5d378c;
        case 0x5d3794u: goto label_5d3794;
        case 0x5d37acu: goto label_5d37ac;
        case 0x5d37bcu: goto label_5d37bc;
        default: break;
    }

    ctx->pc = 0x5d3488u;

    // 0x5d3488: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d3488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5d348c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5d348cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5d3490: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5d3490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5d3494: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5d3494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3498: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5d3498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5d349c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5d349cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d34a0: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x5d34a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5d34a4: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x5d34a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5d34a8: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5d34a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5d34ac: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x5d34acu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x5d34b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5d34b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5d34b4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5d34b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5d34b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d34b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d34bc: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x5D34BCu;
    SET_GPR_U32(ctx, 31, 0x5D34C4u);
    ctx->pc = 0x5D34C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D34BCu;
    // 0x5d34c0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x5D34BCu, 0x5D34C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D34C4u;
label_5d34c4:
    // 0x5d34c4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D34C4u;
    {
        const bool branch_taken_0x5d34c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d34c4) {
            ctx->pc = 0x5D34C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D34C4u;
            // 0x5d34c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D34DCu;
            goto label_5d34dc;
        }
    }
    ctx->pc = 0x5D34CCu;
    // 0x5d34cc: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x5D34CCu;
    SET_GPR_U32(ctx, 31, 0x5D34D4u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x5D34CCu, 0x5D34D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D34D4u;
label_5d34d4:
    // 0x5d34d4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5D34D4u;
    {
        const bool branch_taken_0x5d34d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d34d4) {
            ctx->pc = 0x5D34D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D34D4u;
            // 0x5d34d8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D34DCu;
            goto label_5d34dc;
        }
    }
    ctx->pc = 0x5D34DCu;
label_5d34dc:
    // 0x5d34dc: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x5D34DCu;
    SET_GPR_U32(ctx, 31, 0x5D34E4u);
    ctx->pc = 0x5D34E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D34DCu;
    // 0x5d34e0: 0xa3b00000  sb          $s0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x5D34DCu, 0x5D34E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D34E4u;
label_5d34e4:
    // 0x5d34e4: 0x144000b6  bnez        $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x5D34E4u;
    {
        const bool branch_taken_0x5d34e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D34E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D34E4u;
        // 0x5d34e8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d34e4) {
            ctx->pc = 0x5D37C0u;
            goto label_5d37c0;
        }
    }
    ctx->pc = 0x5D34ECu;
    // 0x5d34ec: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5d34ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d34f0: 0x504000b4  beql        $v0, $zero, . + 4 + (0xB4 << 2)
    ctx->pc = 0x5D34F0u;
    {
        const bool branch_taken_0x5d34f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d34f0) {
            ctx->pc = 0x5D34F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D34F0u;
            // 0x5d34f4: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D37C4u;
            goto label_5d37c4;
        }
    }
    ctx->pc = 0x5D34F8u;
    // 0x5d34f8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5D34F8u;
    SET_GPR_U32(ctx, 31, 0x5D3500u);
    ctx->pc = 0x5D34FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D34F8u;
    // 0x5d34fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5D34F8u, 0x5D3500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3500u;
label_5d3500:
    // 0x5d3500: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5d3500u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3504: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5D3504u;
    SET_GPR_U32(ctx, 31, 0x5D350Cu);
    ctx->pc = 0x5D3508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3504u;
    // 0x5d3508: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5D3504u, 0x5D350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D350Cu;
label_5d350c:
    // 0x5d350c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d350cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3510: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5d3510u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5d3514: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x5d3514u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x5d3518: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5d3518u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d351c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d351cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3520: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5d3520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3524: 0xc17475e  jal         func_5D1D78
    ctx->pc = 0x5D3524u;
    SET_GPR_U32(ctx, 31, 0x5D352Cu);
    ctx->pc = 0x5D3528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3524u;
    // 0x5d3528: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D1D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D1D78u, 0x5D3524u, 0x5D352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D352Cu;
label_5d352c:
    // 0x5d352c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5d352cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d3530: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x5D3530u;
    {
        const bool branch_taken_0x5d3530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3530u;
        // 0x5d3534: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3530) {
            ctx->pc = 0x5D37BCu;
            goto label_5d37bc;
        }
    }
    ctx->pc = 0x5D3538u;
    // 0x5d3538: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5D3538u;
    SET_GPR_U32(ctx, 31, 0x5D3540u);
    ctx->pc = 0x5D353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3538u;
    // 0x5d353c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5D3538u, 0x5D3540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3540u;
label_5d3540:
    // 0x5d3540: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5d3540u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d3544: 0x0  nop
    ctx->pc = 0x5d3544u;
    // NOP
    // 0x5d3548: 0x4500009c  bc1f        . + 4 + (0x9C << 2)
    ctx->pc = 0x5D3548u;
    {
        const bool branch_taken_0x5d3548 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3548u;
        // 0x5d354c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3548) {
            ctx->pc = 0x5D37BCu;
            goto label_5d37bc;
        }
    }
    ctx->pc = 0x5D3550u;
    // 0x5d3550: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D3550u;
    SET_GPR_U32(ctx, 31, 0x5D3558u);
    ctx->pc = 0x5D3554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3550u;
    // 0x5d3554: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D3550u, 0x5D3558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3558u;
label_5d3558:
    // 0x5d3558: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d3558u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d355c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d355cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d3560: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D3560u;
    {
        const bool branch_taken_0x5d3560 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D3564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3560u;
        // 0x5d3564: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3560) {
            ctx->pc = 0x5D3570u;
            goto label_5d3570;
        }
    }
    ctx->pc = 0x5D3568u;
    // 0x5d3568: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D3568u;
    {
        const bool branch_taken_0x5d3568 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d3568) {
            ctx->pc = 0x5D3580u;
            goto label_5d3580;
        }
    }
    ctx->pc = 0x5D3570u;
label_5d3570:
    // 0x5d3570: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D3570u;
    {
        const bool branch_taken_0x5d3570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3570u;
        // 0x5d3574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3570) {
            ctx->pc = 0x5D3580u;
            goto label_5d3580;
        }
    }
    ctx->pc = 0x5D3578u;
    // 0x5d3578: 0xc175108  jal         func_5D4420
    ctx->pc = 0x5D3578u;
    SET_GPR_U32(ctx, 31, 0x5D3580u);
    ctx->pc = 0x5D357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3578u;
    // 0x5d357c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D4420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D4420u, 0x5D3578u, 0x5D3580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3580u;
label_5d3580:
    // 0x5d3580: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x5D3580u;
    SET_GPR_U32(ctx, 31, 0x5D3588u);
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x5D3580u, 0x5D3588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3588u;
label_5d3588:
    // 0x5d3588: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D3588u;
    {
        const bool branch_taken_0x5d3588 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3588u;
        // 0x5d358c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3588) {
            ctx->pc = 0x5D35CCu;
            goto label_5d35cc;
        }
    }
    ctx->pc = 0x5D3590u;
    // 0x5d3590: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5d3590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5d3594: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x5d3594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x5d3598: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5D3598u;
    {
        const bool branch_taken_0x5d3598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d3598) {
            ctx->pc = 0x5D35CCu;
            goto label_5d35cc;
        }
    }
    ctx->pc = 0x5D35A0u;
    // 0x5d35a0: 0x80620016  lb          $v0, 0x16($v1)
    ctx->pc = 0x5d35a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 22)));
    // 0x5d35a4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D35A4u;
    {
        const bool branch_taken_0x5d35a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d35a4) {
            ctx->pc = 0x5D35CCu;
            goto label_5d35cc;
        }
    }
    ctx->pc = 0x5D35ACu;
    // 0x5d35ac: 0xc155d72  jal         func_5575C8
    ctx->pc = 0x5D35ACu;
    SET_GPR_U32(ctx, 31, 0x5D35B4u);
    ctx->pc = 0x5D35B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D35ACu;
    // 0x5d35b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5575C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5575C8u, 0x5D35ACu, 0x5D35B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D35B4u;
label_5d35b4:
    // 0x5d35b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D35B4u;
    {
        const bool branch_taken_0x5d35b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d35b4) {
            ctx->pc = 0x5D35CCu;
            goto label_5d35cc;
        }
    }
    ctx->pc = 0x5D35BCu;
    // 0x5d35bc: 0xc13d830  jal         func_4F60C0
    ctx->pc = 0x5D35BCu;
    SET_GPR_U32(ctx, 31, 0x5D35C4u);
    ctx->pc = 0x5D35C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D35BCu;
    // 0x5d35c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F60C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F60C0u, 0x5D35BCu, 0x5D35C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D35C4u;
label_5d35c4:
    // 0x5d35c4: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x5D35C4u;
    {
        const bool branch_taken_0x5d35c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D35C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D35C4u;
        // 0x5d35c8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d35c4) {
            ctx->pc = 0x5D37C0u;
            goto label_5d37c0;
        }
    }
    ctx->pc = 0x5D35CCu;
label_5d35cc:
    // 0x5d35cc: 0xc174dfa  jal         func_5D37E8
    ctx->pc = 0x5D35CCu;
    SET_GPR_U32(ctx, 31, 0x5D35D4u);
    ctx->pc = 0x5D35D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D35CCu;
    // 0x5d35d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D37E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D37E8u, 0x5D35CCu, 0x5D35D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D35D4u;
label_5d35d4:
    // 0x5d35d4: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x5D35D4u;
    {
        const bool branch_taken_0x5d35d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D35D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D35D4u;
        // 0x5d35d8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d35d4) {
            ctx->pc = 0x5D36F4u;
            goto label_5d36f4;
        }
    }
    ctx->pc = 0x5D35DCu;
    // 0x5d35dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d35dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d35e0: 0xc155d72  jal         func_5575C8
    ctx->pc = 0x5D35E0u;
    SET_GPR_U32(ctx, 31, 0x5D35E8u);
    ctx->pc = 0x5D35E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D35E0u;
    // 0x5d35e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5575C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5575C8u, 0x5D35E0u, 0x5D35E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D35E8u;
label_5d35e8:
    // 0x5d35e8: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x5d35e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5d35ec: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5d35ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5d35f0: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x5d35f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x5d35f4: 0x14430025  bne         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x5D35F4u;
    {
        const bool branch_taken_0x5d35f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D35F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D35F4u;
        // 0x5d35f8: 0x30820800  andi        $v0, $a0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d35f4) {
            ctx->pc = 0x5D368Cu;
            goto label_5d368c;
        }
    }
    ctx->pc = 0x5D35FCu;
    // 0x5d35fc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5D35FCu;
    {
        const bool branch_taken_0x5d35fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d35fc) {
            ctx->pc = 0x5D368Cu;
            goto label_5d368c;
        }
    }
    ctx->pc = 0x5D3604u;
    // 0x5d3604: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x5D3604u;
    SET_GPR_U32(ctx, 31, 0x5D360Cu);
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x5D3604u, 0x5D360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D360Cu;
label_5d360c:
    // 0x5d360c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D360Cu;
    {
        const bool branch_taken_0x5d360c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d360c) {
            ctx->pc = 0x5D3634u;
            goto label_5d3634;
        }
    }
    ctx->pc = 0x5D3614u;
    // 0x5d3614: 0xc147480  jal         func_51D200
    ctx->pc = 0x5D3614u;
    SET_GPR_U32(ctx, 31, 0x5D361Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5D3614u, 0x5D361Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D361Cu;
label_5d361c:
    // 0x5d361c: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D361Cu;
    {
        const bool branch_taken_0x5d361c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5d361c) {
            ctx->pc = 0x5D3634u;
            goto label_5d3634;
        }
    }
    ctx->pc = 0x5D3624u;
    // 0x5d3624: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5D3624u;
    SET_GPR_U32(ctx, 31, 0x5D362Cu);
    ctx->pc = 0x5D3628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3624u;
    // 0x5d3628: 0x26240268  addiu       $a0, $s1, 0x268 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5D3624u, 0x5D362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D362Cu;
label_5d362c:
    // 0x5d362c: 0xc1783c0  jal         func_5E0F00
    ctx->pc = 0x5D362Cu;
    SET_GPR_U32(ctx, 31, 0x5D3634u);
    ctx->pc = 0x5D3630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D362Cu;
    // 0x5d3630: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F00u, 0x5D362Cu, 0x5D3634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3634u;
label_5d3634:
    // 0x5d3634: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D3634u;
    SET_GPR_U32(ctx, 31, 0x5D363Cu);
    ctx->pc = 0x5D3638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3634u;
    // 0x5d3638: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D3634u, 0x5D363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D363Cu;
label_5d363c:
    // 0x5d363c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d363cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3640: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d3640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3644: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D3644u;
    SET_GPR_U32(ctx, 31, 0x5D364Cu);
    ctx->pc = 0x5D3648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3644u;
    // 0x5d3648: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D3644u, 0x5D364Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D364Cu;
label_5d364c:
    // 0x5d364c: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5d364cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d3650: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x5D3650u;
    SET_GPR_U32(ctx, 31, 0x5D3658u);
    ctx->pc = 0x5D3654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3650u;
    // 0x5d3654: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x5D3650u, 0x5D3658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3658u;
label_5d3658:
    // 0x5d3658: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x5D3658u;
    SET_GPR_U32(ctx, 31, 0x5D3660u);
    ctx->pc = 0x5D365Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3658u;
    // 0x5d365c: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x5D3658u, 0x5D3660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3660u;
label_5d3660:
    // 0x5d3660: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d3660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3664: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D3664u;
    SET_GPR_U32(ctx, 31, 0x5D366Cu);
    ctx->pc = 0x5D3668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3664u;
    // 0x5d3668: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D3664u, 0x5D366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D366Cu;
label_5d366c:
    // 0x5d366c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x5d366cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5d3670: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D3670u;
    SET_GPR_U32(ctx, 31, 0x5D3678u);
    ctx->pc = 0x5D3674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3670u;
    // 0x5d3674: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D3670u, 0x5D3678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3678u;
label_5d3678:
    // 0x5d3678: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5d3678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5d367c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x5d367cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x5d3680: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5d3680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5d3684: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5d3684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5d3688: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x5d3688u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_5d368c:
    // 0x5d368c: 0xc174e54  jal         func_5D3950
    ctx->pc = 0x5D368Cu;
    SET_GPR_U32(ctx, 31, 0x5D3694u);
    ctx->pc = 0x5D3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3950u, 0x5D368Cu, 0x5D3694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3694u;
label_5d3694:
    // 0x5d3694: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D3694u;
    {
        const bool branch_taken_0x5d3694 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D3698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3694u;
        // 0x5d3698: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3694) {
            ctx->pc = 0x5D36ACu;
            goto label_5d36ac;
        }
    }
    ctx->pc = 0x5D369Cu;
    // 0x5d369c: 0xc1783c0  jal         func_5E0F00
    ctx->pc = 0x5D369Cu;
    SET_GPR_U32(ctx, 31, 0x5D36A4u);
    ctx->pc = 0x5D36A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D369Cu;
    // 0x5d36a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F00u, 0x5D369Cu, 0x5D36A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D36A4u;
label_5d36a4:
    // 0x5d36a4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d36a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d36a8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d36a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
label_5d36ac:
    // 0x5d36ac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5d36acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5d36b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d36b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d36b4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D36B4u;
    SET_GPR_U32(ctx, 31, 0x5D36BCu);
    ctx->pc = 0x5D36B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D36B4u;
    // 0x5d36b8: 0x262701b0  addiu       $a3, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D36B4u, 0x5D36BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D36BCu;
label_5d36bc:
    // 0x5d36bc: 0x92220238  lbu         $v0, 0x238($s1)
    ctx->pc = 0x5d36bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 568)));
    // 0x5d36c0: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x5D36C0u;
    {
        const bool branch_taken_0x5d36c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D36C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D36C0u;
        // 0x5d36c4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d36c0) {
            ctx->pc = 0x5D37C0u;
            goto label_5d37c0;
        }
    }
    ctx->pc = 0x5D36C8u;
    // 0x5d36c8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5D36C8u;
    SET_GPR_U32(ctx, 31, 0x5D36D0u);
    ctx->pc = 0x5D36CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D36C8u;
    // 0x5d36cc: 0x26240260  addiu       $a0, $s1, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5D36C8u, 0x5D36D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D36D0u;
label_5d36d0:
    // 0x5d36d0: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5D36D0u;
    {
        const bool branch_taken_0x5d36d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D36D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D36D0u;
        // 0x5d36d4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d36d0) {
            ctx->pc = 0x5D37BCu;
            goto label_5d37bc;
        }
    }
    ctx->pc = 0x5D36D8u;
    // 0x5d36d8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d36d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d36dc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d36dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d36e0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x5d36e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5d36e4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D36E4u;
    SET_GPR_U32(ctx, 31, 0x5D36ECu);
    ctx->pc = 0x5D36E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D36E4u;
    // 0x5d36e8: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D36E4u, 0x5D36ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D36ECu;
label_5d36ec:
    // 0x5d36ec: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x5D36ECu;
    {
        const bool branch_taken_0x5d36ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D36F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D36ECu;
        // 0x5d36f0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d36ec) {
            ctx->pc = 0x5D37C0u;
            goto label_5d37c0;
        }
    }
    ctx->pc = 0x5D36F4u;
label_5d36f4:
    // 0x5d36f4: 0x1642002e  bne         $s2, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5D36F4u;
    {
        const bool branch_taken_0x5d36f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D36F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D36F4u;
        // 0x5d36f8: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d36f4) {
            ctx->pc = 0x5D37B0u;
            goto label_5d37b0;
        }
    }
    ctx->pc = 0x5D36FCu;
    // 0x5d36fc: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5d36fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5d3700: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D3700u;
    SET_GPR_U32(ctx, 31, 0x5D3708u);
    ctx->pc = 0x5D3704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3700u;
    // 0x5d3704: 0x263401b0  addiu       $s4, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D3700u, 0x5D3708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3708u;
label_5d3708:
    // 0x5d3708: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5D3708u;
    {
        const bool branch_taken_0x5d3708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3708u;
        // 0x5d370c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3708) {
            ctx->pc = 0x5D379Cu;
            goto label_5d379c;
        }
    }
    ctx->pc = 0x5D3710u;
    // 0x5d3710: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D3710u;
    SET_GPR_U32(ctx, 31, 0x5D3718u);
    ctx->pc = 0x5D3714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3710u;
    // 0x5d3714: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D3710u, 0x5D3718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3718u;
label_5d3718:
    // 0x5d3718: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5D3718u;
    {
        const bool branch_taken_0x5d3718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3718u;
        // 0x5d371c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d3718) {
            ctx->pc = 0x5D379Cu;
            goto label_5d379c;
        }
    }
    ctx->pc = 0x5D3720u;
    // 0x5d3720: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5d3720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5d3724: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D3724u;
    SET_GPR_U32(ctx, 31, 0x5D372Cu);
    ctx->pc = 0x5D3728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3724u;
    // 0x5d3728: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D3724u, 0x5D372Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D372Cu;
label_5d372c:
    // 0x5d372c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d372cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d3730: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d3730u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d3734: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d3734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3738: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x5d3738u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d373c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D373Cu;
    SET_GPR_U32(ctx, 31, 0x5D3744u);
    ctx->pc = 0x5D3740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D373Cu;
    // 0x5d3740: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D373Cu, 0x5D3744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3744u;
label_5d3744:
    // 0x5d3744: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D3744u;
    SET_GPR_U32(ctx, 31, 0x5D374Cu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D3744u, 0x5D374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D374Cu;
label_5d374c:
    // 0x5d374c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d374cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3750: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d3750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3754: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D3754u;
    SET_GPR_U32(ctx, 31, 0x5D375Cu);
    ctx->pc = 0x5D3758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3754u;
    // 0x5d3758: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D3754u, 0x5D375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D375Cu;
label_5d375c:
    // 0x5d375c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5d375cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d3760: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d3760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d3764: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x5d3764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x5d3768: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x5d3768u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d376c: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x5d376cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d3770: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x5d3770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x5d3774: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x5d3774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5d3778: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x5D3778u;
    SET_GPR_U32(ctx, 31, 0x5D3780u);
    ctx->pc = 0x5D377Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3778u;
    // 0x5d377c: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x5D3778u, 0x5D3780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3780u;
label_5d3780:
    // 0x5d3780: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d3780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3784: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D3784u;
    SET_GPR_U32(ctx, 31, 0x5D378Cu);
    ctx->pc = 0x5D3788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3784u;
    // 0x5d3788: 0x26050008  addiu       $a1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D3784u, 0x5D378Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D378Cu;
label_5d378c:
    // 0x5d378c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D378Cu;
    SET_GPR_U32(ctx, 31, 0x5D3794u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D378Cu, 0x5D3794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3794u;
label_5d3794:
    // 0x5d3794: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d3794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d3798: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d3798u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
label_5d379c:
    // 0x5d379c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d379cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d37a0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x5d37a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d37a4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D37A4u;
    SET_GPR_U32(ctx, 31, 0x5D37ACu);
    ctx->pc = 0x5D37A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D37A4u;
    // 0x5d37a8: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D37A4u, 0x5D37ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D37ACu;
label_5d37ac:
    // 0x5d37ac: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x5d37acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_5d37b0:
    // 0x5d37b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d37b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d37b4: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x5D37B4u;
    SET_GPR_U32(ctx, 31, 0x5D37BCu);
    ctx->pc = 0x5D37B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D37B4u;
    // 0x5d37b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x5D37B4u, 0x5D37BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D37BCu;
label_5d37bc:
    // 0x5d37bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5d37bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5d37c0:
    // 0x5d37c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5d37c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5d37c4:
    // 0x5d37c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5d37c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d37c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5d37c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d37cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5d37ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d37d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d37d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d37d4: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x5d37d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5d37d8: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5d37d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d37dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5D37DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D37E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D37DCu;
        // 0x5d37e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D37DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D37E4u;
    // 0x5d37e4: 0x0  nop
    ctx->pc = 0x5d37e4u;
    // NOP
}
