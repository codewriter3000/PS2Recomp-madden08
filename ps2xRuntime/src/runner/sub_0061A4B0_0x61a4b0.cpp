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

// Function: sub_0061A4B0
// Address: 0x61a4b0 - 0x61a598
void sub_0061A4B0_0x61a4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061A4B0_0x61a4b0");
#endif

    switch (ctx->pc) {
        case 0x61a4dcu: goto label_61a4dc;
        case 0x61a514u: goto label_61a514;
        case 0x61a538u: goto label_61a538;
        case 0x61a55cu: goto label_61a55c;
        default: break;
    }

    ctx->pc = 0x61a4b0u;

    // 0x61a4b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61a4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61a4b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61a4b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a4b8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x61a4b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x61a4bc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x61a4bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x61a4c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61a4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61a4c4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x61a4c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61a4c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61a4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61a4cc: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x61A4CCu;
    {
        const bool branch_taken_0x61a4cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A4CCu;
        // 0x61a4d0: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a4cc) {
            ctx->pc = 0x61A57Cu;
            goto label_61a57c;
        }
    }
    ctx->pc = 0x61A4D4u;
    // 0x61a4d4: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61A4D4u;
    SET_GPR_U32(ctx, 31, 0x61A4DCu);
    ctx->pc = 0x61A4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A4D4u;
    // 0x61a4d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61A4D4u, 0x61A4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A4DCu;
label_61a4dc:
    // 0x61a4dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a4dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a4e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a4e4: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x61A4E4u;
    {
        const bool branch_taken_0x61a4e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61a4e4) {
            ctx->pc = 0x61A530u;
            goto label_61a530;
        }
    }
    ctx->pc = 0x61A4ECu;
    // 0x61a4ec: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A4ECu;
    {
        const bool branch_taken_0x61a4ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A4ECu;
        // 0x61a4f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a4ec) {
            ctx->pc = 0x61A50Cu;
            goto label_61a50c;
        }
    }
    ctx->pc = 0x61A4F4u;
    // 0x61a4f4: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x61A4F4u;
    {
        const bool branch_taken_0x61a4f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A4F4u;
        // 0x61a4f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a4f4) {
            ctx->pc = 0x61A57Cu;
            goto label_61a57c;
        }
    }
    ctx->pc = 0x61A4FCu;
    // 0x61a4fc: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x61A4FCu;
    {
        const bool branch_taken_0x61a4fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A4FCu;
        // 0x61a500: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a4fc) {
            ctx->pc = 0x61A554u;
            goto label_61a554;
        }
    }
    ctx->pc = 0x61A504u;
    // 0x61a504: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x61A504u;
    {
        const bool branch_taken_0x61a504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A504u;
        // 0x61a508: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a504) {
            ctx->pc = 0x61A584u;
            goto label_61a584;
        }
    }
    ctx->pc = 0x61A50Cu;
label_61a50c:
    // 0x61a50c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61A50Cu;
    SET_GPR_U32(ctx, 31, 0x61A514u);
    ctx->pc = 0x61A510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A50Cu;
    // 0x61a510: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61A50Cu, 0x61A514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A514u;
label_61a514:
    // 0x61a514: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x61a514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61a518: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x61A518u;
    {
        const bool branch_taken_0x61a518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x61A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A518u;
        // 0x61a51c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a518) {
            ctx->pc = 0x61A580u;
            goto label_61a580;
        }
    }
    ctx->pc = 0x61A520u;
    // 0x61a520: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61a520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61a524: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a524u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a528: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x61A528u;
    {
        const bool branch_taken_0x61a528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A528u;
        // 0x61a52c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a528) {
            ctx->pc = 0x61A57Cu;
            goto label_61a57c;
        }
    }
    ctx->pc = 0x61A530u;
label_61a530:
    // 0x61a530: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61A530u;
    SET_GPR_U32(ctx, 31, 0x61A538u);
    ctx->pc = 0x61A534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A530u;
    // 0x61a534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61A530u, 0x61A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A538u;
label_61a538:
    // 0x61a538: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x61a538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61a53c: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x61A53Cu;
    {
        const bool branch_taken_0x61a53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x61A540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A53Cu;
        // 0x61a540: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a53c) {
            ctx->pc = 0x61A580u;
            goto label_61a580;
        }
    }
    ctx->pc = 0x61A544u;
    // 0x61a544: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x61a544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x61a548: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a548u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a54c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x61A54Cu;
    {
        const bool branch_taken_0x61a54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A54Cu;
        // 0x61a550: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a54c) {
            ctx->pc = 0x61A57Cu;
            goto label_61a57c;
        }
    }
    ctx->pc = 0x61A554u;
label_61a554:
    // 0x61a554: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61A554u;
    SET_GPR_U32(ctx, 31, 0x61A55Cu);
    ctx->pc = 0x61A558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A554u;
    // 0x61a558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61A554u, 0x61A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A55Cu;
label_61a55c:
    // 0x61a55c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x61a55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61a560: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A560u;
    {
        const bool branch_taken_0x61a560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x61A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A560u;
        // 0x61a564: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a560) {
            ctx->pc = 0x61A580u;
            goto label_61a580;
        }
    }
    ctx->pc = 0x61A568u;
    // 0x61a568: 0x3c013f93  lui         $at, 0x3F93
    ctx->pc = 0x61a568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16275 << 16));
    // 0x61a56c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61a56cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x61a570: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a574: 0x0  nop
    ctx->pc = 0x61a574u;
    // NOP
    // 0x61a578: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x61a578u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_61a57c:
    // 0x61a57c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x61a57cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_61a580:
    // 0x61a580: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61a580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_61a584:
    // 0x61a584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61a584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61a588: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x61a588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61a58c: 0x3e00008  jr          $ra
    ctx->pc = 0x61A58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A58Cu;
        // 0x61a590: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A594u;
    // 0x61a594: 0x0  nop
    ctx->pc = 0x61a594u;
    // NOP
}
