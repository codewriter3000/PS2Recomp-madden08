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

// Function: FUN_004207e0
// Address: 0x4207e0 - 0x4208f8
void FUN_004207e0_0x4207e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004207e0_0x4207e0");
#endif

    switch (ctx->pc) {
        case 0x4207fcu: goto label_4207fc;
        case 0x420804u: goto label_420804;
        case 0x420834u: goto label_420834;
        case 0x42085cu: goto label_42085c;
        case 0x4208d0u: goto label_4208d0;
        default: break;
    }

    ctx->pc = 0x4207e0u;

    // 0x4207e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4207e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4207e4: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x4207e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4207e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4207e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4207ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4207ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4207f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4207f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4207f4: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4207F4u;
    SET_GPR_U32(ctx, 31, 0x4207FCu);
    ctx->pc = 0x4207F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4207F4u;
    // 0x4207f8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4207F4u, 0x4207FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4207FCu;
label_4207fc:
    // 0x4207fc: 0xc151454  jal         func_545150
    ctx->pc = 0x4207FCu;
    SET_GPR_U32(ctx, 31, 0x420804u);
    ctx->pc = 0x420800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4207FCu;
    // 0x420800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4207FCu, 0x420804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420804u;
label_420804:
    // 0x420804: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x420804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420808: 0x52000036  beql        $s0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x420808u;
    {
        const bool branch_taken_0x420808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x420808) {
            ctx->pc = 0x42080Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420808u;
            // 0x42080c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4208E4u;
            goto label_4208e4;
        }
    }
    ctx->pc = 0x420810u;
    // 0x420810: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x420810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x420814: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x420814u;
    {
        const bool branch_taken_0x420814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x420818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420814u;
        // 0x420818: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420814) {
            ctx->pc = 0x420854u;
            goto label_420854;
        }
    }
    ctx->pc = 0x42081Cu;
    // 0x42081c: 0x24513938  addiu       $s1, $v0, 0x3938
    ctx->pc = 0x42081cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x420820: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x420820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x420824: 0x54700009  bnel        $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x420824u;
    {
        const bool branch_taken_0x420824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x420824) {
            ctx->pc = 0x420828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420824u;
            // 0x420828: 0xae300010  sw          $s0, 0x10($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42084Cu;
            goto label_42084c;
        }
    }
    ctx->pc = 0x42082Cu;
    // 0x42082c: 0xc147480  jal         func_51D200
    ctx->pc = 0x42082Cu;
    SET_GPR_U32(ctx, 31, 0x420834u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42082Cu, 0x420834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420834u;
label_420834:
    // 0x420834: 0x1050002b  beq         $v0, $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x420834u;
    {
        const bool branch_taken_0x420834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x420838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420834u;
        // 0x420838: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420834) {
            ctx->pc = 0x4208E4u;
            goto label_4208e4;
        }
    }
    ctx->pc = 0x42083Cu;
    // 0x42083c: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x42083cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x420840: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x420840u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x420844: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x420844u;
    {
        const bool branch_taken_0x420844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x420848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420844u;
        // 0x420848: 0xe6200014  swc1        $f0, 0x14($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x420844) {
            ctx->pc = 0x4208E4u;
            goto label_4208e4;
        }
    }
    ctx->pc = 0x42084Cu;
label_42084c:
    // 0x42084c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x42084Cu;
    {
        const bool branch_taken_0x42084c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x420850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42084Cu;
        // 0x420850: 0xae200014  sw          $zero, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42084c) {
            ctx->pc = 0x4208E0u;
            goto label_4208e0;
        }
    }
    ctx->pc = 0x420854u;
label_420854:
    // 0x420854: 0xc147480  jal         func_51D200
    ctx->pc = 0x420854u;
    SET_GPR_U32(ctx, 31, 0x42085Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x420854u, 0x42085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42085Cu;
label_42085c:
    // 0x42085c: 0x56020021  bnel        $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x42085Cu;
    {
        const bool branch_taken_0x42085c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x42085c) {
            ctx->pc = 0x420860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42085Cu;
            // 0x420860: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4208E4u;
            goto label_4208e4;
        }
    }
    ctx->pc = 0x420864u;
    // 0x420864: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x420864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x420868: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x420868u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x42086c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42086cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x420870: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x420870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420874: 0x0  nop
    ctx->pc = 0x420874u;
    // NOP
    // 0x420878: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x420878u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42087c: 0x0  nop
    ctx->pc = 0x42087cu;
    // NOP
    // 0x420880: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x420880u;
    {
        const bool branch_taken_0x420880 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x420884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420880u;
        // 0x420884: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x420880) {
            ctx->pc = 0x4208D8u;
            goto label_4208d8;
        }
    }
    ctx->pc = 0x420888u;
    // 0x420888: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x420888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x42088c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42088cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x420890: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x420890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420894: 0x0  nop
    ctx->pc = 0x420894u;
    // NOP
    // 0x420898: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x420898u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42089c: 0x0  nop
    ctx->pc = 0x42089cu;
    // NOP
    // 0x4208a0: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x4208A0u;
    {
        const bool branch_taken_0x4208a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4208A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4208A0u;
        // 0x4208a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4208a0) {
            ctx->pc = 0x4208DCu;
            goto label_4208dc;
        }
    }
    ctx->pc = 0x4208A8u;
    // 0x4208a8: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4208a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4208ac: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x4208acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x4208b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4208b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4208b4: 0x0  nop
    ctx->pc = 0x4208b4u;
    // NOP
    // 0x4208b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4208b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4208bc: 0x0  nop
    ctx->pc = 0x4208bcu;
    // NOP
    // 0x4208c0: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4208C0u;
    {
        const bool branch_taken_0x4208c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4208c0) {
            ctx->pc = 0x4208C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4208C0u;
            // 0x4208c4: 0xa062395a  sb          $v0, 0x395A($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 14682), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4208E0u;
            goto label_4208e0;
        }
    }
    ctx->pc = 0x4208C8u;
    // 0x4208c8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4208C8u;
    SET_GPR_U32(ctx, 31, 0x4208D0u);
    ctx->pc = 0x4208CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4208C8u;
    // 0x4208cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4208C8u, 0x4208D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4208D0u;
label_4208d0:
    // 0x4208d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4208D0u;
    {
        const bool branch_taken_0x4208d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4208D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4208D0u;
        // 0x4208d4: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4208d0) {
            ctx->pc = 0x4208E0u;
            goto label_4208e0;
        }
    }
    ctx->pc = 0x4208D8u;
label_4208d8:
    // 0x4208d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4208d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4208dc:
    // 0x4208dc: 0xa062395a  sb          $v0, 0x395A($v1)
    ctx->pc = 0x4208dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14682), (uint8_t)GPR_U32(ctx, 2));
label_4208e0:
    // 0x4208e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4208e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4208e4:
    // 0x4208e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4208e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4208e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4208e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4208ec: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4208ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4208f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4208F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4208F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4208F0u;
        // 0x4208f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4208F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4208F8u;
}
