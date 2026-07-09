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

// Function: sub_0059C518
// Address: 0x59c518 - 0x59c7b0
void sub_0059C518_0x59c518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059C518_0x59c518");
#endif

    switch (ctx->pc) {
        case 0x59c53cu: goto label_59c53c;
        case 0x59c544u: goto label_59c544;
        case 0x59c54cu: goto label_59c54c;
        case 0x59c55cu: goto label_59c55c;
        case 0x59c574u: goto label_59c574;
        case 0x59c598u: goto label_59c598;
        case 0x59c5acu: goto label_59c5ac;
        case 0x59c5d0u: goto label_59c5d0;
        case 0x59c5d8u: goto label_59c5d8;
        case 0x59c60cu: goto label_59c60c;
        case 0x59c614u: goto label_59c614;
        case 0x59c660u: goto label_59c660;
        case 0x59c688u: goto label_59c688;
        case 0x59c6a0u: goto label_59c6a0;
        case 0x59c6b0u: goto label_59c6b0;
        case 0x59c6b8u: goto label_59c6b8;
        case 0x59c6e8u: goto label_59c6e8;
        case 0x59c724u: goto label_59c724;
        case 0x59c744u: goto label_59c744;
        case 0x59c764u: goto label_59c764;
        case 0x59c784u: goto label_59c784;
        case 0x59c78cu: goto label_59c78c;
        default: break;
    }

    ctx->pc = 0x59c518u;

    // 0x59c518: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x59c518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59c51c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x59c51cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x59c520: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x59c520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x59c524: 0x24848548  addiu       $a0, $a0, -0x7AB8
    ctx->pc = 0x59c524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    // 0x59c528: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x59c528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x59c52c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x59c52cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x59c530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59c530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59c534: 0xc1c2758  jal         func_709D60
    ctx->pc = 0x59C534u;
    SET_GPR_U32(ctx, 31, 0x59C53Cu);
    ctx->pc = 0x59C538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C534u;
    // 0x59c538: 0xe7b50038  swc1        $f21, 0x38($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D60u, 0x59C534u, 0x59C53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C53Cu;
label_59c53c:
    // 0x59c53c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x59C53Cu;
    SET_GPR_U32(ctx, 31, 0x59C544u);
    ctx->pc = 0x59C540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C53Cu;
    // 0x59c540: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x59C53Cu, 0x59C544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C544u;
label_59c544:
    // 0x59c544: 0xc184bb6  jal         func_612ED8
    ctx->pc = 0x59C544u;
    SET_GPR_U32(ctx, 31, 0x59C54Cu);
    ctx->pc = 0x59C548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C544u;
    // 0x59c548: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612ED8u, 0x59C544u, 0x59C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C54Cu;
label_59c54c:
    // 0x59c54c: 0xc601003c  lwc1        $f1, 0x3C($s0)
    ctx->pc = 0x59c54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59c550: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x59c550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59c554: 0xc184bb6  jal         func_612ED8
    ctx->pc = 0x59C554u;
    SET_GPR_U32(ctx, 31, 0x59C55Cu);
    ctx->pc = 0x59C558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C554u;
    // 0x59c558: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x612ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612ED8u, 0x59C554u, 0x59C55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C55Cu;
label_59c55c:
    // 0x59c55c: 0x8c500038  lw          $s0, 0x38($v0)
    ctx->pc = 0x59c55cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x59c560: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x59c560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59c564: 0x16020018  bne         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x59C564u;
    {
        const bool branch_taken_0x59c564 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x59c564) {
            ctx->pc = 0x59C5C8u;
            goto label_59c5c8;
        }
    }
    ctx->pc = 0x59C56Cu;
    // 0x59c56c: 0xc184bb6  jal         func_612ED8
    ctx->pc = 0x59C56Cu;
    SET_GPR_U32(ctx, 31, 0x59C574u);
    ctx->pc = 0x612ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612ED8u, 0x59C56Cu, 0x59C574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C574u;
