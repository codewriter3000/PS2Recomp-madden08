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

// Function: sub_00474818
// Address: 0x474818 - 0x474e08
void sub_00474818_0x474818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00474818_0x474818");
#endif

    switch (ctx->pc) {
        case 0x474854u: goto label_474854;
        case 0x474864u: goto label_474864;
        case 0x474884u: goto label_474884;
        case 0x4748e4u: goto label_4748e4;
        case 0x4748ecu: goto label_4748ec;
        case 0x4748f8u: goto label_4748f8;
        case 0x47494cu: goto label_47494c;
        case 0x474968u: goto label_474968;
        case 0x47496cu: goto label_47496c;
        case 0x474978u: goto label_474978;
        case 0x4749b0u: goto label_4749b0;
        case 0x4749d4u: goto label_4749d4;
        case 0x474aa0u: goto label_474aa0;
        case 0x474ac0u: goto label_474ac0;
        case 0x474accu: goto label_474acc;
        case 0x474af8u: goto label_474af8;
        case 0x474b08u: goto label_474b08;
        case 0x474b0cu: goto label_474b0c;
        case 0x474b18u: goto label_474b18;
        case 0x474b50u: goto label_474b50;
        case 0x474b74u: goto label_474b74;
        case 0x474be8u: goto label_474be8;
        case 0x474c08u: goto label_474c08;
        case 0x474c14u: goto label_474c14;
        case 0x474c3cu: goto label_474c3c;
        case 0x474c50u: goto label_474c50;
        case 0x474c5cu: goto label_474c5c;
        case 0x474c94u: goto label_474c94;
        case 0x474cb8u: goto label_474cb8;
        case 0x474cd4u: goto label_474cd4;
        case 0x474cf4u: goto label_474cf4;
        case 0x474d00u: goto label_474d00;
        case 0x474d28u: goto label_474d28;
        case 0x474d38u: goto label_474d38;
        case 0x474d44u: goto label_474d44;
        case 0x474d7cu: goto label_474d7c;
        case 0x474da0u: goto label_474da0;
        case 0x474dbcu: goto label_474dbc;
        default: break;
    }

    ctx->pc = 0x474818u;

    // 0x474818: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x474818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x47481c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47481cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474820: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x474820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x474824: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x474824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x474828: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x474828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x47482c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x47482cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x474830: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x474830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x474834: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x474834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x474838: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x474838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x47483c: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x47483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x474840: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x474840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x474844: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x474844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x474848: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x474848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x47484c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x47484Cu;
    SET_GPR_U32(ctx, 31, 0x474854u);
    ctx->pc = 0x474850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47484Cu;
    // 0x474850: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x47484Cu, 0x474854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474854u;
label_474854:
    // 0x474854: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x474854u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x474858: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x474858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x47485c: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x47485Cu;
    SET_GPR_U32(ctx, 31, 0x474864u);
    ctx->pc = 0x474860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47485Cu;
    // 0x474860: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x47485Cu, 0x474864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474864u;
label_474864:
    // 0x474864: 0x1440015c  bnez        $v0, . + 4 + (0x15C << 2)
    ctx->pc = 0x474864u;
    {
        const bool branch_taken_0x474864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474864u;
        // 0x474868: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474864) {
            ctx->pc = 0x474DD8u;
            goto label_474dd8;
        }
    }
    ctx->pc = 0x47486Cu;
    // 0x47486c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x47486cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x474870: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x474870u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x474874: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x474874u;
    {
        const bool branch_taken_0x474874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x474878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474874u;
        // 0x474878: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474874) {
            ctx->pc = 0x47488Cu;
            goto label_47488c;
        }
    }
    ctx->pc = 0x47487Cu;
    // 0x47487c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x47487Cu;
    SET_GPR_U32(ctx, 31, 0x474884u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x47487Cu, 0x474884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474884u;
label_474884:
    // 0x474884: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x474884u;
    {
        const bool branch_taken_0x474884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x474888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474884u;
        // 0x474888: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x474884) {
            ctx->pc = 0x474890u;
            goto label_474890;
        }
    }
    ctx->pc = 0x47488Cu;
