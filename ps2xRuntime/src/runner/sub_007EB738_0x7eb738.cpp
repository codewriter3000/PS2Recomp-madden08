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

// Function: sub_007EB738
// Address: 0x7eb738 - 0x7eba00
void sub_007EB738_0x7eb738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EB738_0x7eb738");
#endif

    switch (ctx->pc) {
        case 0x7eb7a8u: goto label_7eb7a8;
        case 0x7eb874u: goto label_7eb874;
        case 0x7eb87cu: goto label_7eb87c;
        case 0x7eb888u: goto label_7eb888;
        case 0x7eb890u: goto label_7eb890;
        case 0x7eb8b4u: goto label_7eb8b4;
        case 0x7eb8bcu: goto label_7eb8bc;
        case 0x7eb8c4u: goto label_7eb8c4;
        case 0x7eb8ccu: goto label_7eb8cc;
        case 0x7eb8fcu: goto label_7eb8fc;
        case 0x7eb918u: goto label_7eb918;
        case 0x7eb960u: goto label_7eb960;
        case 0x7eb970u: goto label_7eb970;
        case 0x7eb978u: goto label_7eb978;
        case 0x7eb988u: goto label_7eb988;
        case 0x7eb990u: goto label_7eb990;
        case 0x7eb998u: goto label_7eb998;
        case 0x7eb9bcu: goto label_7eb9bc;
        default: break;
    }

    ctx->pc = 0x7eb738u;

    // 0x7eb738: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7eb738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7eb73c: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x7eb73cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7eb740: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7eb740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7eb744: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7eb744u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb748: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7eb748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7eb74c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7eb74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7eb750: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x7eb750u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7eb754: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7eb754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7eb758: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7eb758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb75c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7eb75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7eb760: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7eb760u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb764: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7eb764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7eb768: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7eb768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7eb76c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eb76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eb770: 0x8ea40014  lw          $a0, 0x14($s5)
    ctx->pc = 0x7eb770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x7eb774: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x7eb774u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7eb778: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x7eb778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7eb77c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EB77Cu;
    {
        const bool branch_taken_0x7eb77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EB780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB77Cu;
        // 0x7eb780: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb77c) {
            ctx->pc = 0x7EB78Cu;
            goto label_7eb78c;
        }
    }
    ctx->pc = 0x7EB784u;
    // 0x7eb784: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x7EB784u;
    {
        const bool branch_taken_0x7eb784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB784u;
        // 0x7eb788: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb784) {
            ctx->pc = 0x7EB9D4u;
            goto label_7eb9d4;
        }
    }
    ctx->pc = 0x7EB78Cu;
label_7eb78c:
    // 0x7eb78c: 0x9642001c  lhu         $v0, 0x1C($s2)
    ctx->pc = 0x7eb78cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x7eb790: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EB790u;
    {
        const bool branch_taken_0x7eb790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EB794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB790u;
        // 0x7eb794: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb790) {
            ctx->pc = 0x7EB7ACu;
            goto label_7eb7ac;
        }
    }
    ctx->pc = 0x7EB798u;
    // 0x7eb798: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7eb798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb79c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7eb79cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb7a0: 0xc1fad68  jal         func_7EB5A0
    ctx->pc = 0x7EB7A0u;
    SET_GPR_U32(ctx, 31, 0x7EB7A8u);
    ctx->pc = 0x7EB7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB7A0u;
    // 0x7eb7a4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB5A0u, 0x7EB7A0u, 0x7EB7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB7A8u;
label_7eb7a8:
    // 0x7eb7a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7eb7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7eb7ac:
    // 0x7eb7ac: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EB7ACu;
    {
        const bool branch_taken_0x7eb7ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7EB7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB7ACu;
        // 0x7eb7b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb7ac) {
            ctx->pc = 0x7EB7C0u;
            goto label_7eb7c0;
        }
    }
    ctx->pc = 0x7EB7B4u;
    // 0x7eb7b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7eb7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb7b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7EB7B8u;
    {
        const bool branch_taken_0x7eb7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB7B8u;
        // 0x7eb7bc: 0x8654001e  lh          $s4, 0x1E($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb7b8) {
            ctx->pc = 0x7EB7C4u;
            goto label_7eb7c4;
        }
    }
    ctx->pc = 0x7EB7C0u;
