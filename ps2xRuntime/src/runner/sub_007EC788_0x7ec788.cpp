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

// Function: sub_007EC788
// Address: 0x7ec788 - 0x7ecd70
void sub_007EC788_0x7ec788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EC788_0x7ec788");
#endif

    switch (ctx->pc) {
        case 0x7ec8b0u: goto label_7ec8b0;
        case 0x7ec8c0u: goto label_7ec8c0;
        case 0x7ec8d0u: goto label_7ec8d0;
        case 0x7ec8ecu: goto label_7ec8ec;
        case 0x7ec8fcu: goto label_7ec8fc;
        case 0x7ec934u: goto label_7ec934;
        case 0x7ec94cu: goto label_7ec94c;
        case 0x7ec974u: goto label_7ec974;
        case 0x7eca40u: goto label_7eca40;
        case 0x7ecaa8u: goto label_7ecaa8;
        case 0x7ecaf0u: goto label_7ecaf0;
        case 0x7ecb04u: goto label_7ecb04;
        case 0x7ecb30u: goto label_7ecb30;
        case 0x7ecb60u: goto label_7ecb60;
        case 0x7ecb9cu: goto label_7ecb9c;
        case 0x7ecbc4u: goto label_7ecbc4;
        case 0x7ecc64u: goto label_7ecc64;
        case 0x7ecc74u: goto label_7ecc74;
        case 0x7ecc8cu: goto label_7ecc8c;
        case 0x7ecc9cu: goto label_7ecc9c;
        case 0x7eccacu: goto label_7eccac;
        case 0x7eccc4u: goto label_7eccc4;
        case 0x7ecce0u: goto label_7ecce0;
        case 0x7ecd1cu: goto label_7ecd1c;
        case 0x7ecd40u: goto label_7ecd40;
        default: break;
    }

    ctx->pc = 0x7ec788u;

    // 0x7ec788: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7ec788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7ec78c: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x7ec78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7ec790: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x7ec790u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7ec794: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x7ec794u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7ec798: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7ec798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7ec79c: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x7ec79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x7ec7a0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7ec7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7ec7a4: 0x80c20003  lb          $v0, 0x3($a2)
    ctx->pc = 0x7ec7a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x7ec7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC7A8u;
        // 0x7ec7ac: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC7B0u;
    // 0x7ec7b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ec7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ec7b4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x7ec7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7ec7b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ec7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ec7bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ec7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ec7c0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7ec7c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec7c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ec7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ec7c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7ec7c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec7cc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7ec7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7ec7d0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7ec7d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec7d4: 0x10a20114  beq         $a1, $v0, . + 4 + (0x114 << 2)
    ctx->pc = 0x7EC7D4u;
    {
        const bool branch_taken_0x7ec7d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EC7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC7D4u;
        // 0x7ec7d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec7d4) {
            ctx->pc = 0x7ECC28u;
            goto label_7ecc28;
        }
    }
    ctx->pc = 0x7EC7DCu;
    // 0x7ec7dc: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x7ec7dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x7ec7e0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7EC7E0u;
    {
        const bool branch_taken_0x7ec7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC7E0u;
        // 0x7ec7e4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec7e0) {
            ctx->pc = 0x7EC82Cu;
            goto label_7ec82c;
        }
    }
    ctx->pc = 0x7EC7E8u;
    // 0x7ec7e8: 0x10a200a8  beq         $a1, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x7EC7E8u;
    {
        const bool branch_taken_0x7ec7e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EC7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC7E8u;
        // 0x7ec7ec: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec7e8) {
            ctx->pc = 0x7ECA8Cu;
            goto label_7eca8c;
        }
    }
    ctx->pc = 0x7EC7F0u;
    // 0x7ec7f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EC7F0u;
    {
        const bool branch_taken_0x7ec7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC7F0u;
        // 0x7ec7f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec7f0) {
            ctx->pc = 0x7EC810u;
            goto label_7ec810;
        }
    }
    ctx->pc = 0x7EC7F8u;
    // 0x7ec7f8: 0x10a20076  beq         $a1, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x7EC7F8u;
    {
        const bool branch_taken_0x7ec7f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EC7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC7F8u;
        // 0x7ec7fc: 0x2ca20002  sltiu       $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec7f8) {
            ctx->pc = 0x7EC9D4u;
            goto label_7ec9d4;
        }
    }
    ctx->pc = 0x7EC800u;
    // 0x7ec800: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x7EC800u;
    {
        const bool branch_taken_0x7ec800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC800u;
        // 0x7ec804: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec800) {
            ctx->pc = 0x7ECA18u;
            goto label_7eca18;
        }
    }
    ctx->pc = 0x7EC808u;
    // 0x7ec808: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x7EC808u;
    {
        const bool branch_taken_0x7ec808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC808u;
        // 0x7ec80c: 0xc6030004  lwc1        $f3, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec808) {
            ctx->pc = 0x7EC97Cu;
            goto label_7ec97c;
        }
    }
    ctx->pc = 0x7EC810u;
