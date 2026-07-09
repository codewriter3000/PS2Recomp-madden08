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

// Function: sub_006822F0
// Address: 0x6822f0 - 0x682390
void sub_006822F0_0x6822f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006822F0_0x6822f0");
#endif

    switch (ctx->pc) {
        case 0x682334u: goto label_682334;
        case 0x682344u: goto label_682344;
        default: break;
    }

    ctx->pc = 0x6822f0u;

    // 0x6822f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6822f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6822f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6822f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6822f8: 0x244228f0  addiu       $v0, $v0, 0x28F0
    ctx->pc = 0x6822f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10480));
    // 0x6822fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6822fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x682300: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x682300u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x682304: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x682304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x682308: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x682308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x68230c: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x68230cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x682310: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x682310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x682314: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x682314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x682318: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x682318u;
    {
        const bool branch_taken_0x682318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682318u;
        // 0x68231c: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x682318) {
            ctx->pc = 0x68233Cu;
            goto label_68233c;
        }
    }
    ctx->pc = 0x682320u;
    // 0x682320: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x682320u;
    {
        const bool branch_taken_0x682320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682320u;
        // 0x682324: 0xc60c0008  lwc1        $f12, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x682320) {
            ctx->pc = 0x68232Cu;
            goto label_68232c;
        }
    }
    ctx->pc = 0x682328u;
    // 0x682328: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x682328u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
label_68232c:
    // 0x68232c: 0xc1776e0  jal         func_5DDB80
    ctx->pc = 0x68232Cu;
    SET_GPR_U32(ctx, 31, 0x682334u);
    ctx->pc = 0x5DDB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDB80u, 0x68232Cu, 0x682334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682334u;
label_682334:
    // 0x682334: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x682334u;
    {
        const bool branch_taken_0x682334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682334u;
        // 0x682338: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x682334) {
            ctx->pc = 0x682358u;
            goto label_682358;
        }
    }
    ctx->pc = 0x68233Cu;
label_68233c:
    // 0x68233c: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x68233Cu;
    SET_GPR_U32(ctx, 31, 0x682344u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x68233Cu, 0x682344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682344u;
label_682344:
    // 0x682344: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x682344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x682348: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x682348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x68234c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x68234Cu;
    {
        const bool branch_taken_0x68234c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68234Cu;
        // 0x682350: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68234c) {
            ctx->pc = 0x682370u;
            goto label_682370;
        }
    }
    ctx->pc = 0x682354u;
    // 0x682354: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x682354u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_682358:
    // 0x682358: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x682358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x68235c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x68235cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x682360: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x682360u;
    {
        const bool branch_taken_0x682360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682360u;
        // 0x682364: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x682360) {
            ctx->pc = 0x682374u;
            goto label_682374;
        }
    }
    ctx->pc = 0x682368u;
    // 0x682368: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x682368u;
    {
        const bool branch_taken_0x682368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682368u;
        // 0x68236c: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x682368) {
            ctx->pc = 0x682378u;
            goto label_682378;
        }
    }
    ctx->pc = 0x682370u;
label_682370:
    // 0x682370: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x682370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_682374:
    // 0x682374: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x682374u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_682378:
    // 0x682378: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x682378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68237c: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x68237cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x682380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x682380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x682384: 0x3e00008  jr          $ra
    ctx->pc = 0x682384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682384u;
        // 0x682388: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68238Cu;
    // 0x68238c: 0x0  nop
    ctx->pc = 0x68238cu;
    // NOP
}
