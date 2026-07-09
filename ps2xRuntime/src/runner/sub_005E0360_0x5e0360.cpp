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

// Function: sub_005E0360
// Address: 0x5e0360 - 0x5e0458
void sub_005E0360_0x5e0360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E0360_0x5e0360");
#endif

    switch (ctx->pc) {
        case 0x5e038cu: goto label_5e038c;
        case 0x5e039cu: goto label_5e039c;
        case 0x5e03e0u: goto label_5e03e0;
        case 0x5e03f0u: goto label_5e03f0;
        case 0x5e03fcu: goto label_5e03fc;
        case 0x5e0404u: goto label_5e0404;
        case 0x5e0410u: goto label_5e0410;
        case 0x5e0438u: goto label_5e0438;
        case 0x5e0440u: goto label_5e0440;
        default: break;
    }

    ctx->pc = 0x5e0360u;

    // 0x5e0360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e0360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e0364: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x5e0364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x5e0368: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e0368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e036c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e036cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e0370: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5e0370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0374: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5e0374u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x5e0378: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5e0378u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5e037c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E037Cu;
    {
        const bool branch_taken_0x5e037c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E0380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E037Cu;
        // 0x5e0380: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e037c) {
            ctx->pc = 0x5E0394u;
            goto label_5e0394;
        }
    }
    ctx->pc = 0x5E0384u;
    // 0x5e0384: 0xc105644  jal         func_415910
    ctx->pc = 0x5E0384u;
    SET_GPR_U32(ctx, 31, 0x5E038Cu);
    ctx->pc = 0x415910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415910u, 0x5E0384u, 0x5E038Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E038Cu;
label_5e038c:
    // 0x5e038c: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x5E038Cu;
    {
        const bool branch_taken_0x5e038c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e038c) {
            ctx->pc = 0x5E0390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E038Cu;
            // 0x5e0390: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E0444u;
            goto label_5e0444;
        }
    }
    ctx->pc = 0x5E0394u;
label_5e0394:
    // 0x5e0394: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x5E0394u;
    SET_GPR_U32(ctx, 31, 0x5E039Cu);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x5E0394u, 0x5E039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E039Cu;
label_5e039c:
    // 0x5e039c: 0x8f849a24  lw          $a0, -0x65DC($gp)
    ctx->pc = 0x5e039cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e03a0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5e03a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5e03a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5e03a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5e03a8: 0x28430004  slti        $v1, $v0, 0x4
    ctx->pc = 0x5e03a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5e03ac: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E03ACu;
    {
        const bool branch_taken_0x5e03ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E03ACu;
        // 0x5e03b0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e03ac) {
            ctx->pc = 0x5E03BCu;
            goto label_5e03bc;
        }
    }
    ctx->pc = 0x5E03B4u;
    // 0x5e03b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5e03b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e03b8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5e03b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_5e03bc:
    // 0x5e03bc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E03BCu;
    {
        const bool branch_taken_0x5e03bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E03C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E03BCu;
        // 0x5e03c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e03bc) {
            ctx->pc = 0x5E03E0u;
            goto label_5e03e0;
        }
    }
    ctx->pc = 0x5E03C4u;
    // 0x5e03c4: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e03c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e03c8: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x5e03c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5e03cc: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5e03ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e03d0: 0xe4410014  swc1        $f1, 0x14($v0)
    ctx->pc = 0x5e03d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x5e03d4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x5e03d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e03d8: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5E03D8u;
    SET_GPR_U32(ctx, 31, 0x5E03E0u);
    ctx->pc = 0x5E03DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E03D8u;
    // 0x5e03dc: 0xe4400018  swc1        $f0, 0x18($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5E03D8u, 0x5E03E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E03E0u;
label_5e03e0:
    // 0x5e03e0: 0x8f829a24  lw          $v0, -0x65DC($gp)
    ctx->pc = 0x5e03e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941220)));
    // 0x5e03e4: 0x90440048  lbu         $a0, 0x48($v0)
    ctx->pc = 0x5e03e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x5e03e8: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x5E03E8u;
    SET_GPR_U32(ctx, 31, 0x5E03F0u);
    ctx->pc = 0x5E03ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E03E8u;
    // 0x5e03ec: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x5E03E8u, 0x5E03F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E03F0u;
label_5e03f0:
    // 0x5e03f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e03f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e03f4: 0xc178116  jal         func_5E0458
    ctx->pc = 0x5E03F4u;
    SET_GPR_U32(ctx, 31, 0x5E03FCu);
    ctx->pc = 0x5E03F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E03F4u;
    // 0x5e03f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0458u, 0x5E03F4u, 0x5E03FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E03FCu;
label_5e03fc:
    // 0x5e03fc: 0xc181556  jal         func_605558
    ctx->pc = 0x5E03FCu;
    SET_GPR_U32(ctx, 31, 0x5E0404u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x5E03FCu, 0x5E0404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0404u;
label_5e0404:
    // 0x5e0404: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5e0404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e0408: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5E0408u;
    SET_GPR_U32(ctx, 31, 0x5E0410u);
    ctx->pc = 0x5E040Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0408u;
    // 0x5e040c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5E0408u, 0x5E0410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0410u;
label_5e0410:
    // 0x5e0410: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5e0410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5e0414: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5e0414u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5e0418: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E0418u;
    {
        const bool branch_taken_0x5e0418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0418u;
        // 0x5e041c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0418) {
            ctx->pc = 0x5E0428u;
            goto label_5e0428;
        }
    }
    ctx->pc = 0x5E0420u;
    // 0x5e0420: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5e0420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5e0424: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5e0424u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5e0428:
    // 0x5e0428: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E0428u;
    {
        const bool branch_taken_0x5e0428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0428u;
        // 0x5e042c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0428) {
            ctx->pc = 0x5E0444u;
            goto label_5e0444;
        }
    }
    ctx->pc = 0x5E0430u;
    // 0x5e0430: 0xc1776de  jal         func_5DDB78
    ctx->pc = 0x5E0430u;
    SET_GPR_U32(ctx, 31, 0x5E0438u);
    ctx->pc = 0x5DDB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDB78u, 0x5E0430u, 0x5E0438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0438u;
label_5e0438:
    // 0x5e0438: 0xc176ba4  jal         func_5DAE90
    ctx->pc = 0x5E0438u;
    SET_GPR_U32(ctx, 31, 0x5E0440u);
    ctx->pc = 0x5DAE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAE90u, 0x5E0438u, 0x5E0440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0440u;
label_5e0440:
    // 0x5e0440: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e0440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5e0444:
    // 0x5e0444: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e0444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e0448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e0448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e044c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E044Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E0450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E044Cu;
        // 0x5e0450: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E044Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E0454u;
    // 0x5e0454: 0x0  nop
    ctx->pc = 0x5e0454u;
    // NOP
}