label_7ec810:
    // 0x7ec810: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x7ec810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7ec814: 0x10a200bd  beq         $a1, $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x7EC814u;
    {
        const bool branch_taken_0x7ec814 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EC818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC814u;
        // 0x7ec818: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec814) {
            ctx->pc = 0x7ECB0Cu;
            goto label_7ecb0c;
        }
    }
    ctx->pc = 0x7EC81Cu;
    // 0x7ec81c: 0x504000f0  beql        $v0, $zero, . + 4 + (0xF0 << 2)
    ctx->pc = 0x7EC81Cu;
    {
        const bool branch_taken_0x7ec81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec81c) {
            ctx->pc = 0x7EC820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC81Cu;
            // 0x7ec820: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECBE0u;
            goto label_7ecbe0;
        }
    }
    ctx->pc = 0x7EC824u;
    // 0x7ec824: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x7EC824u;
    {
        const bool branch_taken_0x7ec824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC824u;
        // 0x7ec828: 0x96230002  lhu         $v1, 0x2($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec824) {
            ctx->pc = 0x7ECADCu;
            goto label_7ecadc;
        }
    }
    ctx->pc = 0x7EC82Cu;
label_7ec82c:
    // 0x7ec82c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x7ec82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7ec830: 0x10a20138  beq         $a1, $v0, . + 4 + (0x138 << 2)
    ctx->pc = 0x7EC830u;
    {
        const bool branch_taken_0x7ec830 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EC834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC830u;
        // 0x7ec834: 0x2ca2000c  sltiu       $v0, $a1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec830) {
            ctx->pc = 0x7ECD14u;
            goto label_7ecd14;
        }
    }
    ctx->pc = 0x7EC838u;
    // 0x7ec838: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EC838u;
    {
        const bool branch_taken_0x7ec838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC838u;
        // 0x7ec83c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec838) {
            ctx->pc = 0x7EC858u;
            goto label_7ec858;
        }
    }
    ctx->pc = 0x7EC840u;
    // 0x7ec840: 0x10a20114  beq         $a1, $v0, . + 4 + (0x114 << 2)
    ctx->pc = 0x7EC840u;
    {
        const bool branch_taken_0x7ec840 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EC844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC840u;
        // 0x7ec844: 0x2ca2000a  sltiu       $v0, $a1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec840) {
            ctx->pc = 0x7ECC94u;
            goto label_7ecc94;
        }
    }
    ctx->pc = 0x7EC848u;
    // 0x7ec848: 0x50400120  beql        $v0, $zero, . + 4 + (0x120 << 2)
    ctx->pc = 0x7EC848u;
    {
        const bool branch_taken_0x7ec848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec848) {
            ctx->pc = 0x7EC84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC848u;
            // 0x7ec84c: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECCCCu;
            goto label_7ecccc;
        }
    }
    ctx->pc = 0x7EC850u;
    // 0x7ec850: 0x10000102  b           . + 4 + (0x102 << 2)
    ctx->pc = 0x7EC850u;
    {
        const bool branch_taken_0x7ec850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec850) {
            ctx->pc = 0x7ECC5Cu;
            goto label_7ecc5c;
        }
    }
    ctx->pc = 0x7EC858u;
label_7ec858:
    // 0x7ec858: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ec858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ec85c: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7ec85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x7ec860: 0x10a20019  beq         $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7EC860u;
    {
        const bool branch_taken_0x7ec860 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EC864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC860u;
        // 0x7ec864: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec860) {
            ctx->pc = 0x7EC8C8u;
            goto label_7ec8c8;
        }
    }
    ctx->pc = 0x7EC868u;
    // 0x7ec868: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EC868u;
    {
        const bool branch_taken_0x7ec868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ec868) {
            ctx->pc = 0x7EC888u;
            goto label_7ec888;
        }
    }
    ctx->pc = 0x7EC870u;
    // 0x7ec870: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ec870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ec874: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x7ec874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x7ec878: 0x10a20017  beq         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7EC878u;
    {
        const bool branch_taken_0x7ec878 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EC87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC878u;
        // 0x7ec87c: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec878) {
            ctx->pc = 0x7EC8D8u;
            goto label_7ec8d8;
        }
    }
    ctx->pc = 0x7EC880u;
    // 0x7ec880: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x7EC880u;
    {
        const bool branch_taken_0x7ec880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC880u;
        // 0x7ec884: 0x34424000  ori         $v0, $v0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec880) {
            ctx->pc = 0x7ECD50u;
            goto label_7ecd50;
        }
    }
    ctx->pc = 0x7EC888u;