label_7eb7c0:
    // 0x7eb7c0: 0x24b40001  addiu       $s4, $a1, 0x1
    ctx->pc = 0x7eb7c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7eb7c4:
    // 0x7eb7c4: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x7eb7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7eb7c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7eb7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb7cc: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7eb7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7eb7d0: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x7EB7D0u;
    {
        const bool branch_taken_0x7eb7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB7D0u;
        // 0x7eb7d4: 0x1018c0  sll         $v1, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb7d0) {
            ctx->pc = 0x7EB904u;
            goto label_7eb904;
        }
    }
    ctx->pc = 0x7EB7D8u;
    // 0x7eb7d8: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x7eb7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7eb7dc: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x7eb7dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7eb7e0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x7eb7e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7eb7e4: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x7eb7e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7eb7e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EB7E8u;
    {
        const bool branch_taken_0x7eb7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB7E8u;
        // 0x7eb7ec: 0x306200fe  andi        $v0, $v1, 0xFE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb7e8) {
            ctx->pc = 0x7EB7F8u;
            goto label_7eb7f8;
        }
    }
    ctx->pc = 0x7EB7F0u;
    // 0x7eb7f0: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x7EB7F0u;
    {
        const bool branch_taken_0x7eb7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB7F0u;
        // 0x7eb7f4: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb7f0) {
            ctx->pc = 0x7EB9D0u;
            goto label_7eb9d0;
        }
    }
    ctx->pc = 0x7EB7F8u;
label_7eb7f8:
    // 0x7eb7f8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7eb7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7eb7fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EB7FCu;
    {
        const bool branch_taken_0x7eb7fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EB800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB7FCu;
        // 0x7eb800: 0x30c20080  andi        $v0, $a2, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb7fc) {
            ctx->pc = 0x7EB810u;
            goto label_7eb810;
        }
    }
    ctx->pc = 0x7EB804u;
    // 0x7eb804: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x7eb804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x7eb808: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EB808u;
    {
        const bool branch_taken_0x7eb808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB808u;
        // 0x7eb80c: 0x30c20080  andi        $v0, $a2, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb808) {
            ctx->pc = 0x7EB828u;
            goto label_7eb828;
        }
    }
    ctx->pc = 0x7EB810u;
label_7eb810:
    // 0x7eb810: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EB810u;
    {
        const bool branch_taken_0x7eb810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB810u;
        // 0x7eb814: 0x30c2000a  andi        $v0, $a2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb810) {
            ctx->pc = 0x7EB82Cu;
            goto label_7eb82c;
        }
    }
    ctx->pc = 0x7EB818u;
    // 0x7eb818: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7eb818u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7eb81c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7eb81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7eb820: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x7EB820u;
    {
        const bool branch_taken_0x7eb820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB820u;
        // 0x7eb824: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb820) {
            ctx->pc = 0x7EB9D0u;
            goto label_7eb9d0;
        }
    }
    ctx->pc = 0x7EB828u;
label_7eb828:
    // 0x7eb828: 0x30c2000a  andi        $v0, $a2, 0xA
    ctx->pc = 0x7eb828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)10);
