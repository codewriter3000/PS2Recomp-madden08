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

// Function: FUN_00833498
// Address: 0x833498 - 0x8335e0
void FUN_00833498_0x833498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00833498_0x833498");
#endif

    switch (ctx->pc) {
        case 0x8334bcu: goto label_8334bc;
        case 0x8334d4u: goto label_8334d4;
        case 0x83350cu: goto label_83350c;
        case 0x833538u: goto label_833538;
        case 0x833564u: goto label_833564;
        case 0x833588u: goto label_833588;
        case 0x833598u: goto label_833598;
        case 0x8335b4u: goto label_8335b4;
        case 0x8335c4u: goto label_8335c4;
        default: break;
    }

    ctx->pc = 0x833498u;

    // 0x833498: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x833498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x83349c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x83349cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x8334a0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x8334a0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x8334a4: 0xffb10040  sd          $s1, 0x40($sp)
    ctx->pc = 0x8334a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 17));
    // 0x8334a8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x8334a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x8334ac: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x8334acu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x8334b0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x8334b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x8334b4: 0xc20d326  jal         func_834C98
    ctx->pc = 0x8334B4u;
    SET_GPR_U32(ctx, 31, 0x8334BCu);
    ctx->pc = 0x8334B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8334B4u;
    // 0x8334b8: 0x3c110090  lui         $s1, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x834C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x834C98u, 0x8334B4u, 0x8334BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8334BCu;
label_8334bc:
    // 0x8334bc: 0x8e30f5c0  lw          $s0, -0xA40($s1)
    ctx->pc = 0x8334bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294964672)));
    // 0x8334c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8334c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8334c4: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8334C4u;
    {
        const bool branch_taken_0x8334c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x8334C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8334C4u;
        // 0x8334c8: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8334c4) {
            ctx->pc = 0x8334F0u;
            goto label_8334f0;
        }
    }
    ctx->pc = 0x8334CCu;
    // 0x8334cc: 0xc1e240a  jal         func_789028
    ctx->pc = 0x8334CCu;
    SET_GPR_U32(ctx, 31, 0x8334D4u);
    ctx->pc = 0x8334D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8334CCu;
    // 0x8334d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789028u, 0x8334CCu, 0x8334D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8334D4u;
label_8334d4:
    // 0x8334d4: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x8334D4u;
    {
        const bool branch_taken_0x8334d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8334D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8334D4u;
        // 0x8334d8: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8334d4) {
            ctx->pc = 0x8335C4u;
            goto label_8335c4;
        }
    }
    ctx->pc = 0x8334DCu;
    // 0x8334dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x8334dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8334e0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x8334e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8334e4: 0x0  nop
    ctx->pc = 0x8334e4u;
    // NOP
    // 0x8334e8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x8334E8u;
    {
        const bool branch_taken_0x8334e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x8334ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8334E8u;
        // 0x8334ec: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8334e8) {
            ctx->pc = 0x8334F8u;
            goto label_8334f8;
        }
    }
    ctx->pc = 0x8334F0u;
label_8334f0:
    // 0x8334f0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x8334F0u;
    {
        const bool branch_taken_0x8334f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8334F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8334F0u;
        // 0x8334f4: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8334f0) {
            ctx->pc = 0x8335C4u;
            goto label_8335c4;
        }
    }
    ctx->pc = 0x8334F8u;
label_8334f8:
    // 0x8334f8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x8334f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x8334fc: 0x24424278  addiu       $v0, $v0, 0x4278
    ctx->pc = 0x8334fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17016));
    // 0x833500: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x833500u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x833504: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x833504u;
    SET_GPR_U32(ctx, 31, 0x83350Cu);
    ctx->pc = 0x833508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833504u;
    // 0x833508: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x833504u, 0x83350Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83350Cu;
label_83350c:
    // 0x83350c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x83350cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x833510: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x833510u;
    {
        const bool branch_taken_0x833510 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x833514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833510u;
        // 0x833514: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833510) {
            ctx->pc = 0x833528u;
            goto label_833528;
        }
    }
    ctx->pc = 0x833518u;
    // 0x833518: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x833518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x83351c: 0xdc224280  ld          $v0, 0x4280($at)
    ctx->pc = 0x83351cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x904280u));
    // 0x833520: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x833520u;
    {
        const bool branch_taken_0x833520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833520u;
        // 0x833524: 0xffa20018  sd          $v0, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833520) {
            ctx->pc = 0x83353Cu;
            goto label_83353c;
        }
    }
    ctx->pc = 0x833528u;
