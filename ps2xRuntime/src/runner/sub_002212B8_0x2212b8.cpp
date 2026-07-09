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

// Function: sub_002212B8
// Address: 0x2212b8 - 0x221408
void sub_002212B8_0x2212b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002212B8_0x2212b8");
#endif

    switch (ctx->pc) {
        case 0x2212f4u: goto label_2212f4;
        case 0x221360u: goto label_221360;
        case 0x221368u: goto label_221368;
        default: break;
    }

    ctx->pc = 0x2212b8u;

    // 0x2212b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2212b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2212bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2212bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2212c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2212c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2212c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2212c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2212c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2212c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2212cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2212ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2212d0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2212d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2212d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2212d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2212d8: 0x24a522a8  addiu       $a1, $a1, 0x22A8
    ctx->pc = 0x2212d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8872));
    // 0x2212dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2212dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2212e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2212e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2212e4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2212e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2212e8: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2212e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2212ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2212ECu;
    SET_GPR_U32(ctx, 31, 0x2212F4u);
    ctx->pc = 0x2212F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2212ECu;
    // 0x2212f0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2212ECu, 0x2212F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2212F4u;
label_2212f4:
    // 0x2212f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2212f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2212f8: 0x5640003b  bnel        $s2, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x2212F8u;
    {
        const bool branch_taken_0x2212f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2212f8) {
            ctx->pc = 0x2212FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2212F8u;
            // 0x2212fc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2213E8u;
            goto label_2213e8;
        }
    }
    ctx->pc = 0x221300u;
    // 0x221300: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x221300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x221304: 0x2021823  subu        $v1, $s0, $v0
    ctx->pc = 0x221304u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x221308: 0x462000b  bltzl       $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x221308u;
    {
        const bool branch_taken_0x221308 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x221308) {
            ctx->pc = 0x22130Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221308u;
            // 0x22130c: 0x501823  subu        $v1, $v0, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x221338u;
            goto label_221338;
        }
    }
    ctx->pc = 0x221310u;
    // 0x221310: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x221310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x221314: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x221314u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x221318: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x221318u;
    {
        const bool branch_taken_0x221318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221318) {
            ctx->pc = 0x22131Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221318u;
            // 0x22131c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x221320u;
            goto label_221320;
        }
    }
    ctx->pc = 0x221320u;
label_221320:
    // 0x221320: 0x1810  mfhi        $v1
    ctx->pc = 0x221320u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x221324: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x221324u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x221328: 0x0  nop
    ctx->pc = 0x221328u;
    // NOP
    // 0x22132c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x22132cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x221330: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x221330u;
    {
        const bool branch_taken_0x221330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x221330) {
            ctx->pc = 0x221358u;
            goto label_221358;
        }
    }
    ctx->pc = 0x221338u;
label_221338:
    // 0x221338: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x221338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x22133c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x22133cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x221340: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x221340u;
    {
        const bool branch_taken_0x221340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221340) {
            ctx->pc = 0x221344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221340u;
            // 0x221344: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x221348u;
            goto label_221348;
        }
    }
    ctx->pc = 0x221348u;
label_221348:
    // 0x221348: 0x2010  mfhi        $a0
    ctx->pc = 0x221348u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x22134c: 0x44846000  mtc1        $a0, $f12
    ctx->pc = 0x22134cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x221350: 0x0  nop
    ctx->pc = 0x221350u;
    // NOP
    // 0x221354: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x221354u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_221358:
    // 0x221358: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x221358u;
    SET_GPR_U32(ctx, 31, 0x221360u);
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x221358u, 0x221360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221360u;
label_221360:
    // 0x221360: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x221360u;
    SET_GPR_U32(ctx, 31, 0x221368u);
    ctx->pc = 0x221364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221360u;
    // 0x221364: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x221360u, 0x221368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221368u;
label_221368:
    // 0x221368: 0x1640001e  bnez        $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x221368u;
    {
        const bool branch_taken_0x221368 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x22136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221368u;
        // 0x22136c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221368) {
            ctx->pc = 0x2213E4u;
            goto label_2213e4;
        }
    }
    ctx->pc = 0x221370u;
    // 0x221370: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x221370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x221374: 0x90102b  sltu        $v0, $a0, $s0
    ctx->pc = 0x221374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x221378: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x221378u;
    {
        const bool branch_taken_0x221378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221378u;
        // 0x22137c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221378) {
            ctx->pc = 0x221398u;
            goto label_221398;
        }
    }
    ctx->pc = 0x221380u;
    // 0x221380: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x221380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x221384: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x221384u;
    {
        const bool branch_taken_0x221384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x221384) {
            ctx->pc = 0x221388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x221384u;
            // 0x221388: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22138Cu;
            goto label_22138c;
        }
    }
    ctx->pc = 0x22138Cu;
label_22138c:
    // 0x22138c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x22138cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x221390: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x221390u;
    {
        const bool branch_taken_0x221390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221390u;
        // 0x221394: 0x62001b  divu        $zero, $v1, $v0 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x221390) {
            ctx->pc = 0x2213CCu;
            goto label_2213cc;
        }
    }
    ctx->pc = 0x221398u;
label_221398:
    // 0x221398: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x221398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x22139c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x22139Cu;
    {
        const bool branch_taken_0x22139c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2213A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22139Cu;
        // 0x2213a0: 0x65102b  sltu        $v0, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22139c) {
            ctx->pc = 0x2213D8u;
            goto label_2213d8;
        }
    }
    ctx->pc = 0x2213A4u;
    // 0x2213a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2213A4u;
    {
        const bool branch_taken_0x2213a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2213A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2213A4u;
        // 0x2213a8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2213a4) {
            ctx->pc = 0x2213BCu;
            goto label_2213bc;
        }
    }
    ctx->pc = 0x2213ACu;
    // 0x2213ac: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x2213acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2213b0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2213b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2213b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2213B4u;
    {
        const bool branch_taken_0x2213b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2213B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2213B4u;
        // 0x2213b8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2213b4) {
            ctx->pc = 0x2213E8u;
            goto label_2213e8;
        }
    }
    ctx->pc = 0x2213BCu;
label_2213bc:
    // 0x2213bc: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2213bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2213c0: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x2213c0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2213c4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2213C4u;
    {
        const bool branch_taken_0x2213c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2213c4) {
            ctx->pc = 0x2213C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2213C4u;
            // 0x2213c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2213CCu;
            goto label_2213cc;
        }
    }
    ctx->pc = 0x2213CCu;
label_2213cc:
    // 0x2213cc: 0x2010  mfhi        $a0
    ctx->pc = 0x2213ccu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2213d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2213D0u;
    {
        const bool branch_taken_0x2213d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2213D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2213D0u;
        // 0x2213d4: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2213d0) {
            ctx->pc = 0x2213E8u;
            goto label_2213e8;
        }
    }
    ctx->pc = 0x2213D8u;
label_2213d8:
    // 0x2213d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2213d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2213dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2213DCu;
    {
        const bool branch_taken_0x2213dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2213E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2213DCu;
        // 0x2213e0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2213dc) {
            ctx->pc = 0x2213E8u;
            goto label_2213e8;
        }
    }
    ctx->pc = 0x2213E4u;
label_2213e4:
    // 0x2213e4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2213e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_2213e8:
    // 0x2213e8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2213e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2213ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2213ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2213f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2213f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2213f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2213f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2213f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2213f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2213fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2213FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2213FCu;
        // 0x221400: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2213FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221404u;
    // 0x221404: 0x0  nop
    ctx->pc = 0x221404u;
    // NOP
}