label_7eb82c:
    // 0x7eb82c: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x7EB82Cu;
    {
        const bool branch_taken_0x7eb82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EB830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB82Cu;
        // 0x7eb830: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb82c) {
            ctx->pc = 0x7EB9D4u;
            goto label_7eb9d4;
        }
    }
    ctx->pc = 0x7EB834u;
    // 0x7eb834: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7eb834u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7eb838: 0x3c03ff00  lui         $v1, 0xFF00
    ctx->pc = 0x7eb838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65280 << 16));
    // 0x7eb83c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7eb83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7eb840: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7eb840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eb844: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x7eb844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7eb848: 0xa6240000  sh          $a0, 0x0($s1)
    ctx->pc = 0x7eb848u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x7eb84c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7eb84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7eb850: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7eb850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7eb854: 0x5445001f  bnel        $v0, $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x7EB854u;
    {
        const bool branch_taken_0x7eb854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7eb854) {
            ctx->pc = 0x7EB858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB854u;
            // 0x7eb858: 0x82220003  lb          $v0, 0x3($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB8D4u;
            goto label_7eb8d4;
        }
    }
    ctx->pc = 0x7EB85Cu;
    // 0x7eb85c: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x7eb85cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7eb860: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7eb860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb864: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7eb864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb868: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7eb868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7eb86c: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x7EB86Cu;
    SET_GPR_U32(ctx, 31, 0x7EB874u);
    ctx->pc = 0x7EB870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB86Cu;
    // 0x7eb870: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x7EB86Cu, 0x7EB874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB874u;
label_7eb874:
    // 0x7eb874: 0xc1fb1ce  jal         func_7EC738
    ctx->pc = 0x7EB874u;
    SET_GPR_U32(ctx, 31, 0x7EB87Cu);
    ctx->pc = 0x7EB878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB874u;
    // 0x7eb878: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC738u, 0x7EB874u, 0x7EB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB87Cu;
label_7eb87c:
    // 0x7eb87c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7eb87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb880: 0xc1fac44  jal         func_7EB110
    ctx->pc = 0x7EB880u;
    SET_GPR_U32(ctx, 31, 0x7EB888u);
    ctx->pc = 0x7EB884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB880u;
    // 0x7eb884: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB110u, 0x7EB880u, 0x7EB888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB888u;
label_7eb888:
    // 0x7eb888: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x7EB888u;
    SET_GPR_U32(ctx, 31, 0x7EB890u);
    ctx->pc = 0x7EB88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB888u;
    // 0x7eb88c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x7EB888u, 0x7EB890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB890u;
label_7eb890:
    // 0x7eb890: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7eb890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb894: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x7eb894u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7eb898: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x7eb898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7eb89c: 0x3c08007f  lui         $t0, 0x7F
    ctx->pc = 0x7eb89cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)127 << 16));
    // 0x7eb8a0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x7eb8a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb8a4: 0x2508bff0  addiu       $t0, $t0, -0x4010
    ctx->pc = 0x7eb8a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294950896));
    // 0x7eb8a8: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x7eb8a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7eb8ac: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x7EB8ACu;
    SET_GPR_U32(ctx, 31, 0x7EB8B4u);
    ctx->pc = 0x7EB8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB8ACu;
    // 0x7eb8b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x7EB8ACu, 0x7EB8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB8B4u;
label_7eb8b4:
    // 0x7eb8b4: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x7EB8B4u;
    SET_GPR_U32(ctx, 31, 0x7EB8BCu);
    ctx->pc = 0x7EB8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB8B4u;
    // 0x7eb8b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x7EB8B4u, 0x7EB8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB8BCu;
label_7eb8bc:
    // 0x7eb8bc: 0xc1fb1d8  jal         func_7EC760
    ctx->pc = 0x7EB8BCu;
    SET_GPR_U32(ctx, 31, 0x7EB8C4u);
    ctx->pc = 0x7EC760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC760u, 0x7EB8BCu, 0x7EB8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB8C4u;
label_7eb8c4:
    // 0x7eb8c4: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x7EB8C4u;
    SET_GPR_U32(ctx, 31, 0x7EB8CCu);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x7EB8C4u, 0x7EB8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB8CCu;
label_7eb8cc:
    // 0x7eb8cc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x7EB8CCu;
    {
        const bool branch_taken_0x7eb8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB8CCu;
        // 0x7eb8d0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb8cc) {
            ctx->pc = 0x7EB9D4u;
            goto label_7eb9d4;
        }
    }
    ctx->pc = 0x7EB8D4u;
