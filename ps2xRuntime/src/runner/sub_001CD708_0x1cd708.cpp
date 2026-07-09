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

// Function: sub_001CD708
// Address: 0x1cd708 - 0x1cd810
void sub_001CD708_0x1cd708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD708_0x1cd708");
#endif

    switch (ctx->pc) {
        case 0x1cd760u: goto label_1cd760;
        default: break;
    }

    ctx->pc = 0x1cd708u;

    // 0x1cd708: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1cd708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1cd70c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1cd70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1cd710: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1cd710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd714: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1cd714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1cd718: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1cd718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1cd71c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1cd71cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd720: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1cd720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1cd724: 0x310700ff  andi        $a3, $t0, 0xFF
    ctx->pc = 0x1cd724u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1cd728: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1cd728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1cd72c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1cd72cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd730: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1cd730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1cd734: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x1cd734u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd738: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x1cd738u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd73c: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x1cd73cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd740: 0x8fb00080  lw          $s0, 0x80($sp)
    ctx->pc = 0x1cd740u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cd744: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1cd744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd748: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cd748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cd74c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1cd74cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cd750: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x1cd750u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd754: 0x37aa0004  ori         $t2, $sp, 0x4
    ctx->pc = 0x1cd754u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1cd758: 0xc073146  jal         func_1CC518
    ctx->pc = 0x1CD758u;
    SET_GPR_U32(ctx, 31, 0x1CD760u);
    ctx->pc = 0x1CD75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD758u;
    // 0x1cd75c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC518u, 0x1CD758u, 0x1CD760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD760u;
label_1cd760:
    // 0x1cd760: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cd760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd764: 0x1480001f  bnez        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1CD764u;
    {
        const bool branch_taken_0x1cd764 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD764u;
        // 0x1cd768: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd764) {
            ctx->pc = 0x1CD7E4u;
            goto label_1cd7e4;
        }
    }
    ctx->pc = 0x1CD76Cu;
    // 0x1cd76c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1cd76cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cd770: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1cd770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd774: 0x2461818  mult        $v1, $s2, $a2
    ctx->pc = 0x1cd774u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1cd778: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CD778u;
    {
        const bool branch_taken_0x1cd778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd778) {
            ctx->pc = 0x1CD77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD778u;
            // 0x1cd77c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD780u;
            goto label_1cd780;
        }
    }
    ctx->pc = 0x1CD780u;
label_1cd780:
    // 0x1cd780: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1cd780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1cd784: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1cd784u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1cd788: 0x1812  mflo        $v1
    ctx->pc = 0x1cd788u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1cd78c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CD78Cu;
    {
        const bool branch_taken_0x1cd78c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD78Cu;
        // 0x1cd790: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd78c) {
            ctx->pc = 0x1CD7B0u;
            goto label_1cd7b0;
        }
    }
    ctx->pc = 0x1CD794u;
    // 0x1cd794: 0x2261018  mult        $v0, $s1, $a2
    ctx->pc = 0x1cd794u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1cd798: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CD798u;
    {
        const bool branch_taken_0x1cd798 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd798) {
            ctx->pc = 0x1CD79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD798u;
            // 0x1cd79c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD7A0u;
            goto label_1cd7a0;
        }
    }
    ctx->pc = 0x1CD7A0u;
label_1cd7a0:
    // 0x1cd7a0: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1cd7a0u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cd7a4: 0x1012  mflo        $v0
    ctx->pc = 0x1cd7a4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cd7a8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1cd7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1cd7ac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1cd7acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1cd7b0:
    // 0x1cd7b0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1cd7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1cd7b4: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1cd7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1cd7b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd7bc: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1cd7bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1cd7c0: 0x554821  addu        $t1, $v0, $s5
    ctx->pc = 0x1cd7c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1cd7c4: 0x133102a  slt         $v0, $t1, $s3
    ctx->pc = 0x1cd7c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1cd7c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD7C8u;
    {
        const bool branch_taken_0x1cd7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD7C8u;
        // 0x1cd7cc: 0xae090000  sw          $t1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd7c8) {
            ctx->pc = 0x1CD7D8u;
            goto label_1cd7d8;
        }
    }
    ctx->pc = 0x1CD7D0u;
    // 0x1cd7d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CD7D0u;
    {
        const bool branch_taken_0x1cd7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD7D0u;
        // 0x1cd7d4: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd7d0) {
            ctx->pc = 0x1CD7E4u;
            goto label_1cd7e4;
        }
    }
    ctx->pc = 0x1CD7D8u;
label_1cd7d8:
    // 0x1cd7d8: 0x289102a  slt         $v0, $s4, $t1
    ctx->pc = 0x1cd7d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1cd7dc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CD7DCu;
    {
        const bool branch_taken_0x1cd7dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd7dc) {
            ctx->pc = 0x1CD7E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD7DCu;
            // 0x1cd7e0: 0xae140000  sw          $s4, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD7E4u;
            goto label_1cd7e4;
        }
    }
    ctx->pc = 0x1CD7E4u;
label_1cd7e4:
    // 0x1cd7e4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1cd7e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cd7e8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1cd7e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd7ec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1cd7ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cd7f0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1cd7f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cd7f4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1cd7f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cd7f8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1cd7f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd7fc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1cd7fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd800: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cd800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd804: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD804u;
        // 0x1cd808: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD80Cu;
    // 0x1cd80c: 0x0  nop
    ctx->pc = 0x1cd80cu;
    // NOP
}
