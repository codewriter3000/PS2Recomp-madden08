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

// Function: FUN_005310e8
// Address: 0x5310e8 - 0x531258
void FUN_005310e8_0x5310e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005310e8_0x5310e8");
#endif

    switch (ctx->pc) {
        case 0x53112cu: goto label_53112c;
        case 0x53116cu: goto label_53116c;
        case 0x53117cu: goto label_53117c;
        case 0x53118cu: goto label_53118c;
        case 0x531198u: goto label_531198;
        case 0x5311a4u: goto label_5311a4;
        case 0x5311dcu: goto label_5311dc;
        case 0x5311ecu: goto label_5311ec;
        case 0x5311fcu: goto label_5311fc;
        case 0x531208u: goto label_531208;
        case 0x531214u: goto label_531214;
        default: break;
    }

    ctx->pc = 0x5310e8u;

    // 0x5310e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5310e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5310ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5310ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5310f0: 0xe7b80060  swc1        $f24, 0x60($sp)
    ctx->pc = 0x5310f0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5310f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5310f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5310f8: 0xe7b70058  swc1        $f23, 0x58($sp)
    ctx->pc = 0x5310f8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x5310fc: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x5310fcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x531100: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x531100u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x531104: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x531104u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x531108: 0x46007346  mov.s       $f13, $f14
    ctx->pc = 0x531108u;
    ctx->f[13] = FPU_MOV_S(ctx->f[14]);
    // 0x53110c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x53110cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x531110: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x531110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x531114: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x531114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x531118: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x531118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53111c: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x53111cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x531120: 0xc62c0f74  lwc1        $f12, 0xF74($s1)
    ctx->pc = 0x531120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3956)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x531124: 0xc14c426  jal         func_531098
    ctx->pc = 0x531124u;
    SET_GPR_U32(ctx, 31, 0x53112Cu);
    ctx->pc = 0x531128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531124u;
    // 0x531128: 0x4600ae06  mov.s       $f24, $f21 (Delay Slot)
    ctx->f[24] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x531098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531098u, 0x531124u, 0x53112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53112Cu;
label_53112c:
    // 0x53112c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x53112cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x531130: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x531130u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x531134: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x531134u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x531138: 0xc6210f7c  lwc1        $f1, 0xF7C($s1)
    ctx->pc = 0x531138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3964)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53113c: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x53113cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x531140: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x531140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x531144: 0x46180832  c.eq.s      $f1, $f24
    ctx->pc = 0x531144u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x531148: 0x0  nop
    ctx->pc = 0x531148u;
    // NOP
    // 0x53114c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x53114Cu;
    {
        const bool branch_taken_0x53114c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x531150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53114Cu;
        // 0x531150: 0x46160501  sub.s       $f20, $f0, $f22 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53114c) {
            ctx->pc = 0x531158u;
            goto label_531158;
        }
    }
    ctx->pc = 0x531154u;
    // 0x531154: 0x46000d46  mov.s       $f21, $f1
    ctx->pc = 0x531154u;
    ctx->f[21] = FPU_MOV_S(ctx->f[1]);
label_531158:
    // 0x531158: 0x92220fbf  lbu         $v0, 0xFBF($s1)
    ctx->pc = 0x531158u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4031)));
    // 0x53115c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x53115Cu;
    {
        const bool branch_taken_0x53115c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53115Cu;
        // 0x531160: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x53115c) {
            ctx->pc = 0x5311D4u;
            goto label_5311d4;
        }
    }
    ctx->pc = 0x531164u;
    // 0x531164: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x531164u;
    SET_GPR_U32(ctx, 31, 0x53116Cu);
    ctx->pc = 0x531168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531164u;
    // 0x531168: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x531164u, 0x53116Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53116Cu;
label_53116c:
    // 0x53116c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53116cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531170: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x531170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531174: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x531174u;
    SET_GPR_U32(ctx, 31, 0x53117Cu);
    ctx->pc = 0x531178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531174u;
    // 0x531178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x531174u, 0x53117Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53117Cu;
label_53117c:
    // 0x53117c: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x53117Cu;
    {
        const bool branch_taken_0x53117c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x531180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53117Cu;
        // 0x531180: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53117c) {
            ctx->pc = 0x531190u;
            goto label_531190;
        }
    }
    ctx->pc = 0x531184u;
    // 0x531184: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x531184u;
    SET_GPR_U32(ctx, 31, 0x53118Cu);
    ctx->pc = 0x531188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531184u;
    // 0x531188: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x531184u, 0x53118Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53118Cu;
label_53118c:
    // 0x53118c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53118cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_531190:
    // 0x531190: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x531190u;
    SET_GPR_U32(ctx, 31, 0x531198u);
    ctx->pc = 0x531194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531190u;
    // 0x531194: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x531190u, 0x531198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531198u;
label_531198:
    // 0x531198: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x531198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53119c: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x53119Cu;
    SET_GPR_U32(ctx, 31, 0x5311A4u);
    ctx->pc = 0x5311A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53119Cu;
    // 0x5311a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x53119Cu, 0x5311A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5311A4u;
