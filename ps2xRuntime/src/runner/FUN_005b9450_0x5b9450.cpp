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

// Function: FUN_005b9450
// Address: 0x5b9450 - 0x5b9738
void FUN_005b9450_0x5b9450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b9450_0x5b9450");
#endif

    switch (ctx->pc) {
        case 0x5b94fcu: goto label_5b94fc;
        case 0x5b9518u: goto label_5b9518;
        case 0x5b9524u: goto label_5b9524;
        case 0x5b9530u: goto label_5b9530;
        case 0x5b9588u: goto label_5b9588;
        case 0x5b9594u: goto label_5b9594;
        case 0x5b95c0u: goto label_5b95c0;
        case 0x5b961cu: goto label_5b961c;
        case 0x5b96e4u: goto label_5b96e4;
        case 0x5b96f4u: goto label_5b96f4;
        default: break;
    }

    ctx->pc = 0x5b9450u;

    // 0x5b9450: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5b9450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5b9454: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5b9454u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b9458: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5b9458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5b945c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5b945cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5b9460: 0x249201b0  addiu       $s2, $a0, 0x1B0
    ctx->pc = 0x5b9460u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x5b9464: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5b9464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5b9468: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x5b9468u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b946c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5b946cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5b9470: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x5b9470u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9474: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5b9474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5b9478: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5b9478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5b947c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5b947cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5b9480: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x5b9480u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x5b9484: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x5b9484u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x5b9488: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x5b9488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b948c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5b948cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b9490: 0x0  nop
    ctx->pc = 0x5b9490u;
    // NOP
    // 0x5b9494: 0x4501009d  bc1t        . + 4 + (0x9D << 2)
    ctx->pc = 0x5B9494u;
    {
        const bool branch_taken_0x5b9494 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B9498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9494u;
        // 0x5b9498: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9494) {
            ctx->pc = 0x5B970Cu;
            goto label_5b970c;
        }
    }
    ctx->pc = 0x5B949Cu;
    // 0x5b949c: 0xc48001b0  lwc1        $f0, 0x1B0($a0)
    ctx->pc = 0x5b949cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b94a0: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5b94a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5b94a4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5b94a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5b94a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b94a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b94ac: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b94acu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b94b0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b94b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b94b4: 0x0  nop
    ctx->pc = 0x5b94b4u;
    // NOP
    // 0x5b94b8: 0x45000095  bc1f        . + 4 + (0x95 << 2)
    ctx->pc = 0x5B94B8u;
    {
        const bool branch_taken_0x5b94b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B94BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B94B8u;
        // 0x5b94bc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b94b8) {
            ctx->pc = 0x5B9710u;
            goto label_5b9710;
        }
    }
    ctx->pc = 0x5B94C0u;
    // 0x5b94c0: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x5b94c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b94c4: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5b94c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5b94c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b94c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b94cc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b94ccu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b94d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5b94d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b94d4: 0x0  nop
    ctx->pc = 0x5b94d4u;
    // NOP
    // 0x5b94d8: 0x4500008d  bc1f        . + 4 + (0x8D << 2)
    ctx->pc = 0x5B94D8u;
    {
        const bool branch_taken_0x5b94d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B94DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B94D8u;
        // 0x5b94dc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b94d8) {
            ctx->pc = 0x5B9710u;
            goto label_5b9710;
        }
    }
    ctx->pc = 0x5B94E0u;
    // 0x5b94e0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5b94e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5b94e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5b94e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5b94e8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5b94e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5b94ec: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5b94ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5b94f0: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x5b94f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x5b94f4: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x5B94F4u;
    SET_GPR_U32(ctx, 31, 0x5B94FCu);
    ctx->pc = 0x5B94F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B94F4u;
    // 0x5b94f8: 0x8c8701c8  lw          $a3, 0x1C8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x5B94F4u, 0x5B94FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B94FCu;
label_5b94fc:
    // 0x5b94fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5b94fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9500: 0x12200082  beqz        $s1, . + 4 + (0x82 << 2)
    ctx->pc = 0x5B9500u;
    {
        const bool branch_taken_0x5b9500 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9500u;
        // 0x5b9504: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9500) {
            ctx->pc = 0x5B970Cu;
            goto label_5b970c;
        }
    }
    ctx->pc = 0x5B9508u;
    // 0x5b9508: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5b9508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b950c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5b950cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9510: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5B9510u;
    SET_GPR_U32(ctx, 31, 0x5B9518u);
    ctx->pc = 0x5B9514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9510u;
    // 0x5b9514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5B9510u, 0x5B9518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9518u;