label_47488c:
    // 0x47488c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x47488cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_474890:
    // 0x474890: 0x14400151  bnez        $v0, . + 4 + (0x151 << 2)
    ctx->pc = 0x474890u;
    {
        const bool branch_taken_0x474890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474890u;
        // 0x474894: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474890) {
            ctx->pc = 0x474DD8u;
            goto label_474dd8;
        }
    }
    ctx->pc = 0x474898u;
    // 0x474898: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x474898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x47489c: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x47489cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x4748a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4748A0u;
    {
        const bool branch_taken_0x4748a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4748A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4748A0u;
        // 0x4748a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4748a0) {
            ctx->pc = 0x4748B4u;
            goto label_4748b4;
        }
    }
    ctx->pc = 0x4748A8u;
    // 0x4748a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4748a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4748ac: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x4748acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x4748b0: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x4748b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_4748b4:
    // 0x4748b4: 0x14600148  bnez        $v1, . + 4 + (0x148 << 2)
    ctx->pc = 0x4748B4u;
    {
        const bool branch_taken_0x4748b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4748B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4748B4u;
        // 0x4748b8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4748b4) {
            ctx->pc = 0x474DD8u;
            goto label_474dd8;
        }
    }
    ctx->pc = 0x4748BCu;
    // 0x4748bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4748bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4748c0: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x4748c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x4748c4: 0x14400145  bnez        $v0, . + 4 + (0x145 << 2)
    ctx->pc = 0x4748C4u;
    {
        const bool branch_taken_0x4748c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4748C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4748C4u;
        // 0x4748c8: 0x7bb100e0  lq          $s1, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4748c4) {
            ctx->pc = 0x474DDCu;
            goto label_474ddc;
        }
    }
    ctx->pc = 0x4748CCu;
    // 0x4748cc: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4748ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4748d0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x4748d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4748d4: 0x24a55d98  addiu       $a1, $a1, 0x5D98
    ctx->pc = 0x4748d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23960));
    // 0x4748d8: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x4748d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x4748dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4748DCu;
    SET_GPR_U32(ctx, 31, 0x4748E4u);
    ctx->pc = 0x4748E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4748DCu;
    // 0x4748e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4748DCu, 0x4748E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4748E4u;
label_4748e4:
    // 0x4748e4: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x4748E4u;
    SET_GPR_U32(ctx, 31, 0x4748ECu);
    ctx->pc = 0x4748E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4748E4u;
    // 0x4748e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x4748E4u, 0x4748ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4748ECu;
label_4748ec:
    // 0x4748ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4748ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4748f0: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x4748F0u;
    SET_GPR_U32(ctx, 31, 0x4748F8u);
    ctx->pc = 0x4748F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4748F0u;
    // 0x4748f4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x4748F0u, 0x4748F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4748F8u;
label_4748f8:
    // 0x4748f8: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x4748f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x4748fc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x4748fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x474900: 0x27a3004c  addiu       $v1, $sp, 0x4C
    ctx->pc = 0x474900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x474904: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x474904u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x474908: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x474908u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x47490c: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x47490cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x474910: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x474910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x474914: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x474914u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474918: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x474918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x47491c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47491cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x474920: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x474920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x474924: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x474924u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474928: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x474928u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47492c: 0x27aa0044  addiu       $t2, $sp, 0x44
    ctx->pc = 0x47492cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x474930: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x474930u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474934: 0x27ab0048  addiu       $t3, $sp, 0x48
    ctx->pc = 0x474934u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x474938: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x474938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47493c: 0x24a56ff0  addiu       $a1, $a1, 0x6FF0
    ctx->pc = 0x47493cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28656));
    // 0x474940: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474944: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474944u;
    SET_GPR_U32(ctx, 31, 0x47494Cu);
    ctx->pc = 0x474948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474944u;
    // 0x474948: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474944u, 0x47494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47494Cu;
label_47494c:
    // 0x47494c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x47494cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474950: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x474950u;
    {
        const bool branch_taken_0x474950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x474954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474950u;
        // 0x474954: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474950) {
            ctx->pc = 0x474960u;
            goto label_474960;
        }
    }
    ctx->pc = 0x474958u;
    // 0x474958: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x474958u;
    {
        const bool branch_taken_0x474958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474958u;
        // 0x47495c: 0x3c13008a  lui         $s3, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474958) {
            ctx->pc = 0x474A8Cu;
            goto label_474a8c;
        }
    }
    ctx->pc = 0x474960u;
