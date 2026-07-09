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

// Function: sub_0062F518
// Address: 0x62f518 - 0x62f650
void sub_0062F518_0x62f518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062F518_0x62f518");
#endif

    switch (ctx->pc) {
        case 0x62f574u: goto label_62f574;
        case 0x62f580u: goto label_62f580;
        case 0x62f58cu: goto label_62f58c;
        case 0x62f5a0u: goto label_62f5a0;
        case 0x62f5c0u: goto label_62f5c0;
        case 0x62f604u: goto label_62f604;
        default: break;
    }

    ctx->pc = 0x62f518u;

    // 0x62f518: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x62f518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x62f51c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x62f51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x62f520: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x62f520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x62f524: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x62f524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f528: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x62f528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x62f52c: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x62f52cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x62f530: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x62f530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x62f534: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x62f534u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f538: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x62f538u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x62f53c: 0x24b501b0  addiu       $s5, $a1, 0x1B0
    ctx->pc = 0x62f53cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x62f540: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x62f540u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x62f544: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x62f544u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x62f548: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x62f548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x62f54c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x62f54cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x62f550: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x62f550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x62f554: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x62f554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x62f558: 0x10b10030  beq         $a1, $s1, . + 4 + (0x30 << 2)
    ctx->pc = 0x62F558u;
    {
        const bool branch_taken_0x62f558 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x62F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F558u;
        // 0x62f55c: 0x8e140018  lw          $s4, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f558) {
            ctx->pc = 0x62F61Cu;
            goto label_62f61c;
        }
    }
    ctx->pc = 0x62F560u;
    // 0x62f560: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x62f560u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x62f564: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x62f564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f568: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x62f568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f56c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62F56Cu;
    SET_GPR_U32(ctx, 31, 0x62F574u);
    ctx->pc = 0x62F570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F56Cu;
    // 0x62f570: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62F56Cu, 0x62F574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F574u;
label_62f574:
    // 0x62f574: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x62f574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x62f578: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62F578u;
    SET_GPR_U32(ctx, 31, 0x62F580u);
    ctx->pc = 0x62F57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F578u;
    // 0x62f57c: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62F578u, 0x62F580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F580u;
label_62f580:
    // 0x62f580: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62f580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f584: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62F584u;
    SET_GPR_U32(ctx, 31, 0x62F58Cu);
    ctx->pc = 0x62F588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F584u;
    // 0x62f588: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62F584u, 0x62F58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F58Cu;
label_62f58c:
    // 0x62f58c: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x62f58cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x62f590: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x62F590u;
    {
        const bool branch_taken_0x62f590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F590u;
        // 0x62f594: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f590) {
            ctx->pc = 0x62F620u;
            goto label_62f620;
        }
    }
    ctx->pc = 0x62F598u;
    // 0x62f598: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62F598u;
    SET_GPR_U32(ctx, 31, 0x62F5A0u);
    ctx->pc = 0x62F59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F598u;
    // 0x62f59c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62F598u, 0x62F5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F5A0u;
label_62f5a0:
    // 0x62f5a0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x62f5a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f5a4: 0x0  nop
    ctx->pc = 0x62f5a4u;
    // NOP
    // 0x62f5a8: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x62F5A8u;
    {
        const bool branch_taken_0x62f5a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F5A8u;
        // 0x62f5ac: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f5a8) {
            ctx->pc = 0x62F61Cu;
            goto label_62f61c;
        }
    }
    ctx->pc = 0x62F5B0u;
    // 0x62f5b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62f5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f5b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x62f5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f5b8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x62F5B8u;
    SET_GPR_U32(ctx, 31, 0x62F5C0u);
    ctx->pc = 0x62F5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F5B8u;
    // 0x62f5bc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x62F5B8u, 0x62F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F5C0u;
label_62f5c0:
    // 0x62f5c0: 0xc62401b0  lwc1        $f4, 0x1B0($s1)
    ctx->pc = 0x62f5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x62f5c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x62f5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f5c8: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x62f5c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62f5cc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x62f5ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f5d0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x62f5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62f5d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x62f5d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f5d8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x62f5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62f5dc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x62f5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62f5e0: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x62f5e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x62f5e4: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x62f5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x62f5e8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x62f5e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x62f5ec: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x62f5ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x62f5f0: 0x27a90034  addiu       $t1, $sp, 0x34
    ctx->pc = 0x62f5f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x62f5f4: 0xe7a30008  swc1        $f3, 0x8($sp)
    ctx->pc = 0x62f5f4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x62f5f8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x62f5f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62f5fc: 0xc1fcfb8  jal         func_7F3EE0
    ctx->pc = 0x62F5FCu;
    SET_GPR_U32(ctx, 31, 0x62F604u);
    ctx->pc = 0x62F600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F5FCu;
    // 0x62f600: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3EE0u, 0x62F5FCu, 0x62F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F604u;
label_62f604:
    // 0x62f604: 0x4615a840  add.s       $f1, $f21, $f21
    ctx->pc = 0x62f604u;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
    // 0x62f608: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x62f608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62f60c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62f60cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f610: 0x0  nop
    ctx->pc = 0x62f610u;
    // NOP
    // 0x62f614: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x62F614u;
    {
        const bool branch_taken_0x62f614 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F614u;
        // 0x62f618: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f614) {
            ctx->pc = 0x62F620u;
            goto label_62f620;
        }
    }
    ctx->pc = 0x62F61Cu;
label_62f61c:
    // 0x62f61c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x62f61cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_62f620:
    // 0x62f620: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x62f620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62f624: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x62f624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62f628: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x62f628u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62f62c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x62f62cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62f630: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x62f630u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62f634: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x62f634u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62f638: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x62f638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62f63c: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x62f63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62f640: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x62f640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62f644: 0x3e00008  jr          $ra
    ctx->pc = 0x62F644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62F648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F644u;
        // 0x62f648: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62F644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62F64Cu;
    // 0x62f64c: 0x0  nop
    ctx->pc = 0x62f64cu;
    // NOP
}