label_7eb8d4:
    // 0x7eb8d4: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x7EB8D4u;
    {
        const bool branch_taken_0x7eb8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB8D4u;
        // 0x7eb8d8: 0x3082ffff  andi        $v0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb8d4) {
            ctx->pc = 0x7EB9D0u;
            goto label_7eb9d0;
        }
    }
    ctx->pc = 0x7EB8DCu;
    // 0x7eb8dc: 0x1445003d  bne         $v0, $a1, . + 4 + (0x3D << 2)
    ctx->pc = 0x7EB8DCu;
    {
        const bool branch_taken_0x7eb8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7EB8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB8DCu;
        // 0x7eb8e0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb8dc) {
            ctx->pc = 0x7EB9D4u;
            goto label_7eb9d4;
        }
    }
    ctx->pc = 0x7EB8E4u;
    // 0x7eb8e4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7eb8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7eb8e8: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x7EB8E8u;
    {
        const bool branch_taken_0x7eb8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EB8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB8E8u;
        // 0x7eb8ec: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb8e8) {
            ctx->pc = 0x7EB9D4u;
            goto label_7eb9d4;
        }
    }
    ctx->pc = 0x7EB8F0u;
    // 0x7eb8f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7eb8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb8f4: 0xc1fac44  jal         func_7EB110
    ctx->pc = 0x7EB8F4u;
    SET_GPR_U32(ctx, 31, 0x7EB8FCu);
    ctx->pc = 0x7EB8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB8F4u;
    // 0x7eb8f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB110u, 0x7EB8F4u, 0x7EB8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB8FCu;
label_7eb8fc:
    // 0x7eb8fc: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x7EB8FCu;
    {
        const bool branch_taken_0x7eb8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB8FCu;
        // 0x7eb900: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb8fc) {
            ctx->pc = 0x7EB9D4u;
            goto label_7eb9d4;
        }
    }
    ctx->pc = 0x7EB904u;
label_7eb904:
    // 0x7eb904: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7eb904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb908: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x7eb908u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7eb90c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7EB90Cu;
    {
        const bool branch_taken_0x7eb90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB90Cu;
        // 0x7eb910: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb90c) {
            ctx->pc = 0x7EB9D4u;
            goto label_7eb9d4;
        }
    }
    ctx->pc = 0x7EB914u;
    // 0x7eb914: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x7eb914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_7eb918:
    // 0x7eb918: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x7eb918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7eb91c: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x7eb91cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7eb920: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7eb920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7eb924: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7EB924u;
    {
        const bool branch_taken_0x7eb924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB924u;
        // 0x7eb928: 0x8e460010  lw          $a2, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb924) {
            ctx->pc = 0x7EB948u;
            goto label_7eb948;
        }
    }
    ctx->pc = 0x7EB92Cu;
    // 0x7eb92c: 0x30c20080  andi        $v0, $a2, 0x80
    ctx->pc = 0x7eb92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
    // 0x7eb930: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EB930u;
    {
        const bool branch_taken_0x7eb930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB930u;
        // 0x7eb934: 0x30c2000a  andi        $v0, $a2, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb930) {
            ctx->pc = 0x7EB94Cu;
            goto label_7eb94c;
        }
    }
    ctx->pc = 0x7EB938u;
    // 0x7eb938: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7eb938u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7eb93c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7eb93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7eb940: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x7EB940u;
    {
        const bool branch_taken_0x7eb940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB940u;
        // 0x7eb944: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb940) {
            ctx->pc = 0x7EB9C0u;
            goto label_7eb9c0;
        }
    }
    ctx->pc = 0x7EB948u;
label_7eb948:
    // 0x7eb948: 0x30c2000a  andi        $v0, $a2, 0xA
    ctx->pc = 0x7eb948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)10);