label_7ec888:
    // 0x7ec888: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ec888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ec88c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x7ec88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x7ec890: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EC890u;
    {
        const bool branch_taken_0x7ec890 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ec890) {
            ctx->pc = 0x7EC8B8u;
            goto label_7ec8b8;
        }
    }
    ctx->pc = 0x7EC898u;
    // 0x7ec898: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ec898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ec89c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ec89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ec8a0: 0x54a2012a  bnel        $a1, $v0, . + 4 + (0x12A << 2)
    ctx->pc = 0x7EC8A0u;
    {
        const bool branch_taken_0x7ec8a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x7ec8a0) {
            ctx->pc = 0x7EC8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC8A0u;
            // 0x7ec8a4: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7EC8A8u;
    // 0x7ec8a8: 0xc1fb35c  jal         func_7ECD70
    ctx->pc = 0x7EC8A8u;
    SET_GPR_U32(ctx, 31, 0x7EC8B0u);
    ctx->pc = 0x7EC8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC8A8u;
    // 0x7ec8ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ECD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ECD70u, 0x7EC8A8u, 0x7EC8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC8B0u;
label_7ec8b0:
    // 0x7ec8b0: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x7EC8B0u;
    {
        const bool branch_taken_0x7ec8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC8B0u;
        // 0x7ec8b4: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec8b0) {
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7EC8B8u;
label_7ec8b8:
    // 0x7ec8b8: 0xc1fb37a  jal         func_7ECDE8
    ctx->pc = 0x7EC8B8u;
    SET_GPR_U32(ctx, 31, 0x7EC8C0u);
    ctx->pc = 0x7EC8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC8B8u;
    // 0x7ec8bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ECDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ECDE8u, 0x7EC8B8u, 0x7EC8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC8C0u;
label_7ec8c0:
    // 0x7ec8c0: 0x10000125  b           . + 4 + (0x125 << 2)
    ctx->pc = 0x7EC8C0u;
    {
        const bool branch_taken_0x7ec8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC8C0u;
        // 0x7ec8c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec8c0) {
            ctx->pc = 0x7ECD58u;
            goto label_7ecd58;
        }
    }
    ctx->pc = 0x7EC8C8u;
label_7ec8c8:
    // 0x7ec8c8: 0xc1fb3d4  jal         func_7ECF50
    ctx->pc = 0x7EC8C8u;
    SET_GPR_U32(ctx, 31, 0x7EC8D0u);
    ctx->pc = 0x7EC8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC8C8u;
    // 0x7ec8cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ECF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ECF50u, 0x7EC8C8u, 0x7EC8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC8D0u;
label_7ec8d0:
    // 0x7ec8d0: 0x1000011e  b           . + 4 + (0x11E << 2)
    ctx->pc = 0x7EC8D0u;
    {
        const bool branch_taken_0x7ec8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC8D0u;
        // 0x7ec8d4: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec8d0) {
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7EC8D8u;
label_7ec8d8:
    // 0x7ec8d8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ec8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ec8dc: 0x5040011b  beql        $v0, $zero, . + 4 + (0x11B << 2)
    ctx->pc = 0x7EC8DCu;
    {
        const bool branch_taken_0x7ec8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec8dc) {
            ctx->pc = 0x7EC8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC8DCu;
            // 0x7ec8e0: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7EC8E4u;
    // 0x7ec8e4: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7EC8E4u;
    SET_GPR_U32(ctx, 31, 0x7EC8ECu);
    ctx->pc = 0x7EC8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC8E4u;
    // 0x7ec8e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7EC8E4u, 0x7EC8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC8ECu;
label_7ec8ec:
    // 0x7ec8ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7ec8ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec8f0: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x7ec8f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7ec8f4: 0xc1fafe6  jal         func_7EBF98
    ctx->pc = 0x7EC8F4u;
    SET_GPR_U32(ctx, 31, 0x7EC8FCu);
    ctx->pc = 0x7EC8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC8F4u;
    // 0x7ec8f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x7EC8F4u, 0x7EC8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC8FCu;
label_7ec8fc:
    // 0x7ec8fc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ec8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ec900: 0x50400112  beql        $v0, $zero, . + 4 + (0x112 << 2)
    ctx->pc = 0x7EC900u;
    {
        const bool branch_taken_0x7ec900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ec900) {
            ctx->pc = 0x7EC904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC900u;
            // 0x7ec904: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7EC908u;
    // 0x7ec908: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ec908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ec90c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7EC90Cu;
    {
        const bool branch_taken_0x7ec90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC90Cu;
        // 0x7ec910: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec90c) {
            ctx->pc = 0x7EC954u;
            goto label_7ec954;
        }
    }
    ctx->pc = 0x7EC914u;
    // 0x7ec914: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x7ec914u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7ec918: 0x50a2010c  beql        $a1, $v0, . + 4 + (0x10C << 2)
    ctx->pc = 0x7EC918u;
    {
        const bool branch_taken_0x7ec918 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ec918) {
            ctx->pc = 0x7EC91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC918u;
            // 0x7ec91c: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7EC920u;
    // 0x7ec920: 0x86260004  lh          $a2, 0x4($s1)
    ctx->pc = 0x7ec920u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ec924: 0x50c20109  beql        $a2, $v0, . + 4 + (0x109 << 2)
    ctx->pc = 0x7EC924u;
    {
        const bool branch_taken_0x7ec924 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ec924) {
            ctx->pc = 0x7EC928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC924u;
            // 0x7ec928: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7EC92Cu;
    // 0x7ec92c: 0xc1faf12  jal         func_7EBC48
    ctx->pc = 0x7EC92Cu;
    SET_GPR_U32(ctx, 31, 0x7EC934u);
    ctx->pc = 0x7EC930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC92Cu;
    // 0x7ec930: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC48u, 0x7EC92Cu, 0x7EC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC934u;
label_7ec934:
    // 0x7ec934: 0x54400105  bnel        $v0, $zero, . + 4 + (0x105 << 2)
    ctx->pc = 0x7EC934u;
    {
        const bool branch_taken_0x7ec934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ec934) {
            ctx->pc = 0x7EC938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC934u;
            // 0x7ec938: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7EC93Cu;
    // 0x7ec93c: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x7ec93cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7ec940: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ec940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec944: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7EC944u;
    SET_GPR_U32(ctx, 31, 0x7EC94Cu);
    ctx->pc = 0x7EC948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC944u;
    // 0x7ec948: 0x86260004  lh          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7EC944u, 0x7EC94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC94Cu;
label_7ec94c:
    // 0x7ec94c: 0x100000ff  b           . + 4 + (0xFF << 2)
    ctx->pc = 0x7EC94Cu;
    {
        const bool branch_taken_0x7ec94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC94Cu;
        // 0x7ec950: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec94c) {
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7EC954u;
label_7ec954:
    // 0x7ec954: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x7ec954u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7ec958: 0x50a200fc  beql        $a1, $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x7EC958u;
    {
        const bool branch_taken_0x7ec958 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ec958) {
            ctx->pc = 0x7EC95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC958u;
            // 0x7ec95c: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7EC960u;
    // 0x7ec960: 0x86260004  lh          $a2, 0x4($s1)
    ctx->pc = 0x7ec960u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ec964: 0x50c200f9  beql        $a2, $v0, . + 4 + (0xF9 << 2)
    ctx->pc = 0x7EC964u;
    {
        const bool branch_taken_0x7ec964 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ec964) {
            ctx->pc = 0x7EC968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EC964u;
            // 0x7ec968: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7EC96Cu;
    // 0x7ec96c: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x7EC96Cu;
    SET_GPR_U32(ctx, 31, 0x7EC974u);
    ctx->pc = 0x7EC970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC96Cu;
    // 0x7ec970: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x7EC96Cu, 0x7EC974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC974u;
label_7ec974:
    // 0x7ec974: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x7EC974u;
    {
        const bool branch_taken_0x7ec974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC974u;
        // 0x7ec978: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec974) {
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7EC97Cu;
label_7ec97c:
    // 0x7ec97c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x7ec97cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x7ec980: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7ec980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ec984: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ec984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ec988: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x7ec988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ec98c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x7ec98cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x7ec990: 0xc602000c  lwc1        $f2, 0xC($s0)
    ctx->pc = 0x7ec990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ec994: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7ec994u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ec998: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7ec998u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7ec99c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x7ec99cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x7ec9a0: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ec9a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7ec9a4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x7ec9a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x7ec9a8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ec9a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7ec9ac: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x7ec9acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x7ec9b0: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x7ec9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7ec9b4: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ec9b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7ec9b8: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x7ec9b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x7ec9bc: 0xa4650034  sh          $a1, 0x34($v1)
    ctx->pc = 0x7ec9bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 5));
    // 0x7ec9c0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7ec9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec9c4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7ec9c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec9c8: 0xa4870036  sh          $a3, 0x36($a0)
    ctx->pc = 0x7ec9c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 7));
    // 0x7ec9cc: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x7EC9CCu;
    {
        const bool branch_taken_0x7ec9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC9CCu;
        // 0x7ec9d0: 0xa4460038  sh          $a2, 0x38($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 56), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec9cc) {
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7EC9D4u;
label_7ec9d4:
    // 0x7ec9d4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x7ec9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ec9d8: 0x3c014380  lui         $at, 0x4380
    ctx->pc = 0x7ec9d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17280 << 16));
    // 0x7ec9dc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7ec9dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7ec9e0: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x7ec9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ec9e4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7ec9e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7ec9e8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ec9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ec9ec: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7ec9ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7ec9f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7ec9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7ec9f4: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ec9f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x7ec9f8: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x7ec9f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x7ec9fc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ec9fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7eca00: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x7eca00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7eca04: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x7eca04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7eca08: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7eca08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eca0c: 0xa4650024  sh          $a1, 0x24($v1)
    ctx->pc = 0x7eca0cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 5));
    // 0x7eca10: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x7ECA10u;
    {
        const bool branch_taken_0x7eca10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECA10u;
        // 0x7eca14: 0xa4440026  sh          $a0, 0x26($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 38), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eca10) {
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECA18u;
label_7eca18:
    // 0x7eca18: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7eca18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7eca1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7eca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7eca20: 0x9209000c  lbu         $t1, 0xC($s0)
    ctx->pc = 0x7eca20u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7eca24: 0x92080004  lbu         $t0, 0x4($s0)
    ctx->pc = 0x7eca24u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7eca28: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7ECA28u;
    {
        const bool branch_taken_0x7eca28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7ECA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECA28u;
        // 0x7eca2c: 0x92070008  lbu         $a3, 0x8($s0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eca28) {
            ctx->pc = 0x7ECA6Cu;
            goto label_7eca6c;
        }
    }
    ctx->pc = 0x7ECA30u;
    // 0x7eca30: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7eca30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7eca34: 0x26260022  addiu       $a2, $s1, 0x22
    ctx->pc = 0x7eca34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 34));
    // 0x7eca38: 0x26250021  addiu       $a1, $s1, 0x21
    ctx->pc = 0x7eca38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 33));
    // 0x7eca3c: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x7eca3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_7eca40:
    // 0x7eca40: 0xa0880000  sb          $t0, 0x0($a0)
    ctx->pc = 0x7eca40u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x7eca44: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7eca44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eca48: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x7eca48u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x7eca4c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x7eca4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x7eca50: 0xa0c90000  sb          $t1, 0x0($a2)
    ctx->pc = 0x7eca50u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x7eca54: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x7eca54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x7eca58: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x7eca58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x7eca5c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7ECA5Cu;
    {
        const bool branch_taken_0x7eca5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ECA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECA5Cu;
        // 0x7eca60: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eca5c) {
            ctx->pc = 0x7ECA40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eca40;
        }
    }
    ctx->pc = 0x7ECA64u;
    // 0x7eca64: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x7ECA64u;
    {
        const bool branch_taken_0x7eca64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECA64u;
        // 0x7eca68: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eca64) {
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7ECA6Cu;
label_7eca6c:
    // 0x7eca6c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x7eca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7eca70: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x7eca70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7eca74: 0xa0680014  sb          $t0, 0x14($v1)
    ctx->pc = 0x7eca74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 8));
    // 0x7eca78: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7eca78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eca7c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7eca7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eca80: 0xa0870015  sb          $a3, 0x15($a0)
    ctx->pc = 0x7eca80u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 7));
    // 0x7eca84: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x7ECA84u;
    {
        const bool branch_taken_0x7eca84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECA84u;
        // 0x7eca88: 0xa0490016  sb          $t1, 0x16($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eca84) {
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECA8Cu;
label_7eca8c:
    // 0x7eca8c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7eca8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7eca90: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7eca90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7eca94: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7ECA94u;
    {
        const bool branch_taken_0x7eca94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7ECA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECA94u;
        // 0x7eca98: 0x92070004  lbu         $a3, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eca94) {
            ctx->pc = 0x7ECACCu;
            goto label_7ecacc;
        }
    }
    ctx->pc = 0x7ECA9Cu;
    // 0x7eca9c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7eca9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7ecaa0: 0x26240023  addiu       $a0, $s1, 0x23
    ctx->pc = 0x7ecaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 35));
    // 0x7ecaa4: 0x0  nop
    ctx->pc = 0x7ecaa4u;
    // NOP