label_59c574:
    // 0x59c574: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x59c574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x59c578: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x59c578u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x59c57c: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x59c57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59c580: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x59c580u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59c584: 0x0  nop
    ctx->pc = 0x59c584u;
    // NOP
    // 0x59c588: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x59C588u;
    {
        const bool branch_taken_0x59c588 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59c588) {
            ctx->pc = 0x59C5C8u;
            goto label_59c5c8;
        }
    }
    ctx->pc = 0x59C590u;
    // 0x59c590: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x59C590u;
    SET_GPR_U32(ctx, 31, 0x59C598u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x59C590u, 0x59C598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C598u;
label_59c598:
    // 0x59c598: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x59c598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x59c59c: 0x5470000a  bnel        $v1, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x59C59Cu;
    {
        const bool branch_taken_0x59c59c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x59c59c) {
            ctx->pc = 0x59C5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59C59Cu;
            // 0x59c5a0: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x59C5C8u;
            goto label_59c5c8;
        }
    }
    ctx->pc = 0x59C5A4u;
    // 0x59c5a4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x59C5A4u;
    SET_GPR_U32(ctx, 31, 0x59C5ACu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x59C5A4u, 0x59C5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C5ACu;
label_59c5ac:
    // 0x59c5ac: 0xc440003c  lwc1        $f0, 0x3C($v0)
    ctx->pc = 0x59c5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59c5b0: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x59c5b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59c5b4: 0x0  nop
    ctx->pc = 0x59c5b4u;
    // NOP
    // 0x59c5b8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x59C5B8u;
    {
        const bool branch_taken_0x59c5b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59c5b8) {
            ctx->pc = 0x59C5BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59C5B8u;
            // 0x59c5bc: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x59C5C8u;
            goto label_59c5c8;
        }
    }
    ctx->pc = 0x59C5C0u;
    // 0x59c5c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59c5c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59c5c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59c5c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_59c5c8:
    // 0x59c5c8: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x59C5C8u;
    SET_GPR_U32(ctx, 31, 0x59C5D0u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x59C5C8u, 0x59C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C5D0u;
label_59c5d0:
    // 0x59c5d0: 0xc184bb6  jal         func_612ED8
    ctx->pc = 0x59C5D0u;
    SET_GPR_U32(ctx, 31, 0x59C5D8u);
    ctx->pc = 0x59C5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C5D0u;
    // 0x59c5d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612ED8u, 0x59C5D0u, 0x59C5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C5D8u;
label_59c5d8:
    // 0x59c5d8: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x59c5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x59c5dc: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x59c5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x59c5e0: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x59c5e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x59c5e4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59C5E4u;
    {
        const bool branch_taken_0x59c5e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x59c5e4) {
            ctx->pc = 0x59C5F4u;
            goto label_59c5f4;
        }
    }
    ctx->pc = 0x59C5ECu;
    // 0x59c5ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59c5ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59c5f0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59c5f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_59c5f4:
    // 0x59c5f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59c5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59c5f8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x59c5f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x59c5fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59c5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c600: 0x8f859794  lw          $a1, -0x686C($gp)
    ctx->pc = 0x59c600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940564)));
    // 0x59c604: 0xc166de8  jal         func_59B7A0
    ctx->pc = 0x59C604u;
    SET_GPR_U32(ctx, 31, 0x59C60Cu);
    ctx->pc = 0x59C608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C604u;
    // 0x59c608: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B7A0u, 0x59C604u, 0x59C60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C60Cu;
label_59c60c:
    // 0x59c60c: 0xc184bb6  jal         func_612ED8
    ctx->pc = 0x59C60Cu;
    SET_GPR_U32(ctx, 31, 0x59C614u);
    ctx->pc = 0x612ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612ED8u, 0x59C60Cu, 0x59C614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C614u;
label_59c614:
    // 0x59c614: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x59c614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x59c618: 0x2c630004  sltiu       $v1, $v1, 0x4
    ctx->pc = 0x59c618u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x59c61c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x59C61Cu;
    {
        const bool branch_taken_0x59c61c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59C620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C61Cu;
        // 0x59c620: 0x8f859794  lw          $a1, -0x686C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c61c) {
            ctx->pc = 0x59C660u;
            goto label_59c660;
        }
    }
    ctx->pc = 0x59C624u;
    // 0x59c624: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x59c624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x59c628: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x59c628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x59c62c: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x59C62Cu;
    {
        const bool branch_taken_0x59c62c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x59c62c) {
            ctx->pc = 0x59C660u;
            goto label_59c660;
        }
    }
    ctx->pc = 0x59C634u;
    // 0x59c634: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x59c634u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59c638: 0x0  nop
    ctx->pc = 0x59c638u;
    // NOP
    // 0x59c63c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x59c63cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59c640: 0x0  nop
    ctx->pc = 0x59c640u;
    // NOP
    // 0x59c644: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x59C644u;
    {
        const bool branch_taken_0x59c644 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x59c644) {
            ctx->pc = 0x59C648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59C644u;
            // 0x59c648: 0x4615a029  min.s       $f0, $f20, $f21 (Delay Slot)
            ctx->f[0] = std::min(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x59C64Cu;
            goto label_59c64c;
        }
    }
    ctx->pc = 0x59C64Cu;