label_474960:
    // 0x474960: 0x3c1e008a  lui         $fp, 0x8A
    ctx->pc = 0x474960u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)138 << 16));
    // 0x474964: 0x3c13008a  lui         $s3, 0x8A
    ctx->pc = 0x474964u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)138 << 16));
label_474968:
    // 0x474968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47496c:
    // 0x47496c: 0x27c56278  addiu       $a1, $fp, 0x6278
    ctx->pc = 0x47496cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 25208));
    // 0x474970: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474970u;
    SET_GPR_U32(ctx, 31, 0x474978u);
    ctx->pc = 0x474974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474970u;
    // 0x474974: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474970u, 0x474978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474978u;
label_474978:
    // 0x474978: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x474978u;
    {
        const bool branch_taken_0x474978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474978u;
        // 0x47497c: 0x8fb00030  lw          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474978) {
            ctx->pc = 0x474A8Cu;
            goto label_474a8c;
        }
    }
    ctx->pc = 0x474980u;
    // 0x474980: 0x8fa60054  lw          $a2, 0x54($sp)
    ctx->pc = 0x474980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x474984: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x474984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x474988: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x474988u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x47498c: 0xd01826  xor         $v1, $a2, $s0
    ctx->pc = 0x47498cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 16));
    // 0x474990: 0xf2202a  slt         $a0, $a3, $s2
    ctx->pc = 0x474990u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x474994: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x474994u;
    {
        const bool branch_taken_0x474994 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x474998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474994u;
        // 0x474998: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474994) {
            ctx->pc = 0x4749B0u;
            goto label_4749b0;
        }
    }
    ctx->pc = 0x47499Cu;
    // 0x47499c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x47499cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4749a0: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x4749a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x4749a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4749a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4749a8: 0xc11d158  jal         func_474560
    ctx->pc = 0x4749A8u;
    SET_GPR_U32(ctx, 31, 0x4749B0u);
    ctx->pc = 0x4749ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4749A8u;
    // 0x4749ac: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x4749A8u, 0x4749B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4749B0u;
label_4749b0:
    // 0x4749b0: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x4749b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4749b4: 0xf1102a  slt         $v0, $a3, $s1
    ctx->pc = 0x4749b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4749b8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4749B8u;
    {
        const bool branch_taken_0x4749b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4749BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4749B8u;
        // 0x4749bc: 0x3c060085  lui         $a2, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4749b8) {
            ctx->pc = 0x4749D8u;
            goto label_4749d8;
        }
    }
    ctx->pc = 0x4749C0u;
    // 0x4749c0: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x4749c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x4749c4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4749c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4749c8: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x4749c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x4749cc: 0xc11d158  jal         func_474560
    ctx->pc = 0x4749CCu;
    SET_GPR_U32(ctx, 31, 0x4749D4u);
    ctx->pc = 0x4749D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4749CCu;
    // 0x4749d0: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x4749CCu, 0x4749D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4749D4u;
label_4749d4:
    // 0x4749d4: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x4749d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
label_4749d8:
    // 0x4749d8: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x4749d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4749dc: 0x8cc236b8  lw          $v0, 0x36B8($a2)
    ctx->pc = 0x4749dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 14008)));
    // 0x4749e0: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x4749e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4749e4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4749E4u;
    {
        const bool branch_taken_0x4749e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4749E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4749E4u;
        // 0x4749e8: 0x24c436b8  addiu       $a0, $a2, 0x36B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 14008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4749e4) {
            ctx->pc = 0x474A04u;
            goto label_474a04;
        }
    }
    ctx->pc = 0x4749ECu;
    // 0x4749ec: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x4749ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x4749f0: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x4749f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x4749f4: 0xacc536b8  sw          $a1, 0x36B8($a2)
    ctx->pc = 0x4749f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 14008), GPR_U32(ctx, 5));
    // 0x4749f8: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x4749f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x4749fc: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x4749fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x474a00: 0xac90000c  sw          $s0, 0xC($a0)
    ctx->pc = 0x474a00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 16));