label_7ecaa8:
    // 0x7ecaa8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7ecaa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecaac: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x7ecaacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x7ecab0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x7ecab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x7ecab4: 0x0  nop
    ctx->pc = 0x7ecab4u;
    // NOP
    // 0x7ecab8: 0x0  nop
    ctx->pc = 0x7ecab8u;
    // NOP
    // 0x7ecabc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7ECABCu;
    {
        const bool branch_taken_0x7ecabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ECAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECABCu;
        // 0x7ecac0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecabc) {
            ctx->pc = 0x7ECAA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ecaa8;
        }
    }
    ctx->pc = 0x7ECAC4u;
    // 0x7ecac4: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x7ECAC4u;
    {
        const bool branch_taken_0x7ecac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECAC4u;
        // 0x7ecac8: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecac4) {
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7ECACCu;
label_7ecacc:
    // 0x7ecacc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x7ecaccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7ecad0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7ecad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7ecad4: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x7ECAD4u;
    {
        const bool branch_taken_0x7ecad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECAD4u;
        // 0x7ecad8: 0xa0470017  sb          $a3, 0x17($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 23), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecad4) {
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECADCu;
label_7ecadc:
    // 0x7ecadc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7ecadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ecae0: 0x5062009a  beql        $v1, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x7ECAE0u;
    {
        const bool branch_taken_0x7ecae0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ecae0) {
            ctx->pc = 0x7ECAE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECAE0u;
            // 0x7ecae4: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7ECAE8u;
    // 0x7ecae8: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7ECAE8u;
    SET_GPR_U32(ctx, 31, 0x7ECAF0u);
    ctx->pc = 0x7ECAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECAE8u;
    // 0x7ecaec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7ECAE8u, 0x7ECAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECAF0u;
label_7ecaf0:
    // 0x7ecaf0: 0x86070000  lh          $a3, 0x0($s0)
    ctx->pc = 0x7ecaf0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ecaf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ecaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecaf8: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x7ecaf8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7ecafc: 0xc1fb9da  jal         func_7EE768
    ctx->pc = 0x7ECAFCu;
    SET_GPR_U32(ctx, 31, 0x7ECB04u);
    ctx->pc = 0x7ECB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECAFCu;
    // 0x7ecb00: 0x86260004  lh          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE768u, 0x7ECAFCu, 0x7ECB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECB04u;
label_7ecb04:
    // 0x7ecb04: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x7ECB04u;
    {
        const bool branch_taken_0x7ecb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECB04u;
        // 0x7ecb08: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecb04) {
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7ECB0Cu;
label_7ecb0c:
    // 0x7ecb0c: 0x96120002  lhu         $s2, 0x2($s0)
    ctx->pc = 0x7ecb0cu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7ecb10: 0x16400002  bnez        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7ECB10u;
    {
        const bool branch_taken_0x7ecb10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ECB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECB10u;
        // 0x7ecb14: 0x96100000  lhu         $s0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecb10) {
            ctx->pc = 0x7ECB1Cu;
            goto label_7ecb1c;
        }
    }
    ctx->pc = 0x7ECB18u;
    // 0x7ecb18: 0x96320006  lhu         $s2, 0x6($s1)
    ctx->pc = 0x7ecb18u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_7ecb1c:
    // 0x7ecb1c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7ecb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7ecb20: 0x52420001  beql        $s2, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7ECB20u;
    {
        const bool branch_taken_0x7ecb20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ecb20) {
            ctx->pc = 0x7ECB24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECB20u;
            // 0x7ecb24: 0x96320006  lhu         $s2, 0x6($s1) (Delay Slot)
            SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECB28u;
            goto label_7ecb28;
        }
    }
    ctx->pc = 0x7ECB28u;
label_7ecb28:
    // 0x7ecb28: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7ECB28u;
    SET_GPR_U32(ctx, 31, 0x7ECB30u);
    ctx->pc = 0x7ECB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECB28u;
    // 0x7ecb2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7ECB28u, 0x7ECB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECB30u;
label_7ecb30:
    // 0x7ecb30: 0x96230000  lhu         $v1, 0x0($s1)
    ctx->pc = 0x7ecb30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7ecb34: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7ecb34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x7ecb38: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7ECB38u;
    {
        const bool branch_taken_0x7ecb38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ECB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECB38u;
        // 0x7ecb3c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecb38) {
            ctx->pc = 0x7ECB70u;
            goto label_7ecb70;
        }
    }
    ctx->pc = 0x7ECB40u;
    // 0x7ecb40: 0x123c00  sll         $a3, $s2, 16
    ctx->pc = 0x7ecb40u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x7ecb44: 0x104400  sll         $t0, $s0, 16
    ctx->pc = 0x7ecb44u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x7ecb48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ecb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecb4c: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x7ecb4cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x7ecb50: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x7ecb50u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x7ecb54: 0x26250006  addiu       $a1, $s1, 0x6
    ctx->pc = 0x7ecb54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x7ecb58: 0xc1fb980  jal         func_7EE600
    ctx->pc = 0x7ECB58u;
    SET_GPR_U32(ctx, 31, 0x7ECB60u);
    ctx->pc = 0x7ECB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECB58u;
    // 0x7ecb5c: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE600u, 0x7ECB58u, 0x7ECB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECB60u;
label_7ecb60:
    // 0x7ecb60: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7ecb60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7ecb64: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7ecb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7ecb68: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x7ECB68u;
    {
        const bool branch_taken_0x7ecb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECB68u;
        // 0x7ecb6c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecb68) {
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECB70u;
label_7ecb70:
    // 0x7ecb70: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x7ecb70u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7ecb74: 0x16450005  bne         $s2, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7ECB74u;
    {
        const bool branch_taken_0x7ecb74 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 5));
        ctx->pc = 0x7ECB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECB74u;
        // 0x7ecb78: 0x96260004  lhu         $a2, 0x4($s1) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecb74) {
            ctx->pc = 0x7ECB8Cu;
            goto label_7ecb8c;
        }
    }
    ctx->pc = 0x7ECB7Cu;
    // 0x7ecb7c: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x7ecb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7ecb80: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x7ecb80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7ecb84: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7ECB84u;
    {
        const bool branch_taken_0x7ecb84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7ECB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECB84u;
        // 0x7ecb88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecb84) {
            ctx->pc = 0x7ECBD4u;
            goto label_7ecbd4;
        }
    }
    ctx->pc = 0x7ECB8Cu;