label_5311a4:
    // 0x5311a4: 0x58400009  blezl       $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5311A4u;
    {
        const bool branch_taken_0x5311a4 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x5311a4) {
            ctx->pc = 0x5311A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5311A4u;
            // 0x5311a8: 0xa2200fbf  sb          $zero, 0xFBF($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 4031), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5311CCu;
            goto label_5311cc;
        }
    }
    ctx->pc = 0x5311ACu;
    // 0x5311ac: 0x4614c034  c.lt.s      $f24, $f20
    ctx->pc = 0x5311acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5311b0: 0x0  nop
    ctx->pc = 0x5311b0u;
    // NOP
    // 0x5311b4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5311B4u;
    {
        const bool branch_taken_0x5311b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5311B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5311B4u;
        // 0x5311b8: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5311b4) {
            ctx->pc = 0x5311C0u;
            goto label_5311c0;
        }
    }
    ctx->pc = 0x5311BCu;
    // 0x5311bc: 0x4600a507  neg.s       $f20, $f20
    ctx->pc = 0x5311bcu;
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
label_5311c0:
    // 0x5311c0: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x5311c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5311c4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5311C4u;
    {
        const bool branch_taken_0x5311c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5311C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5311C4u;
        // 0x5311c8: 0x46140000  add.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5311c4) {
            ctx->pc = 0x53122Cu;
            goto label_53122c;
        }
    }
    ctx->pc = 0x5311CCu;
label_5311cc:
    // 0x5311cc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5311CCu;
    {
        const bool branch_taken_0x5311cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5311D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5311CCu;
        // 0x5311d0: 0x4600b006  mov.s       $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5311cc) {
            ctx->pc = 0x53122Cu;
            goto label_53122c;
        }
    }
    ctx->pc = 0x5311D4u;
label_5311d4:
    // 0x5311d4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x5311D4u;
    SET_GPR_U32(ctx, 31, 0x5311DCu);
    ctx->pc = 0x5311D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5311D4u;
    // 0x5311d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x5311D4u, 0x5311DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5311DCu;
label_5311dc:
    // 0x5311dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5311dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5311e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5311e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5311e4: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x5311E4u;
    SET_GPR_U32(ctx, 31, 0x5311ECu);
    ctx->pc = 0x5311E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5311E4u;
    // 0x5311e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x5311E4u, 0x5311ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5311ECu;
label_5311ec:
    // 0x5311ec: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5311ECu;
    {
        const bool branch_taken_0x5311ec = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x5311F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5311ECu;
        // 0x5311f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5311ec) {
            ctx->pc = 0x531200u;
            goto label_531200;
        }
    }
    ctx->pc = 0x5311F4u;
    // 0x5311f4: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x5311F4u;
    SET_GPR_U32(ctx, 31, 0x5311FCu);
    ctx->pc = 0x5311F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5311F4u;
    // 0x5311f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x5311F4u, 0x5311FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5311FCu;
label_5311fc:
    // 0x5311fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5311fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_531200:
    // 0x531200: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x531200u;
    SET_GPR_U32(ctx, 31, 0x531208u);
    ctx->pc = 0x531204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531200u;
    // 0x531204: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x531200u, 0x531208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531208u;
label_531208:
    // 0x531208: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x531208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53120c: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x53120Cu;
    SET_GPR_U32(ctx, 31, 0x531214u);
    ctx->pc = 0x531210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53120Cu;
    // 0x531210: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x53120Cu, 0x531214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531214u;
label_531214:
    // 0x531214: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x531214u;
    {
        const bool branch_taken_0x531214 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x531218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531214u;
        // 0x531218: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531214) {
            ctx->pc = 0x531224u;
            goto label_531224;
        }
    }
    ctx->pc = 0x53121Cu;
    // 0x53121c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x53121Cu;
    {
        const bool branch_taken_0x53121c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x531220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53121Cu;
        // 0x531220: 0xc6200020  lwc1        $f0, 0x20($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53121c) {
            ctx->pc = 0x53122Cu;
            goto label_53122c;
        }
    }
    ctx->pc = 0x531224u;
label_531224:
    // 0x531224: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x531224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x531228: 0xa2220fbf  sb          $v0, 0xFBF($s1)
    ctx->pc = 0x531228u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4031), (uint8_t)GPR_U32(ctx, 2));
label_53122c:
    // 0x53122c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x53122cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x531230: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x531230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x531234: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x531234u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x531238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x531238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53123c: 0xc7b80060  lwc1        $f24, 0x60($sp)
    ctx->pc = 0x53123cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x531240: 0xc7b70058  lwc1        $f23, 0x58($sp)
    ctx->pc = 0x531240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x531244: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x531244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x531248: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x531248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x53124c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x53124cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x531250: 0x3e00008  jr          $ra
    ctx->pc = 0x531250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x531254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531250u;
        // 0x531254: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531258u;
}