label_474a04:
    // 0x474a04: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x474a04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x474a08: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x474a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x474a0c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x474a0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x474a10: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x474A10u;
    {
        const bool branch_taken_0x474a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x474a10) {
            ctx->pc = 0x474A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x474A10u;
            // 0x474a14: 0x8fa5004c  lw          $a1, 0x4C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x474A34u;
            goto label_474a34;
        }
    }
    ctx->pc = 0x474A18u;
    // 0x474a18: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x474a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x474a1c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x474a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x474a20: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x474a20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x474a24: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x474a24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x474a28: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x474a28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
    // 0x474a2c: 0xac90001c  sw          $s0, 0x1C($a0)
    ctx->pc = 0x474a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 16));
    // 0x474a30: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x474a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_474a34:
    // 0x474a34: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x474a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x474a38: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x474a38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x474a3c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x474A3Cu;
    {
        const bool branch_taken_0x474a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x474a3c) {
            ctx->pc = 0x474A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x474A3Cu;
            // 0x474a40: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x474A60u;
            goto label_474a60;
        }
    }
    ctx->pc = 0x474A44u;
    // 0x474a44: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x474a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x474a48: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x474a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x474a4c: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x474a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
    // 0x474a50: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x474a50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x474a54: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x474a54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
    // 0x474a58: 0xac90002c  sw          $s0, 0x2C($a0)
    ctx->pc = 0x474a58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 16));
    // 0x474a5c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x474a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_474a60:
    // 0x474a60: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x474a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x474a64: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x474a64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x474a68: 0x5440ffc0  bnel        $v0, $zero, . + 4 + (-0x40 << 2)
    ctx->pc = 0x474A68u;
    {
        const bool branch_taken_0x474a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x474a68) {
            ctx->pc = 0x474A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x474A68u;
            // 0x474a6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47496Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47496c;
        }
    }
    ctx->pc = 0x474A70u;
    // 0x474a70: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x474a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x474a74: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x474a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x474a78: 0xac90003c  sw          $s0, 0x3C($a0)
    ctx->pc = 0x474a78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 16));
    // 0x474a7c: 0xac820034  sw          $v0, 0x34($a0)
    ctx->pc = 0x474a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 2));
    // 0x474a80: 0xac850030  sw          $a1, 0x30($a0)
    ctx->pc = 0x474a80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 5));
    // 0x474a84: 0x1000ffb8  b           . + 4 + (-0x48 << 2)
    ctx->pc = 0x474A84u;
    {
        const bool branch_taken_0x474a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x474A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474A84u;
        // 0x474a88: 0xac830038  sw          $v1, 0x38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474a84) {
            ctx->pc = 0x474968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_474968;
        }
    }
    ctx->pc = 0x474A8Cu;
label_474a8c:
    // 0x474a8c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x474a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x474a90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x474A90u;
    {
        const bool branch_taken_0x474a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x474a90) {
            ctx->pc = 0x474AA0u;
            goto label_474aa0;
        }
    }
    ctx->pc = 0x474A98u;
    // 0x474a98: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x474A98u;
    SET_GPR_U32(ctx, 31, 0x474AA0u);
    ctx->pc = 0x474A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474A98u;
    // 0x474a9c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x474A98u, 0x474AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474AA0u;
label_474aa0:
    // 0x474aa0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x474aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x474aa4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x474aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x474aa8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x474aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x474aac: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x474aacu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x474ab0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x474ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x474ab4: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x474ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x474ab8: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x474AB8u;
    SET_GPR_U32(ctx, 31, 0x474AC0u);
    ctx->pc = 0x474ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474AB8u;
    // 0x474abc: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x474AB8u, 0x474AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474AC0u;
label_474ac0:
    // 0x474ac0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x474ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x474ac4: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x474AC4u;
    SET_GPR_U32(ctx, 31, 0x474ACCu);
    ctx->pc = 0x474AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474AC4u;
    // 0x474ac8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x474AC4u, 0x474ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474ACCu;
label_474acc:
    // 0x474acc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x474accu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474ad0: 0x26657118  addiu       $a1, $s3, 0x7118
    ctx->pc = 0x474ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 28952));
    // 0x474ad4: 0x27aa0044  addiu       $t2, $sp, 0x44
    ctx->pc = 0x474ad4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x474ad8: 0x27ab0048  addiu       $t3, $sp, 0x48
    ctx->pc = 0x474ad8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x474adc: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x474adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x474ae0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474ae4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x474ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x474ae8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x474ae8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474aec: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x474aecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474af0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474AF0u;
    SET_GPR_U32(ctx, 31, 0x474AF8u);
    ctx->pc = 0x474AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474AF0u;
    // 0x474af4: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474AF0u, 0x474AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474AF8u;