label_59c64c:
    // 0x59c64c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x59c64cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x59c650: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x59c650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x59c654: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x59c654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c658: 0xc166de8  jal         func_59B7A0
    ctx->pc = 0x59C658u;
    SET_GPR_U32(ctx, 31, 0x59C660u);
    ctx->pc = 0x59C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C658u;
    // 0x59c65c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B7A0u, 0x59C658u, 0x59C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C660u;
label_59c660:
    // 0x59c660: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x59c660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x59c664: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x59c664u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x59c668: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59c668u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59c66c: 0x0  nop
    ctx->pc = 0x59c66cu;
    // NOP
    // 0x59c670: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x59c670u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59c674: 0x0  nop
    ctx->pc = 0x59c674u;
    // NOP
    // 0x59c678: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x59C678u;
    {
        const bool branch_taken_0x59c678 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x59c678) {
            ctx->pc = 0x59C698u;
            goto label_59c698;
        }
    }
    ctx->pc = 0x59C680u;
    // 0x59c680: 0xc184bb6  jal         func_612ED8
    ctx->pc = 0x59C680u;
    SET_GPR_U32(ctx, 31, 0x59C688u);
    ctx->pc = 0x612ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612ED8u, 0x59C680u, 0x59C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C688u;
label_59c688:
    // 0x59c688: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x59c688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x59c68c: 0x2c630004  sltiu       $v1, $v1, 0x4
    ctx->pc = 0x59c68cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x59c690: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x59C690u;
    {
        const bool branch_taken_0x59c690 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x59c690) {
            ctx->pc = 0x59C6A8u;
            goto label_59c6a8;
        }
    }
    ctx->pc = 0x59C698u;
label_59c698:
    // 0x59c698: 0xc1e00bc  jal         func_7802F0
    ctx->pc = 0x59C698u;
    SET_GPR_U32(ctx, 31, 0x59C6A0u);
    ctx->pc = 0x59C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C698u;
    // 0x59c69c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7802F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7802F0u, 0x59C698u, 0x59C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C6A0u;
label_59c6a0:
    // 0x59c6a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x59C6A0u;
    {
        const bool branch_taken_0x59c6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x59c6a0) {
            ctx->pc = 0x59C6B0u;
            goto label_59c6b0;
        }
    }
    ctx->pc = 0x59C6A8u;
label_59c6a8:
    // 0x59c6a8: 0xc1e00bc  jal         func_7802F0
    ctx->pc = 0x59C6A8u;
    SET_GPR_U32(ctx, 31, 0x59C6B0u);
    ctx->pc = 0x59C6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C6A8u;
    // 0x59c6ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7802F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7802F0u, 0x59C6A8u, 0x59C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C6B0u;
label_59c6b0:
    // 0x59c6b0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x59C6B0u;
    SET_GPR_U32(ctx, 31, 0x59C6B8u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x59C6B0u, 0x59C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C6B8u;
label_59c6b8:
    // 0x59c6b8: 0xc4550024  lwc1        $f21, 0x24($v0)
    ctx->pc = 0x59c6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x59c6bc: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x59c6bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x59c6c0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x59c6c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x59c6c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59c6c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59c6c8: 0x0  nop
    ctx->pc = 0x59c6c8u;
    // NOP
    // 0x59c6cc: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x59c6ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59c6d0: 0x0  nop
    ctx->pc = 0x59c6d0u;
    // NOP
    // 0x59c6d4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x59C6D4u;
    {
        const bool branch_taken_0x59c6d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C6D4u;
        // 0x59c6d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59c6d4) {
            ctx->pc = 0x59C6E8u;
            goto label_59c6e8;
        }
    }
    ctx->pc = 0x59C6DCu;
    // 0x59c6dc: 0x8f859798  lw          $a1, -0x6868($gp)
    ctx->pc = 0x59c6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940568)));
    // 0x59c6e0: 0xc166de8  jal         func_59B7A0
    ctx->pc = 0x59C6E0u;
    SET_GPR_U32(ctx, 31, 0x59C6E8u);
    ctx->pc = 0x59C6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C6E0u;
    // 0x59c6e4: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B7A0u, 0x59C6E0u, 0x59C6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C6E8u;
