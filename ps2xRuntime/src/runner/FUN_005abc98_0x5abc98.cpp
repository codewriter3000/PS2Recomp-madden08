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

// Function: FUN_005abc98
// Address: 0x5abc98 - 0x5abdd8
void FUN_005abc98_0x5abc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005abc98_0x5abc98");
#endif

    switch (ctx->pc) {
        case 0x5abd04u: goto label_5abd04;
        case 0x5abd40u: goto label_5abd40;
        case 0x5abd64u: goto label_5abd64;
        default: break;
    }

    ctx->pc = 0x5abc98u;

    // 0x5abc98: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5abc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5abc9c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5abc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5abca0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5abca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5abca4: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5abca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5abca8: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5abca8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5abcac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5abcacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5abcb0: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5abcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5abcb4: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x5abcb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5abcb8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5abcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5abcbc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5abcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5abcc0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5abcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5abcc4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5abcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5abcc8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5abcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5abccc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5abcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5abcd0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5abcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5abcd4: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x5abcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x5abcd8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5abcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5abcdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5abcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5abce0: 0x904317f0  lbu         $v1, 0x17F0($v0)
    ctx->pc = 0x5abce0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6128)));
    // 0x5abce4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x5abce4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5abce8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5ABCE8u;
    {
        const bool branch_taken_0x5abce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5ABCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABCE8u;
        // 0x5abcec: 0xa04317f0  sb          $v1, 0x17F0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 6128), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abce8) {
            ctx->pc = 0x5ABD10u;
            goto label_5abd10;
        }
    }
    ctx->pc = 0x5ABCF0u;
    // 0x5abcf0: 0x112600  sll         $a0, $s1, 24
    ctx->pc = 0x5abcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x5abcf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5abcf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abcf8: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x5abcf8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x5abcfc: 0xc169518  jal         func_5A5460
    ctx->pc = 0x5ABCFCu;
    SET_GPR_U32(ctx, 31, 0x5ABD04u);
    ctx->pc = 0x5ABD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABCFCu;
    // 0x5abd00: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5460u, 0x5ABCFCu, 0x5ABD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABD04u;
label_5abd04:
    // 0x5abd04: 0x3c170093  lui         $s7, 0x93
    ctx->pc = 0x5abd04u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)147 << 16));
    // 0x5abd08: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5ABD08u;
    {
        const bool branch_taken_0x5abd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ABD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABD08u;
        // 0x5abd0c: 0x11a080  sll         $s4, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abd08) {
            ctx->pc = 0x5ABD7Cu;
            goto label_5abd7c;
        }
    }
    ctx->pc = 0x5ABD10u;
label_5abd10:
    // 0x5abd10: 0x24030168  addiu       $v1, $zero, 0x168
    ctx->pc = 0x5abd10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x5abd14: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5abd14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5abd18: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x5abd18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5abd1c: 0x2442d34c  addiu       $v0, $v0, -0x2CB4
    ctx->pc = 0x5abd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955852));
    // 0x5abd20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5abd20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abd24: 0x3c170093  lui         $s7, 0x93
    ctx->pc = 0x5abd24u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)147 << 16));
    // 0x5abd28: 0x11a080  sll         $s4, $s1, 2
    ctx->pc = 0x5abd28u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5abd2c: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x5abd2cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5abd30: 0x119e00  sll         $s3, $s1, 24
    ctx->pc = 0x5abd30u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x5abd34: 0x3c120100  lui         $s2, 0x100
    ctx->pc = 0x5abd34u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)256 << 16));
    // 0x5abd38: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x5abd38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5abd3c: 0x3c150100  lui         $s5, 0x100
    ctx->pc = 0x5abd3cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)256 << 16));
label_5abd40:
    // 0x5abd40: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x5abd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x5abd44: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ABD44u;
    {
        const bool branch_taken_0x5abd44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5ABD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABD44u;
        // 0x5abd48: 0x132603  sra         $a0, $s3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abd44) {
            ctx->pc = 0x5ABD5Cu;
            goto label_5abd5c;
        }
    }
    ctx->pc = 0x5ABD4Cu;
    // 0x5abd4c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x5abd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x5abd50: 0x14560005  bne         $v0, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ABD50u;
    {
        const bool branch_taken_0x5abd50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x5ABD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABD50u;
        // 0x5abd54: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abd50) {
            ctx->pc = 0x5ABD68u;
            goto label_5abd68;
        }
    }
    ctx->pc = 0x5ABD58u;
    // 0x5abd58: 0x132603  sra         $a0, $s3, 24
    ctx->pc = 0x5abd58u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 19), 24));
label_5abd5c:
    // 0x5abd5c: 0xc169518  jal         func_5A5460
    ctx->pc = 0x5ABD5Cu;
    SET_GPR_U32(ctx, 31, 0x5ABD64u);
    ctx->pc = 0x5ABD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABD5Cu;
    // 0x5abd60: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5460u, 0x5ABD5Cu, 0x5ABD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABD64u;
label_5abd64:
    // 0x5abd64: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5abd64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5abd68:
    // 0x5abd68: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x5abd68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    // 0x5abd6c: 0x23603  sra         $a2, $v0, 24
    ctx->pc = 0x5abd6cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 24));
    // 0x5abd70: 0x28c20003  slti        $v0, $a2, 0x3
    ctx->pc = 0x5abd70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x5abd74: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5ABD74u;
    {
        const bool branch_taken_0x5abd74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5ABD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABD74u;
        // 0x5abd78: 0x2559021  addu        $s2, $s2, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abd74) {
            ctx->pc = 0x5ABD40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5abd40;
        }
    }
    ctx->pc = 0x5ABD7Cu;
label_5abd7c:
    // 0x5abd7c: 0x26e6d288  addiu       $a2, $s7, -0x2D78
    ctx->pc = 0x5abd7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 4294955656));
    // 0x5abd80: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5abd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5abd84: 0x24c30028  addiu       $v1, $a2, 0x28
    ctx->pc = 0x5abd84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 40));
    // 0x5abd88: 0x2832821  addu        $a1, $s4, $v1
    ctx->pc = 0x5abd88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x5abd8c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x5abd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5abd90: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5ABD90u;
    {
        const bool branch_taken_0x5abd90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5ABD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABD90u;
        // 0x5abd94: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abd90) {
            ctx->pc = 0x5ABDB0u;
            goto label_5abdb0;
        }
    }
    ctx->pc = 0x5ABD98u;
    // 0x5abd98: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5abd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5abd9c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x5abd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x5abda0: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x5abda0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5abda4: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x5abda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x5abda8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5abda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5abdac: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x5abdacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_5abdb0:
    // 0x5abdb0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5abdb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5abdb4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5abdb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5abdb8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5abdb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5abdbc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5abdbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5abdc0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5abdc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5abdc4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5abdc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5abdc8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5abdc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5abdcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5abdccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5abdd0: 0x3e00008  jr          $ra
    ctx->pc = 0x5ABDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ABDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABDD0u;
        // 0x5abdd4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ABDD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ABDD8u;
}