label_474af8:
    // 0x474af8: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x474AF8u;
    {
        const bool branch_taken_0x474af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474AF8u;
        // 0x474afc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474af8) {
            ctx->pc = 0x474BD8u;
            goto label_474bd8;
        }
    }
    ctx->pc = 0x474B00u;
    // 0x474b00: 0x3c1e008a  lui         $fp, 0x8A
    ctx->pc = 0x474b00u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)138 << 16));
    // 0x474b04: 0x3c130085  lui         $s3, 0x85
    ctx->pc = 0x474b04u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)133 << 16));
label_474b08:
    // 0x474b08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_474b0c:
    // 0x474b0c: 0x27c56278  addiu       $a1, $fp, 0x6278
    ctx->pc = 0x474b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 25208));
    // 0x474b10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474B10u;
    SET_GPR_U32(ctx, 31, 0x474B18u);
    ctx->pc = 0x474B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474B10u;
    // 0x474b14: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474B10u, 0x474B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474B18u;
label_474b18:
    // 0x474b18: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x474B18u;
    {
        const bool branch_taken_0x474b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474B18u;
        // 0x474b1c: 0x8fb00030  lw          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474b18) {
            ctx->pc = 0x474BD4u;
            goto label_474bd4;
        }
    }
    ctx->pc = 0x474B20u;
    // 0x474b20: 0x8fa60054  lw          $a2, 0x54($sp)
    ctx->pc = 0x474b20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x474b24: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x474b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x474b28: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x474b28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x474b2c: 0xd01826  xor         $v1, $a2, $s0
    ctx->pc = 0x474b2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 16));
    // 0x474b30: 0xf2202a  slt         $a0, $a3, $s2
    ctx->pc = 0x474b30u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x474b34: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x474B34u;
    {
        const bool branch_taken_0x474b34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x474B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474B34u;
        // 0x474b38: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474b34) {
            ctx->pc = 0x474B50u;
            goto label_474b50;
        }
    }
    ctx->pc = 0x474B3Cu;
    // 0x474b3c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x474b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474b40: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x474b40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x474b44: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x474b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x474b48: 0xc11d158  jal         func_474560
    ctx->pc = 0x474B48u;
    SET_GPR_U32(ctx, 31, 0x474B50u);
    ctx->pc = 0x474B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474B48u;
    // 0x474b4c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x474B48u, 0x474B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474B50u;
label_474b50:
    // 0x474b50: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x474b50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x474b54: 0xf1102a  slt         $v0, $a3, $s1
    ctx->pc = 0x474b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x474b58: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x474B58u;
    {
        const bool branch_taken_0x474b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474B58u;
        // 0x474b5c: 0x266436b8  addiu       $a0, $s3, 0x36B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 14008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474b58) {
            ctx->pc = 0x474B78u;
            goto label_474b78;
        }
    }
    ctx->pc = 0x474B60u;
    // 0x474b60: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x474b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x474b64: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x474b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x474b68: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x474b68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x474b6c: 0xc11d158  jal         func_474560
    ctx->pc = 0x474B6Cu;
    SET_GPR_U32(ctx, 31, 0x474B74u);
    ctx->pc = 0x474B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474B6Cu;
    // 0x474b70: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x474B6Cu, 0x474B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474B74u;
label_474b74:
    // 0x474b74: 0x266436b8  addiu       $a0, $s3, 0x36B8
    ctx->pc = 0x474b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 14008));