label_833528:
    // 0x833528: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x833528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x83352c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x83352cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833530: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x833530u;
    SET_GPR_U32(ctx, 31, 0x833538u);
    ctx->pc = 0x833534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833530u;
    // 0x833534: 0xdc45f5b8  ld          $a1, -0xA48($v0) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294964664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x833530u, 0x833538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833538u;
label_833538:
    // 0x833538: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x833538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
label_83353c:
    // 0x83353c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x83353cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x833540: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x833540u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x833544: 0x0  nop
    ctx->pc = 0x833544u;
    // NOP
    // 0x833548: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x833548u;
    {
        const bool branch_taken_0x833548 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x83354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833548u;
        // 0x83354c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833548) {
            ctx->pc = 0x83356Cu;
            goto label_83356c;
        }
    }
    ctx->pc = 0x833550u;
    // 0x833550: 0x8e23f5c0  lw          $v1, -0xA40($s1)
    ctx->pc = 0x833550u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294964672)));
    // 0x833554: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x833554u;
    {
        const bool branch_taken_0x833554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x833558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833554u;
        // 0x833558: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833554) {
            ctx->pc = 0x833580u;
            goto label_833580;
        }
    }
    ctx->pc = 0x83355Cu;
    // 0x83355c: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x83355Cu;
    SET_GPR_U32(ctx, 31, 0x833564u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x83355Cu, 0x833564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833564u;
label_833564:
    // 0x833564: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x833564u;
    {
        const bool branch_taken_0x833564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833564u;
        // 0x833568: 0x24030022  addiu       $v1, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833564) {
            ctx->pc = 0x83359Cu;
            goto label_83359c;
        }
    }
    ctx->pc = 0x83356Cu;
label_83356c:
    // 0x83356c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x83356cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x833570: 0x8e22f5c0  lw          $v0, -0xA40($s1)
    ctx->pc = 0x833570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294964672)));
    // 0x833574: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x833574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x833578: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x833578u;
    {
        const bool branch_taken_0x833578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x83357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833578u;
        // 0x83357c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833578) {
            ctx->pc = 0x833590u;
            goto label_833590;
        }
    }
    ctx->pc = 0x833580u;
label_833580:
    // 0x833580: 0xc1e236e  jal         func_788DB8
    ctx->pc = 0x833580u;
    SET_GPR_U32(ctx, 31, 0x833588u);
    ctx->pc = 0x833584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833580u;
    // 0x833584: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DB8u, 0x833580u, 0x833588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833588u;
label_833588:
    // 0x833588: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x833588u;
    {
        const bool branch_taken_0x833588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833588u;
        // 0x83358c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833588) {
            ctx->pc = 0x8335A4u;
            goto label_8335a4;
        }
    }
    ctx->pc = 0x833590u;
label_833590:
    // 0x833590: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x833590u;
    SET_GPR_U32(ctx, 31, 0x833598u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x833590u, 0x833598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833598u;
label_833598:
    // 0x833598: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x833598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_83359c:
    // 0x83359c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x83359cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x8335a0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x8335a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_8335a4:
    // 0x8335a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8335A4u;
    {
        const bool branch_taken_0x8335a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8335a4) {
            ctx->pc = 0x8335BCu;
            goto label_8335bc;
        }
    }
    ctx->pc = 0x8335ACu;
    // 0x8335ac: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x8335ACu;
    SET_GPR_U32(ctx, 31, 0x8335B4u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x8335ACu, 0x8335B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8335B4u;
label_8335b4:
    // 0x8335b4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x8335b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8335b8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8335b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_8335bc:
    // 0x8335bc: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x8335BCu;
    SET_GPR_U32(ctx, 31, 0x8335C4u);
    ctx->pc = 0x8335C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8335BCu;
    // 0x8335c0: 0xdfa40018  ld          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x8335BCu, 0x8335C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8335C4u;
label_8335c4:
    // 0x8335c4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x8335c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8335c8: 0xdfb10040  ld          $s1, 0x40($sp)
    ctx->pc = 0x8335c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8335cc: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x8335ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8335d0: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x8335d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x8335d4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x8335d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x8335d8: 0x3e00008  jr          $ra
    ctx->pc = 0x8335D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8335DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8335D8u;
        // 0x8335dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8335D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8335E0u;
}
