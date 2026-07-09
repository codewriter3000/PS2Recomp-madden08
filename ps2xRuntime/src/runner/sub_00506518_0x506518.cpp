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

// Function: sub_00506518
// Address: 0x506518 - 0x5066a8
void sub_00506518_0x506518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00506518_0x506518");
#endif

    switch (ctx->pc) {
        case 0x5065a4u: goto label_5065a4;
        case 0x5065b0u: goto label_5065b0;
        case 0x5065f4u: goto label_5065f4;
        case 0x506624u: goto label_506624;
        default: break;
    }

    ctx->pc = 0x506518u;

    // 0x506518: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x506518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x50651c: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x50651cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x506520: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x506520u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x506524: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x506524u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x506528: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x506528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x50652c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x50652cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x506530: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x506530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506534: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x506534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x506538: 0x249101b0  addiu       $s1, $a0, 0x1B0
    ctx->pc = 0x506538u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x50653c: 0xc48001b0  lwc1        $f0, 0x1B0($a0)
    ctx->pc = 0x50653cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x506540: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x506540u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x506544: 0x1200003b  beqz        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x506544u;
    {
        const bool branch_taken_0x506544 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x506548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506544u;
        // 0x506548: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x506544) {
            ctx->pc = 0x506634u;
            goto label_506634;
        }
    }
    ctx->pc = 0x50654Cu;
    // 0x50654c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50654cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x506550: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x506550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506554: 0x0  nop
    ctx->pc = 0x506554u;
    // NOP
    // 0x506558: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x506558u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50655c: 0x0  nop
    ctx->pc = 0x50655cu;
    // NOP
    // 0x506560: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x506560u;
    {
        const bool branch_taken_0x506560 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x506564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506560u;
        // 0x506564: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506560) {
            ctx->pc = 0x50663Cu;
            goto label_50663c;
        }
    }
    ctx->pc = 0x506568u;
    // 0x506568: 0xc60301d8  lwc1        $f3, 0x1D8($s0)
    ctx->pc = 0x506568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x50656c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x50656cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x506570: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x506570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x506574: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x506574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506578: 0xc60201dc  lwc1        $f2, 0x1DC($s0)
    ctx->pc = 0x506578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50657c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x50657cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506580: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x506580u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x506584: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x506584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x506588: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x506588u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x50658c: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x50658cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x506590: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x506590u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x506594: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x506594u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x506598: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x506598u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x50659c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50659Cu;
    SET_GPR_U32(ctx, 31, 0x5065A4u);
    ctx->pc = 0x5065A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50659Cu;
    // 0x5065a0: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50659Cu, 0x5065A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5065A4u;
label_5065a4:
    // 0x5065a4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5065a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5065a8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5065A8u;
    SET_GPR_U32(ctx, 31, 0x5065B0u);
    ctx->pc = 0x5065ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5065A8u;
    // 0x5065ac: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5065A8u, 0x5065B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5065B0u;
label_5065b0:
    // 0x5065b0: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x5065b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5065b4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x5065b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x5065b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5065b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5065bc: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x5065bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x5065c0: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x5065c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5065c4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5065c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5065c8: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x5065c8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5065cc: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x5065CCu;
    {
        const bool branch_taken_0x5065cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5065D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5065CCu;
        // 0x5065d0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5065cc) {
            ctx->pc = 0x506604u;
            goto label_506604;
        }
    }
    ctx->pc = 0x5065D4u;
    // 0x5065d4: 0x8e050400  lw          $a1, 0x400($s0)
    ctx->pc = 0x5065d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x5065d8: 0x10a2002c  beq         $a1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5065D8u;
    {
        const bool branch_taken_0x5065d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5065DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5065D8u;
        // 0x5065dc: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5065d8) {
            ctx->pc = 0x50668Cu;
            goto label_50668c;
        }
    }
    ctx->pc = 0x5065E0u;
    // 0x5065e0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5065e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5065e4: 0x10a20029  beq         $a1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5065E4u;
    {
        const bool branch_taken_0x5065e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5065E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5065E4u;
        // 0x5065e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5065e4) {
            ctx->pc = 0x50668Cu;
            goto label_50668c;
        }
    }
    ctx->pc = 0x5065ECu;
    // 0x5065ec: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5065ECu;
    SET_GPR_U32(ctx, 31, 0x5065F4u);
    ctx->pc = 0x5065F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5065ECu;
    // 0x5065f0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5065ECu, 0x5065F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5065F4u;