label_474b78:
    // 0x474b78: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x474b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x474b7c: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x474b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x474b80: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x474b80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x474b84: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x474B84u;
    {
        const bool branch_taken_0x474b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x474b84) {
            ctx->pc = 0x474B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x474B84u;
            // 0x474b88: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x474BA8u;
            goto label_474ba8;
        }
    }
    ctx->pc = 0x474B8Cu;
    // 0x474b8c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x474b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x474b90: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x474b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x474b94: 0xac820044  sw          $v0, 0x44($a0)
    ctx->pc = 0x474b94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
    // 0x474b98: 0xac850040  sw          $a1, 0x40($a0)
    ctx->pc = 0x474b98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 5));
    // 0x474b9c: 0xac830048  sw          $v1, 0x48($a0)
    ctx->pc = 0x474b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 3));
    // 0x474ba0: 0xac90004c  sw          $s0, 0x4C($a0)
    ctx->pc = 0x474ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 16));
    // 0x474ba4: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x474ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_474ba8:
    // 0x474ba8: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x474ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x474bac: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x474bacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x474bb0: 0x5440ffd6  bnel        $v0, $zero, . + 4 + (-0x2A << 2)
    ctx->pc = 0x474BB0u;
    {
        const bool branch_taken_0x474bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x474bb0) {
            ctx->pc = 0x474BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x474BB0u;
            // 0x474bb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x474B0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_474b0c;
        }
    }
    ctx->pc = 0x474BB8u;
    // 0x474bb8: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x474bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x474bbc: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x474bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x474bc0: 0xac90005c  sw          $s0, 0x5C($a0)
    ctx->pc = 0x474bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 16));
    // 0x474bc4: 0xac820054  sw          $v0, 0x54($a0)
    ctx->pc = 0x474bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 2));
    // 0x474bc8: 0xac850050  sw          $a1, 0x50($a0)
    ctx->pc = 0x474bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 5));
    // 0x474bcc: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x474BCCu;
    {
        const bool branch_taken_0x474bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x474BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474BCCu;
        // 0x474bd0: 0xac830058  sw          $v1, 0x58($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474bcc) {
            ctx->pc = 0x474B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_474b08;
        }
    }
    ctx->pc = 0x474BD4u;
label_474bd4:
    // 0x474bd4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x474bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_474bd8:
    // 0x474bd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x474BD8u;
    {
        const bool branch_taken_0x474bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x474bd8) {
            ctx->pc = 0x474BE8u;
            goto label_474be8;
        }
    }
    ctx->pc = 0x474BE0u;
    // 0x474be0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x474BE0u;
    SET_GPR_U32(ctx, 31, 0x474BE8u);
    ctx->pc = 0x474BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474BE0u;
    // 0x474be4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x474BE0u, 0x474BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474BE8u;
label_474be8:
    // 0x474be8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x474be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x474bec: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x474becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x474bf0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x474bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x474bf4: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x474bf4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x474bf8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x474bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x474bfc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x474bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x474c00: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x474C00u;
    SET_GPR_U32(ctx, 31, 0x474C08u);
    ctx->pc = 0x474C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474C00u;
    // 0x474c04: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x474C00u, 0x474C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474C08u;
label_474c08:
    // 0x474c08: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x474c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x474c0c: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x474C0Cu;
    SET_GPR_U32(ctx, 31, 0x474C14u);
    ctx->pc = 0x474C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474C0Cu;
    // 0x474c10: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x474C0Cu, 0x474C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474C14u;
label_474c14:
    // 0x474c14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x474c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474c18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474c1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x474c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x474c20: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x474c20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x474c24: 0x24457210  addiu       $a1, $v0, 0x7210
    ctx->pc = 0x474c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29200));
    // 0x474c28: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x474c28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474c2c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x474c2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474c30: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x474c30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474c34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474C34u;
    SET_GPR_U32(ctx, 31, 0x474C3Cu);
    ctx->pc = 0x474C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474C34u;
    // 0x474c38: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474C34u, 0x474C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474C3Cu;
label_474c3c:
    // 0x474c3c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x474C3Cu;
    {
        const bool branch_taken_0x474c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474C3Cu;
        // 0x474c40: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474c3c) {
            ctx->pc = 0x474CC4u;
            goto label_474cc4;
        }
    }
    ctx->pc = 0x474C44u;
    // 0x474c44: 0x3c1e008a  lui         $fp, 0x8A
    ctx->pc = 0x474c44u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)138 << 16));
    // 0x474c48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474c4c: 0x0  nop
    ctx->pc = 0x474c4cu;
    // NOP
label_474c50:
    // 0x474c50: 0x27c56278  addiu       $a1, $fp, 0x6278
    ctx->pc = 0x474c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 25208));
    // 0x474c54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474C54u;
    SET_GPR_U32(ctx, 31, 0x474C5Cu);
    ctx->pc = 0x474C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474C54u;
    // 0x474c58: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474C54u, 0x474C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474C5Cu;