label_5b9518:
    // 0x5b9518: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5b9518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5b951c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5B951Cu;
    SET_GPR_U32(ctx, 31, 0x5B9524u);
    ctx->pc = 0x5B9520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B951Cu;
    // 0x5b9520: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5B951Cu, 0x5B9524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9524u;
label_5b9524:
    // 0x5b9524: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5b9524u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9528: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5B9528u;
    SET_GPR_U32(ctx, 31, 0x5B9530u);
    ctx->pc = 0x5B952Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9528u;
    // 0x5b952c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5B9528u, 0x5B9530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9530u;
label_5b9530:
    // 0x5b9530: 0xc62301b0  lwc1        $f3, 0x1B0($s1)
    ctx->pc = 0x5b9530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5b9534: 0x262201b0  addiu       $v0, $s1, 0x1B0
    ctx->pc = 0x5b9534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5b9538: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5b9538u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5b953c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x5b953cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x5b9540: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5b9540u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5b9544: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x5b9544u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5b9548: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b9548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b954c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5b954cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9550: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5b9550u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b9554: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x5b9554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b9558: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x5b9558u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5b955c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x5b955cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b9560: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x5b9560u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x5b9564: 0xc62001d8  lwc1        $f0, 0x1D8($s1)
    ctx->pc = 0x5b9564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b9568: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x5b9568u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x5b956c: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x5b956cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x5b9570: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x5b9570u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5b9574: 0xc62001dc  lwc1        $f0, 0x1DC($s1)
    ctx->pc = 0x5b9574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b9578: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x5b9578u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x5b957c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x5b957cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5b9580: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5B9580u;
    SET_GPR_U32(ctx, 31, 0x5B9588u);
    ctx->pc = 0x5B9584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9580u;
    // 0x5b9584: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5B9580u, 0x5B9588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9588u;
label_5b9588:
    // 0x5b9588: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5b9588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5b958c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5B958Cu;
    SET_GPR_U32(ctx, 31, 0x5B9594u);
    ctx->pc = 0x5B9590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B958Cu;
    // 0x5b9590: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5B958Cu, 0x5B9594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B9594u;
label_5b9594:
    // 0x5b9594: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x5b9594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b9598: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b9598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b959c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5b959cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5b95a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b95a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b95a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5b95a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b95a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b95a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b95ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b95acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b95b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b95b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b95b4: 0x46011542  mul.s       $f21, $f2, $f1
    ctx->pc = 0x5b95b4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x5b95b8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B95B8u;
    SET_GPR_U32(ctx, 31, 0x5B95C0u);
    ctx->pc = 0x5B95BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B95B8u;
    // 0x5b95bc: 0x46150541  sub.s       $f21, $f0, $f21 (Delay Slot)
    ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B95B8u, 0x5B95C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B95C0u;
label_5b95c0:
    // 0x5b95c0: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x5b95c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x5b95c4: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x5b95c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x5b95c8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b95c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b95cc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B95CCu;
    {
        const bool branch_taken_0x5b95cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B95D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B95CCu;
        // 0x5b95d0: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b95cc) {
            ctx->pc = 0x5B95F0u;
            goto label_5b95f0;
        }
    }
    ctx->pc = 0x5B95D4u;
    // 0x5b95d4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5b95d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b95d8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5b95d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b95dc: 0x0  nop
    ctx->pc = 0x5b95dcu;
    // NOP
    // 0x5b95e0: 0x4503004b  bc1tl       . + 4 + (0x4B << 2)
    ctx->pc = 0x5B95E0u;
    {
        const bool branch_taken_0x5b95e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b95e0) {
            ctx->pc = 0x5B95E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B95E0u;
            // 0x5b95e4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B9710u;
            goto label_5b9710;
        }
    }
    ctx->pc = 0x5B95E8u;
    // 0x5b95e8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b95e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b95ec: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5b95ecu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b95f0:
    // 0x5b95f0: 0x3c013c91  lui         $at, 0x3C91
    ctx->pc = 0x5b95f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15505 << 16));
    // 0x5b95f4: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x5b95f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x5b95f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b95f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b95fc: 0xc62201cc  lwc1        $f2, 0x1CC($s1)
    ctx->pc = 0x5b95fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b9600: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b9600u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b9604: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5b9604u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b9608: 0x0  nop
    ctx->pc = 0x5b9608u;
    // NOP
    // 0x5b960c: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x5B960Cu;
    {
        const bool branch_taken_0x5b960c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B9610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B960Cu;
        // 0x5b9610: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b960c) {
            ctx->pc = 0x5B9654u;
            goto label_5b9654;
        }
    }
    ctx->pc = 0x5B9614u;
    // 0x5b9614: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B9614u;
    SET_GPR_U32(ctx, 31, 0x5B961Cu);
    ctx->pc = 0x5B9618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B9614u;
    // 0x5b9618: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B9614u, 0x5B961Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B961Cu;