label_5065f4:
    // 0x5065f4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x5065f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5065f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5065f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5065fc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5065FCu;
    {
        const bool branch_taken_0x5065fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5065FCu;
        // 0x506600: 0x62182b  sltu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5065fc) {
            ctx->pc = 0x506688u;
            goto label_506688;
        }
    }
    ctx->pc = 0x506604u;
label_506604:
    // 0x506604: 0x8e050400  lw          $a1, 0x400($s0)
    ctx->pc = 0x506604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x506608: 0x10a20020  beq         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x506608u;
    {
        const bool branch_taken_0x506608 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x50660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506608u;
        // 0x50660c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506608) {
            ctx->pc = 0x50668Cu;
            goto label_50668c;
        }
    }
    ctx->pc = 0x506610u;
    // 0x506610: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x506610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x506614: 0x10a2001d  beq         $a1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x506614u;
    {
        const bool branch_taken_0x506614 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x506618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506614u;
        // 0x506618: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506614) {
            ctx->pc = 0x50668Cu;
            goto label_50668c;
        }
    }
    ctx->pc = 0x50661Cu;
    // 0x50661c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50661Cu;
    SET_GPR_U32(ctx, 31, 0x506624u);
    ctx->pc = 0x506620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50661Cu;
    // 0x506620: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50661Cu, 0x506624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506624u;
label_506624:
    // 0x506624: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x506624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x506628: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x506628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50662c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x50662Cu;
    {
        const bool branch_taken_0x50662c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50662Cu;
        // 0x506630: 0x62182b  sltu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50662c) {
            ctx->pc = 0x506688u;
            goto label_506688;
        }
    }
    ctx->pc = 0x506634u;
label_506634:
    // 0x506634: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x506634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x506638: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x506638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_50663c:
    // 0x50663c: 0x0  nop
    ctx->pc = 0x50663cu;
    // NOP
    // 0x506640: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x506640u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x506644: 0x0  nop
    ctx->pc = 0x506644u;
    // NOP
    // 0x506648: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x506648u;
    {
        const bool branch_taken_0x506648 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x506648) {
            ctx->pc = 0x50664Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x506648u;
            // 0x50664c: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506674u;
            goto label_506674;
        }
    }
    ctx->pc = 0x506650u;
    // 0x506650: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x506650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x506654: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x506654u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506658: 0x0  nop
    ctx->pc = 0x506658u;
    // NOP
    // 0x50665c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50665cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x506660: 0x0  nop
    ctx->pc = 0x506660u;
    // NOP
    // 0x506664: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x506664u;
    {
        const bool branch_taken_0x506664 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x506668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506664u;
        // 0x506668: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506664) {
            ctx->pc = 0x50668Cu;
            goto label_50668c;
        }
    }
    ctx->pc = 0x50666Cu;
    // 0x50666c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x50666Cu;
    {
        const bool branch_taken_0x50666c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50666Cu;
        // 0x506670: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50666c) {
            ctx->pc = 0x50668Cu;
            goto label_50668c;
        }
    }
    ctx->pc = 0x506674u;
label_506674:
    // 0x506674: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x506674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x506678: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x506678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50667c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x50667cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506680: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x506680u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x506684: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x506684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_506688:
    // 0x506688: 0x83800a  movz        $s0, $a0, $v1
    ctx->pc = 0x506688u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_50668c:
    // 0x50668c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x50668cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506690: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x506690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x506694: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x506694u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x506698: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x506698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50669c: 0x3e00008  jr          $ra
    ctx->pc = 0x50669Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5066A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50669Cu;
        // 0x5066a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50669Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5066A4u;
    // 0x5066a4: 0x0  nop
    ctx->pc = 0x5066a4u;
    // NOP
}