label_7ecb8c:
    // 0x7ecb8c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x7ecb8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7ecb90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ecb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecb94: 0xc1fb166  jal         func_7EC598
    ctx->pc = 0x7ECB94u;
    SET_GPR_U32(ctx, 31, 0x7ECB9Cu);
    ctx->pc = 0x7ECB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECB94u;
    // 0x7ecb98: 0x63403  sra         $a2, $a2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC598u, 0x7ECB94u, 0x7ECB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECB9Cu;
label_7ecb9c:
    // 0x7ecb9c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7ECB9Cu;
    {
        const bool branch_taken_0x7ecb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ecb9c) {
            ctx->pc = 0x7ECBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECB9Cu;
            // 0x7ecba0: 0xa630000c  sh          $s0, 0xC($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECBCCu;
            goto label_7ecbcc;
        }
    }
    ctx->pc = 0x7ECBA4u;
    // 0x7ecba4: 0x123c00  sll         $a3, $s2, 16
    ctx->pc = 0x7ecba4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x7ecba8: 0x104400  sll         $t0, $s0, 16
    ctx->pc = 0x7ecba8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x7ecbac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ecbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecbb0: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x7ecbb0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x7ecbb4: 0x84403  sra         $t0, $t0, 16
    ctx->pc = 0x7ecbb4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 16));
    // 0x7ecbb8: 0x26250006  addiu       $a1, $s1, 0x6
    ctx->pc = 0x7ecbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x7ecbbc: 0xc1fb980  jal         func_7EE600
    ctx->pc = 0x7ECBBCu;
    SET_GPR_U32(ctx, 31, 0x7ECBC4u);
    ctx->pc = 0x7ECBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECBBCu;
    // 0x7ecbc0: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE600u, 0x7ECBBCu, 0x7ECBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECBC4u;