label_59c6e8:
    // 0x59c6e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x59c6e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59c6ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x59c6ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x59c6f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59c6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c6f4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x59c6f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x59c6f8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x59c6f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x59c6fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59c6fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59c700: 0x4615a541  sub.s       $f21, $f20, $f21
    ctx->pc = 0x59c700u;
    ctx->f[21] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x59c704: 0x8f849790  lw          $a0, -0x6870($gp)
    ctx->pc = 0x59c704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c708: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x59c708u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x59c70c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x59c70cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x59c710: 0x248402a0  addiu       $a0, $a0, 0x2A0
    ctx->pc = 0x59c710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 672));
    // 0x59c714: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x59c714u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x59c718: 0x4600ad68  max.s       $f21, $f21, $f0
    ctx->pc = 0x59c718u;
    ctx->f[21] = std::max(ctx->f[21], ctx->f[0]);
    // 0x59c71c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59C71Cu;
    SET_GPR_U32(ctx, 31, 0x59C724u);
    ctx->pc = 0x59C720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C71Cu;
    // 0x59c720: 0x4600abc6  mov.s       $f15, $f21 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59C71Cu, 0x59C724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C724u;
label_59c724:
    // 0x59c724: 0x8f849790  lw          $a0, -0x6870($gp)
    ctx->pc = 0x59c724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c728: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x59c728u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x59c72c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x59c72cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x59c730: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x59c730u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x59c734: 0x248402a0  addiu       $a0, $a0, 0x2A0
    ctx->pc = 0x59c734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 672));
    // 0x59c738: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x59c738u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x59c73c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59C73Cu;
    SET_GPR_U32(ctx, 31, 0x59C744u);
    ctx->pc = 0x59C740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C73Cu;
    // 0x59c740: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59C73Cu, 0x59C744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C744u;
label_59c744:
    // 0x59c744: 0x8f849790  lw          $a0, -0x6870($gp)
    ctx->pc = 0x59c744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c748: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x59c748u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x59c74c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x59c74cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x59c750: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x59c750u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x59c754: 0x24840320  addiu       $a0, $a0, 0x320
    ctx->pc = 0x59c754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 800));
    // 0x59c758: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x59c758u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x59c75c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59C75Cu;
    SET_GPR_U32(ctx, 31, 0x59C764u);
    ctx->pc = 0x59C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C75Cu;
    // 0x59c760: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59C75Cu, 0x59C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C764u;
label_59c764:
    // 0x59c764: 0x8f849790  lw          $a0, -0x6870($gp)
    ctx->pc = 0x59c764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c768: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x59c768u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x59c76c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x59c76cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x59c770: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x59c770u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x59c774: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x59c774u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x59c778: 0x24840320  addiu       $a0, $a0, 0x320
    ctx->pc = 0x59c778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 800));
    // 0x59c77c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x59C77Cu;
    SET_GPR_U32(ctx, 31, 0x59C784u);
    ctx->pc = 0x59C780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C77Cu;
    // 0x59c780: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x59C77Cu, 0x59C784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C784u;
label_59c784:
    // 0x59c784: 0xc1da48c  jal         func_769230
    ctx->pc = 0x59C784u;
    SET_GPR_U32(ctx, 31, 0x59C78Cu);
    ctx->pc = 0x59C788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C784u;
    // 0x59c788: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x769230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769230u, 0x59C784u, 0x59C78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C78Cu;
label_59c78c:
    // 0x59c78c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x59c78cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59c790: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x59c790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59c794: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x59c794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59c798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59c798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59c79c: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x59c79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x59c7a0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x59c7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59c7a4: 0x3e00008  jr          $ra
    ctx->pc = 0x59C7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C7A4u;
        // 0x59c7a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C7A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59C7ACu;
    // 0x59c7ac: 0x0  nop
    ctx->pc = 0x59c7acu;
    // NOP
}