label_474c5c:
    // 0x474c5c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x474C5Cu;
    {
        const bool branch_taken_0x474c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474C5Cu;
        // 0x474c60: 0x8fb00030  lw          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474c5c) {
            ctx->pc = 0x474CC0u;
            goto label_474cc0;
        }
    }
    ctx->pc = 0x474C64u;
    // 0x474c64: 0x8fa60054  lw          $a2, 0x54($sp)
    ctx->pc = 0x474c64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x474c68: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x474c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x474c6c: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x474c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x474c70: 0xd01826  xor         $v1, $a2, $s0
    ctx->pc = 0x474c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 16));
    // 0x474c74: 0xf2202a  slt         $a0, $a3, $s2
    ctx->pc = 0x474c74u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x474c78: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x474C78u;
    {
        const bool branch_taken_0x474c78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x474C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474C78u;
        // 0x474c7c: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474c78) {
            ctx->pc = 0x474C94u;
            goto label_474c94;
        }
    }
    ctx->pc = 0x474C80u;
    // 0x474c80: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x474c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474c84: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x474c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x474c88: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x474c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x474c8c: 0xc11d158  jal         func_474560
    ctx->pc = 0x474C8Cu;
    SET_GPR_U32(ctx, 31, 0x474C94u);
    ctx->pc = 0x474C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474C8Cu;
    // 0x474c90: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x474C8Cu, 0x474C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474C94u;
label_474c94:
    // 0x474c94: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x474c94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x474c98: 0xf1102a  slt         $v0, $a3, $s1
    ctx->pc = 0x474c98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x474c9c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x474C9Cu;
    {
        const bool branch_taken_0x474c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474C9Cu;
        // 0x474ca0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474c9c) {
            ctx->pc = 0x474C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_474c50;
        }
    }
    ctx->pc = 0x474CA4u;
    // 0x474ca4: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x474ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x474ca8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x474ca8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474cac: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x474cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x474cb0: 0xc11d158  jal         func_474560
    ctx->pc = 0x474CB0u;
    SET_GPR_U32(ctx, 31, 0x474CB8u);
    ctx->pc = 0x474CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474CB0u;
    // 0x474cb4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x474CB0u, 0x474CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474CB8u;
label_474cb8:
    // 0x474cb8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x474CB8u;
    {
        const bool branch_taken_0x474cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x474CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474CB8u;
        // 0x474cbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474cb8) {
            ctx->pc = 0x474C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_474c50;
        }
    }
    ctx->pc = 0x474CC0u;
label_474cc0:
    // 0x474cc0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x474cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_474cc4:
    // 0x474cc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x474CC4u;
    {
        const bool branch_taken_0x474cc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x474cc4) {
            ctx->pc = 0x474CD4u;
            goto label_474cd4;
        }
    }
    ctx->pc = 0x474CCCu;
    // 0x474ccc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x474CCCu;
    SET_GPR_U32(ctx, 31, 0x474CD4u);
    ctx->pc = 0x474CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474CCCu;
    // 0x474cd0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x474CCCu, 0x474CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474CD4u;
label_474cd4:
    // 0x474cd4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x474cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x474cd8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x474cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x474cdc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x474cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x474ce0: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x474ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x474ce4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x474ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x474ce8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x474ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x474cec: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x474CECu;
    SET_GPR_U32(ctx, 31, 0x474CF4u);
    ctx->pc = 0x474CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474CECu;
    // 0x474cf0: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x474CECu, 0x474CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474CF4u;
label_474cf4:
    // 0x474cf4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x474cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x474cf8: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x474CF8u;
    SET_GPR_U32(ctx, 31, 0x474D00u);
    ctx->pc = 0x474CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474CF8u;
    // 0x474cfc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x474CF8u, 0x474D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474D00u;
label_474d00:
    // 0x474d00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x474d00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474d04: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x474d04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474d08: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x474d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x474d0c: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x474d0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474d10: 0x244572d0  addiu       $a1, $v0, 0x72D0
    ctx->pc = 0x474d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 29392));
    // 0x474d14: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x474d14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474d18: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x474d18u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474d1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474d20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474D20u;
    SET_GPR_U32(ctx, 31, 0x474D28u);
    ctx->pc = 0x474D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474D20u;
    // 0x474d24: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474D20u, 0x474D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474D28u;