label_7ecbc4:
    // 0x7ecbc4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7ECBC4u;
    {
        const bool branch_taken_0x7ecbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECBC4u;
        // 0x7ecbc8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecbc4) {
            ctx->pc = 0x7ECBD4u;
            goto label_7ecbd4;
        }
    }
    ctx->pc = 0x7ECBCCu;
label_7ecbcc:
    // 0x7ecbcc: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x7ECBCCu;
    {
        const bool branch_taken_0x7ecbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECBCCu;
        // 0x7ecbd0: 0xa632000e  sh          $s2, 0xE($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecbcc) {
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECBD4u;
label_7ecbd4:
    // 0x7ecbd4: 0xa622000e  sh          $v0, 0xE($s1)
    ctx->pc = 0x7ecbd4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ecbd8: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x7ECBD8u;
    {
        const bool branch_taken_0x7ecbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECBD8u;
        // 0x7ecbdc: 0xa622000c  sh          $v0, 0xC($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecbd8) {
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECBE0u;
label_7ecbe0:
    // 0x7ecbe0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7ecbe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7ecbe4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7ecbe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ecbe8: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x7ecbe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ecbec: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x7ecbecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7ecbf0: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x7ecbf0u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
    // 0x7ecbf4: 0xc784810c  lwc1        $f4, -0x7EF4($gp)
    ctx->pc = 0x7ecbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934796)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7ecbf8: 0x460010a9  min.s       $f2, $f2, $f0
    ctx->pc = 0x7ecbf8u;
    ctx->f[2] = std::min(ctx->f[2], ctx->f[0]);
    // 0x7ecbfc: 0x46030868  max.s       $f1, $f1, $f3
    ctx->pc = 0x7ecbfcu;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[3]);
    // 0x7ecc00: 0x460310a8  max.s       $f2, $f2, $f3
    ctx->pc = 0x7ecc00u;
    ctx->f[2] = std::max(ctx->f[2], ctx->f[3]);
    // 0x7ecc04: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x7ecc04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x7ecc08: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x7ecc08u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x7ecc0c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ecc0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7ecc10: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7ecc10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7ecc14: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ecc14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7ecc18: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x7ecc18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x7ecc1c: 0xa6220012  sh          $v0, 0x12($s1)
    ctx->pc = 0x7ecc1cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ecc20: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x7ECC20u;
    {
        const bool branch_taken_0x7ecc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECC20u;
        // 0x7ecc24: 0xa6230010  sh          $v1, 0x10($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecc20) {
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECC28u;
label_7ecc28:
    // 0x7ecc28: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7ecc28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7ecc2c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x7ecc2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ecc30: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7ecc30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7ecc34: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7ECC34u;
    {
        const bool branch_taken_0x7ecc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ECC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECC34u;
        // 0x7ecc38: 0x86070002  lh          $a3, 0x2($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecc34) {
            ctx->pc = 0x7ECC50u;
            goto label_7ecc50;
        }
    }
    ctx->pc = 0x7ECC3Cu;
    // 0x7ecc3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ecc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ecc40: 0x50e20042  beql        $a3, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x7ECC40u;
    {
        const bool branch_taken_0x7ecc40 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ecc40) {
            ctx->pc = 0x7ECC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECC40u;
            // 0x7ecc44: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7ECC48u;
    // 0x7ecc48: 0x50620040  beql        $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x7ECC48u;
    {
        const bool branch_taken_0x7ecc48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ecc48) {
            ctx->pc = 0x7ECC4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECC48u;
            // 0x7ecc4c: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7ECC50u;
label_7ecc50:
    // 0x7ecc50: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x7ecc50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x7ecc54: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x7ECC54u;
    {
        const bool branch_taken_0x7ecc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECC54u;
        // 0x7ecc58: 0xa627000a  sh          $a3, 0xA($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecc54) {
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECC5Cu;
label_7ecc5c:
    // 0x7ecc5c: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7ECC5Cu;
    SET_GPR_U32(ctx, 31, 0x7ECC64u);
    ctx->pc = 0x7ECC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECC5Cu;
    // 0x7ecc60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7ECC5Cu, 0x7ECC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECC64u;
label_7ecc64:
    // 0x7ecc64: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7ecc64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecc68: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x7ecc68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7ecc6c: 0xc1fafe6  jal         func_7EBF98
    ctx->pc = 0x7ECC6Cu;
    SET_GPR_U32(ctx, 31, 0x7ECC74u);
    ctx->pc = 0x7ECC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECC6Cu;
    // 0x7ecc70: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x7ECC6Cu, 0x7ECC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECC74u;
label_7ecc74:
    // 0x7ecc74: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ecc74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ecc78: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x7ECC78u;
    {
        const bool branch_taken_0x7ecc78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECC78u;
        // 0x7ecc7c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecc78) {
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECC80u;
    // 0x7ecc80: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x7ecc80u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7ecc84: 0xc1fa804  jal         func_7EA010
    ctx->pc = 0x7ECC84u;
    SET_GPR_U32(ctx, 31, 0x7ECC8Cu);
    ctx->pc = 0x7ECC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECC84u;
    // 0x7ecc88: 0x86260004  lh          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA010u, 0x7ECC84u, 0x7ECC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECC8Cu;
label_7ecc8c:
    // 0x7ecc8c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x7ECC8Cu;
    {
        const bool branch_taken_0x7ecc8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECC8Cu;
        // 0x7ecc90: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecc8c) {
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7ECC94u;
label_7ecc94:
    // 0x7ecc94: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7ECC94u;
    SET_GPR_U32(ctx, 31, 0x7ECC9Cu);
    ctx->pc = 0x7ECC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECC94u;
    // 0x7ecc98: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7ECC94u, 0x7ECC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECC9Cu;
label_7ecc9c:
    // 0x7ecc9c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7ecc9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecca0: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x7ecca0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7ecca4: 0xc1fafe6  jal         func_7EBF98
    ctx->pc = 0x7ECCA4u;
    SET_GPR_U32(ctx, 31, 0x7ECCACu);
    ctx->pc = 0x7ECCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECCA4u;
    // 0x7ecca8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x7ECCA4u, 0x7ECCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECCACu;
label_7eccac:
    // 0x7eccac: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7eccacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7eccb0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x7ECCB0u;
    {
        const bool branch_taken_0x7eccb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECCB0u;
        // 0x7eccb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eccb0) {
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECCB8u;
    // 0x7eccb8: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x7eccb8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7eccbc: 0xc1fa824  jal         func_7EA090
    ctx->pc = 0x7ECCBCu;
    SET_GPR_U32(ctx, 31, 0x7ECCC4u);
    ctx->pc = 0x7ECCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECCBCu;
    // 0x7eccc0: 0x86260004  lh          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA090u, 0x7ECCBCu, 0x7ECCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECCC4u;
label_7eccc4:
    // 0x7eccc4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x7ECCC4u;
    {
        const bool branch_taken_0x7eccc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECCC4u;
        // 0x7eccc8: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eccc4) {
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7ECCCCu;
label_7ecccc:
    // 0x7ecccc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7eccccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7eccd0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7ECCD0u;
    {
        const bool branch_taken_0x7eccd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7ECCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECCD0u;
        // 0x7eccd4: 0x92070004  lbu         $a3, 0x4($s0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eccd0) {
            ctx->pc = 0x7ECD04u;
            goto label_7ecd04;
        }
    }
    ctx->pc = 0x7ECCD8u;
    // 0x7eccd8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7eccd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7eccdc: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x7eccdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_7ecce0:
    // 0x7ecce0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7ecce0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecce4: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x7ecce4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x7ecce8: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x7ecce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x7eccec: 0x0  nop
    ctx->pc = 0x7eccecu;
    // NOP
    // 0x7eccf0: 0x0  nop
    ctx->pc = 0x7eccf0u;
    // NOP
    // 0x7eccf4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7ECCF4u;
    {
        const bool branch_taken_0x7eccf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ECCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECCF4u;
        // 0x7eccf8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eccf4) {
            ctx->pc = 0x7ECCE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ecce0;
        }
    }
    ctx->pc = 0x7ECCFCu;
    // 0x7eccfc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7ECCFCu;
    {
        const bool branch_taken_0x7eccfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECCFCu;
        // 0x7ecd00: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eccfc) {
            ctx->pc = 0x7ECD4Cu;
            goto label_7ecd4c;
        }
    }
    ctx->pc = 0x7ECD04u;
label_7ecd04:
    // 0x7ecd04: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x7ecd04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7ecd08: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7ecd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7ecd0c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7ECD0Cu;
    {
        const bool branch_taken_0x7ecd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECD0Cu;
        // 0x7ecd10: 0xa0470014  sb          $a3, 0x14($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecd0c) {
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECD14u;
label_7ecd14:
    // 0x7ecd14: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7ECD14u;
    SET_GPR_U32(ctx, 31, 0x7ECD1Cu);
    ctx->pc = 0x7ECD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECD14u;
    // 0x7ecd18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7ECD14u, 0x7ECD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECD1Cu;
label_7ecd1c:
    // 0x7ecd1c: 0x86250006  lh          $a1, 0x6($s1)
    ctx->pc = 0x7ecd1cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7ecd20: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7ecd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ecd24: 0x50a30008  beql        $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7ECD24u;
    {
        const bool branch_taken_0x7ecd24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x7ecd24) {
            ctx->pc = 0x7ECD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECD24u;
            // 0x7ecd28: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECD2Cu;
    // 0x7ecd2c: 0x86260004  lh          $a2, 0x4($s1)
    ctx->pc = 0x7ecd2cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ecd30: 0x50c30005  beql        $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7ECD30u;
    {
        const bool branch_taken_0x7ecd30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x7ecd30) {
            ctx->pc = 0x7ECD34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECD30u;
            // 0x7ecd34: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECD48u;
            goto label_7ecd48;
        }
    }
    ctx->pc = 0x7ECD38u;
    // 0x7ecd38: 0xc1fb166  jal         func_7EC598
    ctx->pc = 0x7ECD38u;
    SET_GPR_U32(ctx, 31, 0x7ECD40u);
    ctx->pc = 0x7ECD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECD38u;
    // 0x7ecd3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC598u, 0x7ECD38u, 0x7ECD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECD40u;
label_7ecd40:
    // 0x7ecd40: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x7ecd40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7ecd44: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ecd44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_7ecd48:
    // 0x7ecd48: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7ecd48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_7ecd4c:
    // 0x7ecd4c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x7ecd4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_7ecd50:
    // 0x7ecd50: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x7ecd50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ecd54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ecd54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ecd58:
    // 0x7ecd58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ecd58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ecd5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ecd5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ecd60: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7ecd60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ecd64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ecd64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ecd68: 0x3e00008  jr          $ra
    ctx->pc = 0x7ECD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ECD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECD68u;
        // 0x7ecd6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ECD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ECD70u;
}