label_7eb94c:
    // 0x7eb94c: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x7EB94Cu;
    {
        const bool branch_taken_0x7eb94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7eb94c) {
            ctx->pc = 0x7EB950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB94Cu;
            // 0x7eb950: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB99Cu;
            goto label_7eb99c;
        }
    }
    ctx->pc = 0x7EB954u;
    // 0x7eb954: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x7eb954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7eb958: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7EB958u;
    SET_GPR_U32(ctx, 31, 0x7EB960u);
    ctx->pc = 0x7EB95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB958u;
    // 0x7eb95c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7EB958u, 0x7EB960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB960u;
label_7eb960:
    // 0x7eb960: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7EB960u;
    {
        const bool branch_taken_0x7eb960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB960u;
        // 0x7eb964: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb960) {
            ctx->pc = 0x7EB998u;
            goto label_7eb998;
        }
    }
    ctx->pc = 0x7EB968u;
    // 0x7eb968: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x7EB968u;
    SET_GPR_U32(ctx, 31, 0x7EB970u);
    ctx->pc = 0x7EB96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB968u;
    // 0x7eb96c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x7EB968u, 0x7EB970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB970u;
label_7eb970:
    // 0x7eb970: 0xc1fb1ce  jal         func_7EC738
    ctx->pc = 0x7EB970u;
    SET_GPR_U32(ctx, 31, 0x7EB978u);
    ctx->pc = 0x7EB974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB970u;
    // 0x7eb974: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC738u, 0x7EB970u, 0x7EB978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB978u;
label_7eb978:
    // 0x7eb978: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x7eb978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7eb97c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7eb97cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb980: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7EB980u;
    SET_GPR_U32(ctx, 31, 0x7EB988u);
    ctx->pc = 0x7EB984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB980u;
    // 0x7eb984: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7EB980u, 0x7EB988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB988u;
label_7eb988:
    // 0x7eb988: 0xc1fb1d8  jal         func_7EC760
    ctx->pc = 0x7EB988u;
    SET_GPR_U32(ctx, 31, 0x7EB990u);
    ctx->pc = 0x7EB98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB988u;
    // 0x7eb98c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC760u, 0x7EB988u, 0x7EB990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB990u;
label_7eb990:
    // 0x7eb990: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x7EB990u;
    SET_GPR_U32(ctx, 31, 0x7EB998u);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x7EB990u, 0x7EB998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB998u;
label_7eb998:
    // 0x7eb998: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7eb998u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_7eb99c:
    // 0x7eb99c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7eb99cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb9a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7eb9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb9a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7eb9a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb9a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7eb9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7eb9ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7eb9acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb9b0: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x7eb9b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7eb9b4: 0xc1fb082  jal         func_7EC208
    ctx->pc = 0x7EB9B4u;
    SET_GPR_U32(ctx, 31, 0x7EB9BCu);
    ctx->pc = 0x7EB9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB9B4u;
    // 0x7eb9b8: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC208u, 0x7EB9B4u, 0x7EB9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB9BCu;
label_7eb9bc:
    // 0x7eb9bc: 0x2b00b  movn        $s6, $zero, $v0
    ctx->pc = 0x7eb9bcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
label_7eb9c0:
    // 0x7eb9c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7eb9c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7eb9c4: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x7eb9c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7eb9c8: 0x5440ffd3  bnel        $v0, $zero, . + 4 + (-0x2D << 2)
    ctx->pc = 0x7EB9C8u;
    {
        const bool branch_taken_0x7eb9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7eb9c8) {
            ctx->pc = 0x7EB9CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB9C8u;
            // 0x7eb9cc: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eb918;
        }
    }
    ctx->pc = 0x7EB9D0u;
label_7eb9d0:
    // 0x7eb9d0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x7eb9d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7eb9d4:
    // 0x7eb9d4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7eb9d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7eb9d8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7eb9d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7eb9dc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7eb9dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7eb9e0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7eb9e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7eb9e4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7eb9e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7eb9e8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7eb9e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eb9ec: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7eb9ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eb9f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eb9f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eb9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EB9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB9F4u;
        // 0x7eb9f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB9FCu;
    // 0x7eb9fc: 0x0  nop
    ctx->pc = 0x7eb9fcu;
    // NOP
}
