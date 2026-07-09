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

// Function: sub_0052D508
// Address: 0x52d508 - 0x52d6e0
void sub_0052D508_0x52d508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052D508_0x52d508");
#endif

    switch (ctx->pc) {
        case 0x52d534u: goto label_52d534;
        case 0x52d544u: goto label_52d544;
        case 0x52d554u: goto label_52d554;
        case 0x52d58cu: goto label_52d58c;
        case 0x52d598u: goto label_52d598;
        case 0x52d604u: goto label_52d604;
        case 0x52d624u: goto label_52d624;
        case 0x52d64cu: goto label_52d64c;
        case 0x52d664u: goto label_52d664;
        case 0x52d674u: goto label_52d674;
        case 0x52d688u: goto label_52d688;
        case 0x52d694u: goto label_52d694;
        case 0x52d6a0u: goto label_52d6a0;
        case 0x52d6b4u: goto label_52d6b4;
        default: break;
    }

    ctx->pc = 0x52d508u;

    // 0x52d508: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x52d508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x52d50c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x52d50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x52d510: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x52d510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x52d514: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x52d514u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d518: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x52d518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x52d51c: 0x267200f8  addiu       $s2, $s3, 0xF8
    ctx->pc = 0x52d51cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
    // 0x52d520: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x52d520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x52d524: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x52d524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x52d528: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x52d528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x52d52c: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52D52Cu;
    SET_GPR_U32(ctx, 31, 0x52D534u);
    ctx->pc = 0x52D530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D52Cu;
    // 0x52d530: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52D52Cu, 0x52D534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D534u;
label_52d534:
    // 0x52d534: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x52D534u;
    {
        const bool branch_taken_0x52d534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D534u;
        // 0x52d538: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d534) {
            ctx->pc = 0x52D55Cu;
            goto label_52d55c;
        }
    }
    ctx->pc = 0x52D53Cu;
    // 0x52d53c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x52D53Cu;
    SET_GPR_U32(ctx, 31, 0x52D544u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x52D53Cu, 0x52D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D544u;
label_52d544:
    // 0x52d544: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x52d544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d548: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52d548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d54c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x52D54Cu;
    SET_GPR_U32(ctx, 31, 0x52D554u);
    ctx->pc = 0x52D550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D54Cu;
    // 0x52d550: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x52D54Cu, 0x52D554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D554u;
label_52d554:
    // 0x52d554: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52D554u;
    {
        const bool branch_taken_0x52d554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D554u;
        // 0x52d558: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d554) {
            ctx->pc = 0x52D574u;
            goto label_52d574;
        }
    }
    ctx->pc = 0x52D55Cu;
label_52d55c:
    // 0x52d55c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52d55cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52d560: 0x0  nop
    ctx->pc = 0x52d560u;
    // NOP
    // 0x52d564: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x52d564u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x52d568: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x52d568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x52d56c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x52d56cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x52d570: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x52d570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_52d574:
    // 0x52d574: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x52d574u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52d578: 0x1454003c  bne         $v0, $s4, . + 4 + (0x3C << 2)
    ctx->pc = 0x52D578u;
    {
        const bool branch_taken_0x52d578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x52D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D578u;
        // 0x52d57c: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d578) {
            ctx->pc = 0x52D66Cu;
            goto label_52d66c;
        }
    }
    ctx->pc = 0x52D580u;
    // 0x52d580: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52d580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d584: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x52D584u;
    SET_GPR_U32(ctx, 31, 0x52D58Cu);
    ctx->pc = 0x52D588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D584u;
    // 0x52d588: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x52D584u, 0x52D58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D58Cu;
label_52d58c:
    // 0x52d58c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52d58cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d590: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52D590u;
    SET_GPR_U32(ctx, 31, 0x52D598u);
    ctx->pc = 0x52D594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D590u;
    // 0x52d594: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52D590u, 0x52D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D598u;
label_52d598:
    // 0x52d598: 0xc6410030  lwc1        $f1, 0x30($s2)
    ctx->pc = 0x52d598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52d59c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x52d59cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52d5a0: 0x0  nop
    ctx->pc = 0x52d5a0u;
    // NOP
    // 0x52d5a4: 0x0  nop
    ctx->pc = 0x52d5a4u;
    // NOP
    // 0x52d5a8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x52d5a8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x52d5ac: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x52d5acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d5b0: 0x0  nop
    ctx->pc = 0x52d5b0u;
    // NOP
    // 0x52d5b4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x52D5B4u;
    {
        const bool branch_taken_0x52d5b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x52d5b4) {
            ctx->pc = 0x52D5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52D5B4u;
            // 0x52d5b8: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52D5BCu;
            goto label_52d5bc;
        }
    }
    ctx->pc = 0x52D5BCu;
label_52d5bc:
    // 0x52d5bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52d5bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52d5c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52d5c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52d5c4: 0x0  nop
    ctx->pc = 0x52d5c4u;
    // NOP
    // 0x52d5c8: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x52d5c8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x52d5cc: 0x460c1036  c.le.s      $f2, $f12
    ctx->pc = 0x52d5ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52d5d0: 0x0  nop
    ctx->pc = 0x52d5d0u;
    // NOP
    // 0x52d5d4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x52D5D4u;
    {
        const bool branch_taken_0x52d5d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D5D4u;
        // 0x52d5d8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d5d4) {
            ctx->pc = 0x52D5E4u;
            goto label_52d5e4;
        }
    }
    ctx->pc = 0x52D5DCu;
    // 0x52d5dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52D5DCu;
    {
        const bool branch_taken_0x52d5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D5DCu;
        // 0x52d5e0: 0x4601a529  min.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d5dc) {
            ctx->pc = 0x52D5E8u;
            goto label_52d5e8;
        }
    }
    ctx->pc = 0x52D5E4u;