label_5b961c:
    // 0x5b961c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x5b961cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x5b9620: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x5b9620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x5b9624: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b9624u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b9628: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5B9628u;
    {
        const bool branch_taken_0x5b9628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9628u;
        // 0x5b962c: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9628) {
            ctx->pc = 0x5B9654u;
            goto label_5b9654;
        }
    }
    ctx->pc = 0x5B9630u;
    // 0x5b9630: 0x2702023  subu        $a0, $s3, $s0
    ctx->pc = 0x5b9630u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x5b9634: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5b9634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5b9638: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x5b9638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x5b963c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x5b963cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x5b9640: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x5b9640u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5b9644: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5B9644u;
    {
        const bool branch_taken_0x5b9644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b9644) {
            ctx->pc = 0x5B9698u;
            goto label_5b9698;
        }
    }
    ctx->pc = 0x5B964Cu;
    // 0x5b964c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5B964Cu;
    {
        const bool branch_taken_0x5b964c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b964c) {
            ctx->pc = 0x5B9678u;
            goto label_5b9678;
        }
    }
    ctx->pc = 0x5B9654u;
label_5b9654:
    // 0x5b9654: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x5b9654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5b9658: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5b9658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5b965c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5b965cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5b9660: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x5b9660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x5b9664: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x5b9664u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5b9668: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5b9668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5b966c: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x5b966cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b9670: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B9670u;
    {
        const bool branch_taken_0x5b9670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b9670) {
            ctx->pc = 0x5B9698u;
            goto label_5b9698;
        }
    }
    ctx->pc = 0x5B9678u;
label_5b9678:
    // 0x5b9678: 0x3c014a80  lui         $at, 0x4A80
    ctx->pc = 0x5b9678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19072 << 16));
    // 0x5b967c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b967cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b9680: 0x0  nop
    ctx->pc = 0x5b9680u;
    // NOP
    // 0x5b9684: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x5b9684u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x5b9688: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b9688u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5b968c: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x5b968cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x5b9690: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B9690u;
    {
        const bool branch_taken_0x5b9690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9690u;
        // 0x5b9694: 0x8e430020  lw          $v1, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9690) {
            ctx->pc = 0x5B96B8u;
            goto label_5b96b8;
        }
    }
    ctx->pc = 0x5B9698u;
label_5b9698:
    // 0x5b9698: 0x3c014a80  lui         $at, 0x4A80
    ctx->pc = 0x5b9698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19072 << 16));
    // 0x5b969c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b969cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b96a0: 0x0  nop
    ctx->pc = 0x5b96a0u;
    // NOP
    // 0x5b96a4: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x5b96a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x5b96a8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b96a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5b96ac: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5b96acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5b96b0: 0x22023  negu        $a0, $v0
    ctx->pc = 0x5b96b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x5b96b4: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x5b96b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_5b96b8:
    // 0x5b96b8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5b96b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5b96bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5b96bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5b96c0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5b96c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5b96c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5b96c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5b96c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5b96c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5b96cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b96ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b96d0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5b96d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5b96d4: 0x4614ad02  mul.s       $f20, $f21, $f20
    ctx->pc = 0x5b96d4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x5b96d8: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x5b96d8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x5b96dc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B96DCu;
    SET_GPR_U32(ctx, 31, 0x5B96E4u);
    ctx->pc = 0x5B96E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B96DCu;
    // 0x5b96e0: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B96DCu, 0x5B96E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B96E4u;
label_5b96e4:
    // 0x5b96e4: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x5b96e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x5b96e8: 0x82182a  slt         $v1, $a0, $v0
    ctx->pc = 0x5b96e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b96ec: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x5B96ECu;
    SET_GPR_U32(ctx, 31, 0x5B96F4u);
    ctx->pc = 0x5B96F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B96ECu;
    // 0x5b96f0: 0x43200a  movz        $a0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5B96ECu, 0x5B96F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B96F4u;
label_5b96f4:
    // 0x5b96f4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5b96f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5b96f8: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x5b96f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b96fc: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x5b96fcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x5b9700: 0x46140d02  mul.s       $f20, $f1, $f20
    ctx->pc = 0x5b9700u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x5b9704: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x5b9704u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x5b9708: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x5b9708u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_5b970c:
    // 0x5b970c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5b970cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5b9710:
    // 0x5b9710: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5b9710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b9714: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5b9714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b9718: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5b9718u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b971c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5b971cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b9720: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5b9720u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b9724: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5b9724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b9728: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x5b9728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5b972c: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x5b972cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b9730: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9730u;
        // 0x5b9734: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B9738u;
}