label_474d28:
    // 0x474d28: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x474D28u;
    {
        const bool branch_taken_0x474d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474D28u;
        // 0x474d2c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474d28) {
            ctx->pc = 0x474DACu;
            goto label_474dac;
        }
    }
    ctx->pc = 0x474D30u;
    // 0x474d30: 0x3c1e008a  lui         $fp, 0x8A
    ctx->pc = 0x474d30u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)138 << 16));
    // 0x474d34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_474d38:
    // 0x474d38: 0x27c56278  addiu       $a1, $fp, 0x6278
    ctx->pc = 0x474d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 25208));
    // 0x474d3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474D3Cu;
    SET_GPR_U32(ctx, 31, 0x474D44u);
    ctx->pc = 0x474D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474D3Cu;
    // 0x474d40: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474D3Cu, 0x474D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474D44u;
label_474d44:
    // 0x474d44: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x474D44u;
    {
        const bool branch_taken_0x474d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474D44u;
        // 0x474d48: 0x8fb00030  lw          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474d44) {
            ctx->pc = 0x474DA8u;
            goto label_474da8;
        }
    }
    ctx->pc = 0x474D4Cu;
    // 0x474d4c: 0x8fa60054  lw          $a2, 0x54($sp)
    ctx->pc = 0x474d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x474d50: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x474d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x474d54: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x474d54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x474d58: 0xd01826  xor         $v1, $a2, $s0
    ctx->pc = 0x474d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 16));
    // 0x474d5c: 0xf2202a  slt         $a0, $a3, $s2
    ctx->pc = 0x474d5cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x474d60: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x474D60u;
    {
        const bool branch_taken_0x474d60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x474D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474D60u;
        // 0x474d64: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474d60) {
            ctx->pc = 0x474D7Cu;
            goto label_474d7c;
        }
    }
    ctx->pc = 0x474D68u;
    // 0x474d68: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x474d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474d6c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x474d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x474d70: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x474d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x474d74: 0xc11d158  jal         func_474560
    ctx->pc = 0x474D74u;
    SET_GPR_U32(ctx, 31, 0x474D7Cu);
    ctx->pc = 0x474D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474D74u;
    // 0x474d78: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x474D74u, 0x474D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474D7Cu;
label_474d7c:
    // 0x474d7c: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x474d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x474d80: 0xf1102a  slt         $v0, $a3, $s1
    ctx->pc = 0x474d80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x474d84: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x474D84u;
    {
        const bool branch_taken_0x474d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474D84u;
        // 0x474d88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474d84) {
            ctx->pc = 0x474D38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_474d38;
        }
    }
    ctx->pc = 0x474D8Cu;
    // 0x474d8c: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x474d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x474d90: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x474d90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474d94: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x474d94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x474d98: 0xc11d158  jal         func_474560
    ctx->pc = 0x474D98u;
    SET_GPR_U32(ctx, 31, 0x474DA0u);
    ctx->pc = 0x474D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474D98u;
    // 0x474d9c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474560u, 0x474D98u, 0x474DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474DA0u;
label_474da0:
    // 0x474da0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x474DA0u;
    {
        const bool branch_taken_0x474da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x474DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474DA0u;
        // 0x474da4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474da0) {
            ctx->pc = 0x474D38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_474d38;
        }
    }
    ctx->pc = 0x474DA8u;
label_474da8:
    // 0x474da8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x474da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_474dac:
    // 0x474dac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x474DACu;
    {
        const bool branch_taken_0x474dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x474dac) {
            ctx->pc = 0x474DBCu;
            goto label_474dbc;
        }
    }
    ctx->pc = 0x474DB4u;
    // 0x474db4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x474DB4u;
    SET_GPR_U32(ctx, 31, 0x474DBCu);
    ctx->pc = 0x474DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474DB4u;
    // 0x474db8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x474DB4u, 0x474DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474DBCu;
label_474dbc:
    // 0x474dbc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x474dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x474dc0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x474dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x474dc4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x474dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x474dc8: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x474dc8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x474dcc: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x474dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x474dd0: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x474dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x474dd4: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x474dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_474dd8:
    // 0x474dd8: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x474dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_474ddc:
    // 0x474ddc: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x474ddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x474de0: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x474de0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x474de4: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x474de4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x474de8: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x474de8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x474dec: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x474decu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x474df0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x474df0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x474df4: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x474df4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x474df8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x474df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x474dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x474DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x474E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474DFCu;
        // 0x474e00: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x474DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x474E04u;
    // 0x474e04: 0x0  nop
    ctx->pc = 0x474e04u;
    // NOP
}
