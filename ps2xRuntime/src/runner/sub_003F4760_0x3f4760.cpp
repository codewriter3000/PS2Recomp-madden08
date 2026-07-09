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

// Function: sub_003F4760
// Address: 0x3f4760 - 0x3f4840
void sub_003F4760_0x3f4760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F4760_0x3f4760");
#endif

    switch (ctx->pc) {
        case 0x3f47a8u: goto label_3f47a8;
        case 0x3f4814u: goto label_3f4814;
        default: break;
    }

    ctx->pc = 0x3f4760u;

    // 0x3f4760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f4760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3f4764: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f4764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3f4768: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f4768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3f476c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f476cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f4770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f4774: 0x9224018f  lbu         $a0, 0x18F($s1)
    ctx->pc = 0x3f4774u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 399)));
    // 0x3f4778: 0x9222018c  lbu         $v0, 0x18C($s1)
    ctx->pc = 0x3f4778u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 396)));
    // 0x3f477c: 0x1482001b  bne         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3F477Cu;
    {
        const bool branch_taken_0x3f477c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F4780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F477Cu;
        // 0x3f4780: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f477c) {
            ctx->pc = 0x3F47ECu;
            goto label_3f47ec;
        }
    }
    ctx->pc = 0x3F4784u;
    // 0x3f4784: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x3f4784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x3f4788: 0x9222018d  lbu         $v0, 0x18D($s1)
    ctx->pc = 0x3f4788u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 397)));
    // 0x3f478c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3f478cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3f4790: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f4790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4794: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x3f4794u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3f4798: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3f4798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x3f479c: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3f479cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3f47a0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F47A0u;
    {
        const bool branch_taken_0x3f47a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F47A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F47A0u;
        // 0x3f47a4: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f47a0) {
            ctx->pc = 0x3F47C4u;
            goto label_3f47c4;
        }
    }
    ctx->pc = 0x3F47A8u;
label_3f47a8:
    // 0x3f47a8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x3f47a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x3f47ac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3f47acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3f47b0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x3f47b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3f47b4: 0x0  nop
    ctx->pc = 0x3f47b4u;
    // NOP
    // 0x3f47b8: 0x0  nop
    ctx->pc = 0x3f47b8u;
    // NOP
    // 0x3f47bc: 0x14e3fffa  bne         $a3, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3F47BCu;
    {
        const bool branch_taken_0x3f47bc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        ctx->pc = 0x3F47C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F47BCu;
        // 0x3f47c0: 0x828021  addu        $s0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f47bc) {
            ctx->pc = 0x3F47A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f47a8;
        }
    }
    ctx->pc = 0x3F47C4u;
label_3f47c4:
    // 0x3f47c4: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3f47c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f47c8: 0x240400e4  addiu       $a0, $zero, 0xE4
    ctx->pc = 0x3f47c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    // 0x3f47cc: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x3f47ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f47d0: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x3f47d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x3f47d4: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x3f47d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3f47d8: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x3f47d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x3f47dc: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x3F47DCu;
    {
        const bool branch_taken_0x3f47dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F47E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F47DCu;
        // 0x3f47e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f47dc) {
            ctx->pc = 0x3F4808u;
            goto label_3f4808;
        }
    }
    ctx->pc = 0x3F47E4u;
    // 0x3f47e4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3F47E4u;
    {
        const bool branch_taken_0x3f47e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F47E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F47E4u;
        // 0x3f47e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f47e4) {
            ctx->pc = 0x3F482Cu;
            goto label_3f482c;
        }
    }
    ctx->pc = 0x3F47ECu;
label_3f47ec:
    // 0x3f47ec: 0x9223018e  lbu         $v1, 0x18E($s1)
    ctx->pc = 0x3f47ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 398)));
    // 0x3f47f0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3f47f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3f47f4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x3f47f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x3f47f8: 0xa222018f  sb          $v0, 0x18F($s1)
    ctx->pc = 0x3f47f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 399), (uint8_t)GPR_U32(ctx, 2));
    // 0x3f47fc: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x3f47fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3f4800: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x3f4800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x3f4804: 0xa222018e  sb          $v0, 0x18E($s1)
    ctx->pc = 0x3f4804u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 398), (uint8_t)GPR_U32(ctx, 2));
label_3f4808:
    // 0x3f4808: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f4808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f480c: 0xc0fd1b0  jal         func_3F46C0
    ctx->pc = 0x3F480Cu;
    SET_GPR_U32(ctx, 31, 0x3F4814u);
    ctx->pc = 0x3F4810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F480Cu;
    // 0x3f4810: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F46C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F46C0u, 0x3F480Cu, 0x3F4814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4814u;
label_3f4814:
    // 0x3f4814: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x3f4814u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f4818: 0x240300e4  addiu       $v1, $zero, 0xE4
    ctx->pc = 0x3f4818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    // 0x3f481c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3f481cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3f4820: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x3f4820u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f4824: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x3f4824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3f4828: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f4828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3f482c:
    // 0x3f482c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f482cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f4830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f4830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f4834: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4834u;
        // 0x3f4838: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F483Cu;
    // 0x3f483c: 0x0  nop
    ctx->pc = 0x3f483cu;
    // NOP
}
