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

// Function: sub_00494090
// Address: 0x494090 - 0x494160
void sub_00494090_0x494090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00494090_0x494090");
#endif

    switch (ctx->pc) {
        case 0x4940f8u: goto label_4940f8;
        default: break;
    }

    ctx->pc = 0x494090u;

    // 0x494090: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x494090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x494094: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x494094u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x494098: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x494098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x49409c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x49409cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4940a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4940a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4940a4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4940a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4940a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4940a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4940ac: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x4940acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4940b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4940b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4940b4: 0x59603  sra         $s2, $a1, 24
    ctx->pc = 0x4940b4u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 5), 24));
    // 0x4940b8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x4940b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x4940bc: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x4940BCu;
    {
        const bool branch_taken_0x4940bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4940C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4940BCu;
        // 0x4940c0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4940bc) {
            ctx->pc = 0x49413Cu;
            goto label_49413c;
        }
    }
    ctx->pc = 0x4940C4u;
    // 0x4940c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4940c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4940c8: 0x0  nop
    ctx->pc = 0x4940c8u;
    // NOP
    // 0x4940cc: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x4940ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4940d0: 0x0  nop
    ctx->pc = 0x4940d0u;
    // NOP
    // 0x4940d4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4940D4u;
    {
        const bool branch_taken_0x4940d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4940D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4940D4u;
        // 0x4940d8: 0x2a420020  slti        $v0, $s2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4940d4) {
            ctx->pc = 0x4940F0u;
            goto label_4940f0;
        }
    }
    ctx->pc = 0x4940DCu;
    // 0x4940dc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4940DCu;
    {
        const bool branch_taken_0x4940dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4940E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4940DCu;
        // 0x4940e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4940dc) {
            ctx->pc = 0x494114u;
            goto label_494114;
        }
    }
    ctx->pc = 0x4940E4u;
    // 0x4940e4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x4940e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x4940e8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4940E8u;
    {
        const bool branch_taken_0x4940e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4940ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4940E8u;
        // 0x4940ec: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4940e8) {
            ctx->pc = 0x494144u;
            goto label_494144;
        }
    }
    ctx->pc = 0x4940F0u;
label_4940f0:
    // 0x4940f0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x4940F0u;
    SET_GPR_U32(ctx, 31, 0x4940F8u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x4940F0u, 0x4940F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4940F8u;
label_4940f8:
    // 0x4940f8: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x4940f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x4940fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4940fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x494100: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x494100u;
    {
        const bool branch_taken_0x494100 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x494104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494100u;
        // 0x494104: 0x2a420020  slti        $v0, $s2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x494100) {
            ctx->pc = 0x494120u;
            goto label_494120;
        }
    }
    ctx->pc = 0x494108u;
    // 0x494108: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x494108u;
    {
        const bool branch_taken_0x494108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494108u;
        // 0x49410c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494108) {
            ctx->pc = 0x494114u;
            goto label_494114;
        }
    }
    ctx->pc = 0x494110u;
    // 0x494110: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x494110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_494114:
    // 0x494114: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x494114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x494118: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x494118u;
    {
        const bool branch_taken_0x494118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494118u;
        // 0x49411c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494118) {
            ctx->pc = 0x494144u;
            goto label_494144;
        }
    }
    ctx->pc = 0x494120u;
label_494120:
    // 0x494120: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x494120u;
    {
        const bool branch_taken_0x494120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x494120) {
            ctx->pc = 0x494124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x494120u;
            // 0x494124: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x494134u;
            goto label_494134;
        }
    }
    ctx->pc = 0x494128u;
    // 0x494128: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x494128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x49412c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x49412Cu;
    {
        const bool branch_taken_0x49412c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49412Cu;
        // 0x494130: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49412c) {
            ctx->pc = 0x494144u;
            goto label_494144;
        }
    }
    ctx->pc = 0x494134u;
label_494134:
    // 0x494134: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x494134u;
    {
        const bool branch_taken_0x494134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494134u;
        // 0x494138: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494134) {
            ctx->pc = 0x494144u;
            goto label_494144;
        }
    }
    ctx->pc = 0x49413Cu;
label_49413c:
    // 0x49413c: 0x8f828a40  lw          $v0, -0x75C0($gp)
    ctx->pc = 0x49413cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937152)));
    // 0x494140: 0xaf828a44  sw          $v0, -0x75BC($gp)
    ctx->pc = 0x494140u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937156), GPR_U32(ctx, 2));
label_494144:
    // 0x494144: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x494144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x494148: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x494148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49414c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x49414cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x494150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x494150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x494154: 0x3e00008  jr          $ra
    ctx->pc = 0x494154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x494158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494154u;
        // 0x494158: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49415Cu;
    // 0x49415c: 0x0  nop
    ctx->pc = 0x49415cu;
    // NOP
}