label_52d5e4:
    // 0x52d5e4: 0x46001506  mov.s       $f20, $f2
    ctx->pc = 0x52d5e4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[2]);
label_52d5e8:
    // 0x52d5e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52d5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52d5ec: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52d5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52d5f0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x52d5f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x52d5f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52d5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d5f8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52d5f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52d5fc: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52D5FCu;
    SET_GPR_U32(ctx, 31, 0x52D604u);
    ctx->pc = 0x52D600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D5FCu;
    // 0x52d600: 0x24a600c4  addiu       $a2, $a1, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52D5FCu, 0x52D604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D604u;
label_52d604:
    // 0x52d604: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52d604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52d608: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52d608u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52d60c: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x52d60cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x52d610: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52d610u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52d614: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52d614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d618: 0x24a600d0  addiu       $a2, $a1, 0xD0
    ctx->pc = 0x52d618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 208));
    // 0x52d61c: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x52D61Cu;
    SET_GPR_U32(ctx, 31, 0x52D624u);
    ctx->pc = 0x52D620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D61Cu;
    // 0x52d620: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x52D61Cu, 0x52D624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D624u;
label_52d624:
    // 0x52d624: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x52d624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52d628: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52d628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d62c: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x52d62cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52d630: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52d630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d634: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x52d634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x52d638: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52d638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52d63c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x52d63cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x52d640: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x52d640u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x52d644: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52D644u;
    SET_GPR_U32(ctx, 31, 0x52D64Cu);
    ctx->pc = 0x52D648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D644u;
    // 0x52d648: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52D644u, 0x52D64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D64Cu;
label_52d64c:
    // 0x52d64c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52d64cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52d650: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52d650u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52d654: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52d654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d658: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52d658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d65c: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52D65Cu;
    SET_GPR_U32(ctx, 31, 0x52D664u);
    ctx->pc = 0x52D660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D65Cu;
    // 0x52d660: 0x8c4600dc  lw          $a2, 0xDC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 220)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52D65Cu, 0x52D664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D664u;
label_52d664:
    // 0x52d664: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x52D664u;
    {
        const bool branch_taken_0x52d664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D664u;
        // 0x52d668: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d664) {
            ctx->pc = 0x52D6BCu;
            goto label_52d6bc;
        }
    }
    ctx->pc = 0x52D66Cu;
label_52d66c:
    // 0x52d66c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x52D66Cu;
    SET_GPR_U32(ctx, 31, 0x52D674u);
    ctx->pc = 0x52D670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D66Cu;
    // 0x52d670: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x52D66Cu, 0x52D674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D674u;
label_52d674:
    // 0x52d674: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x52D674u;
    {
        const bool branch_taken_0x52d674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52D678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D674u;
        // 0x52d678: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52d674) {
            ctx->pc = 0x52D6B8u;
            goto label_52d6b8;
        }
    }
    ctx->pc = 0x52D67Cu;
    // 0x52d67c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52d67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d680: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x52D680u;
    SET_GPR_U32(ctx, 31, 0x52D688u);
    ctx->pc = 0x52D684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D680u;
    // 0x52d684: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x52D680u, 0x52D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D688u;
label_52d688:
    // 0x52d688: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52d688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d68c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52D68Cu;
    SET_GPR_U32(ctx, 31, 0x52D694u);
    ctx->pc = 0x52D690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D68Cu;
    // 0x52d690: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52D68Cu, 0x52D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D694u;
label_52d694:
    // 0x52d694: 0xe6400030  swc1        $f0, 0x30($s2)
    ctx->pc = 0x52d694u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x52d698: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52D698u;
    SET_GPR_U32(ctx, 31, 0x52D6A0u);
    ctx->pc = 0x52D69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D698u;
    // 0x52d69c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52D698u, 0x52D6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D6A0u;
label_52d6a0:
    // 0x52d6a0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52d6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52d6a4: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52d6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52d6a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52d6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52d6ac: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52D6ACu;
    SET_GPR_U32(ctx, 31, 0x52D6B4u);
    ctx->pc = 0x52D6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52D6ACu;
    // 0x52d6b0: 0x24a500c4  addiu       $a1, $a1, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52D6ACu, 0x52D6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52D6B4u;
label_52d6b4:
    // 0x52d6b4: 0xae540004  sw          $s4, 0x4($s2)
    ctx->pc = 0x52d6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 20));
label_52d6b8:
    // 0x52d6b8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x52d6b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_52d6bc:
    // 0x52d6bc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x52d6bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x52d6c0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x52d6c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x52d6c4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x52d6c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52d6c8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x52d6c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52d6cc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x52d6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52d6d0: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x52d6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52d6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x52D6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52D6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52D6D4u;
        // 0x52d6d8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52D6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52D6DCu;
    // 0x52d6dc: 0x0  nop
    ctx->pc = 0x52d6dcu;
    // NOP
}
