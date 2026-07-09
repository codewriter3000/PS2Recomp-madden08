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

// Function: sub_00506888
// Address: 0x506888 - 0x506f00
void sub_00506888_0x506888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00506888_0x506888");
#endif

    switch (ctx->pc) {
        case 0x5068b4u: goto label_5068b4;
        case 0x5068d4u: goto label_5068d4;
        case 0x5068f4u: goto label_5068f4;
        case 0x506908u: goto label_506908;
        case 0x506924u: goto label_506924;
        case 0x5069bcu: goto label_5069bc;
        case 0x5069d8u: goto label_5069d8;
        case 0x5069f4u: goto label_5069f4;
        case 0x506a00u: goto label_506a00;
        case 0x506a0cu: goto label_506a0c;
        case 0x506a2cu: goto label_506a2c;
        case 0x506a50u: goto label_506a50;
        case 0x506a9cu: goto label_506a9c;
        case 0x506ae8u: goto label_506ae8;
        case 0x506b7cu: goto label_506b7c;
        case 0x506b9cu: goto label_506b9c;
        case 0x506bacu: goto label_506bac;
        case 0x506bb4u: goto label_506bb4;
        case 0x506c1cu: goto label_506c1c;
        case 0x506c70u: goto label_506c70;
        case 0x506c98u: goto label_506c98;
        case 0x506cecu: goto label_506cec;
        case 0x506cfcu: goto label_506cfc;
        case 0x506d20u: goto label_506d20;
        case 0x506da0u: goto label_506da0;
        case 0x506e00u: goto label_506e00;
        default: break;
    }

    ctx->pc = 0x506888u;

    // 0x506888: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x506888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x50688c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x50688cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x506890: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x506890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x506894: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x506894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506898: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x506898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x50689c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x50689cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5068a0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5068a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5068a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5068a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5068a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5068a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5068ac: 0xc141914  jal         func_506450
    ctx->pc = 0x5068ACu;
    SET_GPR_U32(ctx, 31, 0x5068B4u);
    ctx->pc = 0x5068B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5068ACu;
    // 0x5068b0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x506450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x506450u, 0x5068ACu, 0x5068B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5068B4u;
label_5068b4:
    // 0x5068b4: 0x50400067  beql        $v0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x5068B4u;
    {
        const bool branch_taken_0x5068b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5068b4) {
            ctx->pc = 0x5068B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5068B4u;
            // 0x5068b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506A54u;
            goto label_506a54;
        }
    }
    ctx->pc = 0x5068BCu;
    // 0x5068bc: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x5068BCu;
    {
        const bool branch_taken_0x5068bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5068bc) {
            ctx->pc = 0x5068CCu;
            goto label_5068cc;
        }
    }
    ctx->pc = 0x5068C4u;
    // 0x5068c4: 0x16400019  bnez        $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x5068C4u;
    {
        const bool branch_taken_0x5068c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5068C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5068C4u;
        // 0x5068c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5068c4) {
            ctx->pc = 0x50692Cu;
            goto label_50692c;
        }
    }
    ctx->pc = 0x5068CCu;
label_5068cc:
    // 0x5068cc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5068CCu;
    SET_GPR_U32(ctx, 31, 0x5068D4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5068CCu, 0x5068D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5068D4u;
label_5068d4:
    // 0x5068d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5068d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5068d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5068d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5068dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5068dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5068e0: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x5068e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5068e4: 0x3c080020  lui         $t0, 0x20
    ctx->pc = 0x5068e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32 << 16));
    // 0x5068e8: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x5068e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5068ec: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x5068ECu;
    SET_GPR_U32(ctx, 31, 0x5068F4u);
    ctx->pc = 0x5068F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5068ECu;
    // 0x5068f0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x5068ECu, 0x5068F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5068F4u;
label_5068f4:
    // 0x5068f4: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x5068F4u;
    {
        const bool branch_taken_0x5068f4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x5068F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5068F4u;
        // 0x5068f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5068f4) {
            ctx->pc = 0x50690Cu;
            goto label_50690c;
        }
    }
    ctx->pc = 0x5068FCu;
    // 0x5068fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5068fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506900: 0xc141946  jal         func_506518
    ctx->pc = 0x506900u;
    SET_GPR_U32(ctx, 31, 0x506908u);
    ctx->pc = 0x506904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506900u;
    // 0x506904: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x506518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x506518u, 0x506900u, 0x506908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506908u;
label_506908:
    // 0x506908: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x506908u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50690c:
    // 0x50690c: 0x16400043  bnez        $s2, . + 4 + (0x43 << 2)
    ctx->pc = 0x50690Cu;
    {
        const bool branch_taken_0x50690c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x506910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50690Cu;
        // 0x506910: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50690c) {
            ctx->pc = 0x506A1Cu;
            goto label_506a1c;
        }
    }
    ctx->pc = 0x506914u;
    // 0x506914: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x506914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x506918: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x506918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50691c: 0xc1419aa  jal         func_5066A8
    ctx->pc = 0x50691Cu;
    SET_GPR_U32(ctx, 31, 0x506924u);
    ctx->pc = 0x506920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50691Cu;
    // 0x506920: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5066A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5066A8u, 0x50691Cu, 0x506924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506924u;
label_506924:
    // 0x506924: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x506924u;
    {
        const bool branch_taken_0x506924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506924u;
        // 0x506928: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506924) {
            ctx->pc = 0x506A18u;
            goto label_506a18;
        }
    }
    ctx->pc = 0x50692Cu;
label_50692c:
    // 0x50692c: 0x16620012  bne         $s3, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x50692Cu;
    {
        const bool branch_taken_0x50692c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x506930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50692Cu;
        // 0x506930: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50692c) {
            ctx->pc = 0x506978u;
            goto label_506978;
        }
    }
    ctx->pc = 0x506934u;
    // 0x506934: 0x86220b9a  lh          $v0, 0xB9A($s1)
    ctx->pc = 0x506934u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x506938: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x506938u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x50693c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x50693cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x506940: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x506940u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x506944: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x506944u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506948: 0x0  nop
    ctx->pc = 0x506948u;
    // NOP
    // 0x50694c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50694cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x506950: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x506950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x506954: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x506954u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x506958: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x506958u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50695c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50695cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x506960: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x506960u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x506964: 0x0  nop
    ctx->pc = 0x506964u;
    // NOP
    // 0x506968: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x506968u;
    {
        const bool branch_taken_0x506968 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506968u;
        // 0x50696c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506968) {
            ctx->pc = 0x506A18u;
            goto label_506a18;
        }
    }
    ctx->pc = 0x506970u;
    // 0x506970: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x506970u;
    {
        const bool branch_taken_0x506970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506970u;
        // 0x506974: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506970) {
            ctx->pc = 0x506A18u;
            goto label_506a18;
        }
    }
    ctx->pc = 0x506978u;
label_506978:
    // 0x506978: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x506978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x50697c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x50697cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x506980: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x506980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x506984: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x506984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x506988: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x506988u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x50698c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x50698cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x506990: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x506990u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x506994: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x506994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x506998: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x506998u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x50699c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x50699cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5069a0: 0x0  nop
    ctx->pc = 0x5069a0u;
    // NOP
    // 0x5069a4: 0x4503001c  bc1tl       . + 4 + (0x1C << 2)
    ctx->pc = 0x5069A4u;
    {
        const bool branch_taken_0x5069a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5069a4) {
            ctx->pc = 0x5069A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5069A4u;
            // 0x5069a8: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506A18u;
            goto label_506a18;
        }
    }
    ctx->pc = 0x5069ACu;
    // 0x5069ac: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x5069acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x5069b0: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x5069b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x5069b4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5069B4u;
    SET_GPR_U32(ctx, 31, 0x5069BCu);
    ctx->pc = 0x5069B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5069B4u;
    // 0x5069b8: 0x3c10000e  lui         $s0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)14 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5069B4u, 0x5069BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5069BCu;
label_5069bc:
    // 0x5069bc: 0x361038e3  ori         $s0, $s0, 0x38E3
    ctx->pc = 0x5069bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)14563);
    // 0x5069c0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5069c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5069c4: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5069C4u;
    {
        const bool branch_taken_0x5069c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5069C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5069C4u;
        // 0x5069c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5069c4) {
            ctx->pc = 0x506A1Cu;
            goto label_506a1c;
        }
    }
    ctx->pc = 0x5069CCu;
    // 0x5069cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5069ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5069d0: 0xc141bc0  jal         func_506F00
    ctx->pc = 0x5069D0u;
    SET_GPR_U32(ctx, 31, 0x5069D8u);
    ctx->pc = 0x5069D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5069D0u;
    // 0x5069d4: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x506F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x506F00u, 0x5069D0u, 0x5069D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5069D8u;
label_5069d8:
    // 0x5069d8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5069D8u;
    {
        const bool branch_taken_0x5069d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5069DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5069D8u;
        // 0x5069dc: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5069d8) {
            ctx->pc = 0x506A18u;
            goto label_506a18;
        }
    }
    ctx->pc = 0x5069E0u;
    // 0x5069e0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5069e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5069e4: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x5069e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5069e8: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x5069e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5069ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5069ECu;
    SET_GPR_U32(ctx, 31, 0x5069F4u);
    ctx->pc = 0x5069F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5069ECu;
    // 0x5069f0: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5069ECu, 0x5069F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5069F4u;
label_5069f4:
    // 0x5069f4: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x5069f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5069f8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5069F8u;
    SET_GPR_U32(ctx, 31, 0x506A00u);
    ctx->pc = 0x5069FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5069F8u;
    // 0x5069fc: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5069F8u, 0x506A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506A00u;
label_506a00:
    // 0x506a00: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x506a00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x506a04: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x506A04u;
    SET_GPR_U32(ctx, 31, 0x506A0Cu);
    ctx->pc = 0x506A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506A04u;
    // 0x506a08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x506A04u, 0x506A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506A0Cu;
label_506a0c:
    // 0x506a0c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x506a0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x506a10: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x506a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x506a14: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x506a14u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_506a18:
    // 0x506a18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x506a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_506a1c:
    // 0x506a1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x506a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506a20: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x506a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x506a24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x506A24u;
    SET_GPR_U32(ctx, 31, 0x506A2Cu);
    ctx->pc = 0x506A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506A24u;
    // 0x506a28: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x506A24u, 0x506A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506A2Cu;
label_506a2c:
    // 0x506a2c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x506a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x506a30: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x506a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x506a34: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x506a34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x506a38: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x506a38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506a3c: 0xa3b20001  sb          $s2, 0x1($sp)
    ctx->pc = 0x506a3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x506a40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x506a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506a44: 0xa3b30002  sb          $s3, 0x2($sp)
    ctx->pc = 0x506a44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 19));
    // 0x506a48: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x506A48u;
    SET_GPR_U32(ctx, 31, 0x506A50u);
    ctx->pc = 0x506A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506A48u;
    // 0x506a4c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x506A48u, 0x506A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506A50u;
label_506a50:
    // 0x506a50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x506a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_506a54:
    // 0x506a54: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x506a54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x506a58: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x506a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x506a5c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x506a5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x506a60: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x506a60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x506a64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x506a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x506a68: 0x3e00008  jr          $ra
    ctx->pc = 0x506A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x506A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506A68u;
        // 0x506a6c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x506A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x506A70u;
    // 0x506a70: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x506a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x506a74: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x506a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x506a78: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x506a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x506a7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x506a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506a80: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x506a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x506a84: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x506a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x506a88: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x506a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x506a8c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x506A8Cu;
    {
        const bool branch_taken_0x506a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506A8Cu;
        // 0x506a90: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506a8c) {
            ctx->pc = 0x506AACu;
            goto label_506aac;
        }
    }
    ctx->pc = 0x506A94u;
    // 0x506a94: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x506A94u;
    SET_GPR_U32(ctx, 31, 0x506A9Cu);
    ctx->pc = 0x506A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506A94u;
    // 0x506a98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x506A94u, 0x506A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506A9Cu;
label_506a9c:
    // 0x506a9c: 0xa2200002  sb          $zero, 0x2($s1)
    ctx->pc = 0x506a9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x506aa0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x506aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x506aa4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x506AA4u;
    {
        const bool branch_taken_0x506aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506AA4u;
        // 0x506aa8: 0xa6020150  sh          $v0, 0x150($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506aa4) {
            ctx->pc = 0x506ABCu;
            goto label_506abc;
        }
    }
    ctx->pc = 0x506AACu;
label_506aac:
    // 0x506aac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x506aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506ab0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x506ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x506ab4: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x506ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x506ab8: 0xa6030150  sh          $v1, 0x150($s0)
    ctx->pc = 0x506ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 3));
label_506abc:
    // 0x506abc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x506abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x506ac0: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x506ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x506ac4: 0x8e05020c  lw          $a1, 0x20C($s0)
    ctx->pc = 0x506ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x506ac8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x506ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506acc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x506accu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x506ad0: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x506ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x506ad4: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x506ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
    // 0x506ad8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x506ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506adc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x506adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x506ae0: 0xc1864c0  jal         func_619300
    ctx->pc = 0x506AE0u;
    SET_GPR_U32(ctx, 31, 0x506AE8u);
    ctx->pc = 0x506AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506AE0u;
    // 0x506ae4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x506AE0u, 0x506AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506AE8u;
label_506ae8:
    // 0x506ae8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x506ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x506aec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x506aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506af0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x506af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x506af4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x506af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x506af8: 0x3e00008  jr          $ra
    ctx->pc = 0x506AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x506AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506AF8u;
        // 0x506afc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x506AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x506B00u;
    // 0x506b00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x506b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x506b04: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x506b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x506b08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x506b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506b0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x506b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x506b10: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x506b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x506b14: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x506b14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x506b18: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x506b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x506b1c: 0x261201b0  addiu       $s2, $s0, 0x1B0
    ctx->pc = 0x506b1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x506b20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x506b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x506b24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x506b24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x506b28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x506b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506b2c: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x506b2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x506b30: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x506B30u;
    {
        const bool branch_taken_0x506b30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x506B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B30u;
        // 0x506b34: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b30) {
            ctx->pc = 0x506B74u;
            goto label_506b74;
        }
    }
    ctx->pc = 0x506B38u;
    // 0x506b38: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x506b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x506b3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x506B3Cu;
    {
        const bool branch_taken_0x506b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B3Cu;
        // 0x506b40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b3c) {
            ctx->pc = 0x506B54u;
            goto label_506b54;
        }
    }
    ctx->pc = 0x506B44u;
    // 0x506b44: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x506B44u;
    {
        const bool branch_taken_0x506b44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x506B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B44u;
        // 0x506b48: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b44) {
            ctx->pc = 0x506B64u;
            goto label_506b64;
        }
    }
    ctx->pc = 0x506B4Cu;
    // 0x506b4c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x506B4Cu;
    {
        const bool branch_taken_0x506b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B4Cu;
        // 0x506b50: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b4c) {
            ctx->pc = 0x506D28u;
            goto label_506d28;
        }
    }
    ctx->pc = 0x506B54u;
label_506b54:
    // 0x506b54: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x506B54u;
    {
        const bool branch_taken_0x506b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x506B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B54u;
        // 0x506b58: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b54) {
            ctx->pc = 0x506BBCu;
            goto label_506bbc;
        }
    }
    ctx->pc = 0x506B5Cu;
    // 0x506b5c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x506B5Cu;
    {
        const bool branch_taken_0x506b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B5Cu;
        // 0x506b60: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b5c) {
            ctx->pc = 0x506D28u;
            goto label_506d28;
        }
    }
    ctx->pc = 0x506B64u;
label_506b64:
    // 0x506b64: 0x8e02020c  lw          $v0, 0x20C($s0)
    ctx->pc = 0x506b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x506b68: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x506b68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x506b6c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x506B6Cu;
    {
        const bool branch_taken_0x506b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B6Cu;
        // 0x506b70: 0xae020210  sw          $v0, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b6c) {
            ctx->pc = 0x506D20u;
            goto label_506d20;
        }
    }
    ctx->pc = 0x506B74u;
label_506b74:
    // 0x506b74: 0xc141832  jal         func_5060C8
    ctx->pc = 0x506B74u;
    SET_GPR_U32(ctx, 31, 0x506B7Cu);
    ctx->pc = 0x506B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506B74u;
    // 0x506b78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5060C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5060C8u, 0x506B74u, 0x506B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506B7Cu;
label_506b7c:
    // 0x506b7c: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x506b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x506b80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x506b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x506b84: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x506b84u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x506b88: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x506b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x506b8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x506b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506b90: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x506b90u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x506b94: 0xc11d91a  jal         func_476468
    ctx->pc = 0x506B94u;
    SET_GPR_U32(ctx, 31, 0x506B9Cu);
    ctx->pc = 0x506B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506B94u;
    // 0x506b98: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x506B94u, 0x506B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506B9Cu;
label_506b9c:
    // 0x506b9c: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x506B9Cu;
    {
        const bool branch_taken_0x506b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506B9Cu;
        // 0x506ba0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506b9c) {
            ctx->pc = 0x506D24u;
            goto label_506d24;
        }
    }
    ctx->pc = 0x506BA4u;
    // 0x506ba4: 0xc174dfa  jal         func_5D37E8
    ctx->pc = 0x506BA4u;
    SET_GPR_U32(ctx, 31, 0x506BACu);
    ctx->pc = 0x506BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506BA4u;
    // 0x506ba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D37E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D37E8u, 0x506BA4u, 0x506BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506BACu;
label_506bac:
    // 0x506bac: 0xc174e54  jal         func_5D3950
    ctx->pc = 0x506BACu;
    SET_GPR_U32(ctx, 31, 0x506BB4u);
    ctx->pc = 0x5D3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3950u, 0x506BACu, 0x506BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506BB4u;
label_506bb4:
    // 0x506bb4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x506BB4u;
    {
        const bool branch_taken_0x506bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506BB4u;
        // 0x506bb8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506bb4) {
            ctx->pc = 0x506D24u;
            goto label_506d24;
        }
    }
    ctx->pc = 0x506BBCu;
label_506bbc:
    // 0x506bbc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x506bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x506bc0: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x506bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x506bc4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x506BC4u;
    {
        const bool branch_taken_0x506bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506BC4u;
        // 0x506bc8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506bc4) {
            ctx->pc = 0x506C24u;
            goto label_506c24;
        }
    }
    ctx->pc = 0x506BCCu;
    // 0x506bcc: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x506bccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x506bd0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x506bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x506bd4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x506bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x506bd8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x506bd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x506bdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x506bdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506be0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x506be0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x506be4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x506be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506be8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x506be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x506bec: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x506becu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506bf0: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x506bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x506bf4: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x506bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x506bf8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x506bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x506bfc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x506bfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506c00: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x506c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x506c04: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x506c04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506c08: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x506c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x506c0c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x506c0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x506c10: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x506c10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x506c14: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x506C14u;
    SET_GPR_U32(ctx, 31, 0x506C1Cu);
    ctx->pc = 0x506C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506C14u;
    // 0x506c18: 0x90670000  lbu         $a3, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x506C14u, 0x506C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506C1Cu;
label_506c1c:
    // 0x506c1c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x506C1Cu;
    {
        const bool branch_taken_0x506c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506C1Cu;
        // 0x506c20: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506c1c) {
            ctx->pc = 0x506D24u;
            goto label_506d24;
        }
    }
    ctx->pc = 0x506C24u;
label_506c24:
    // 0x506c24: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x506c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x506c28: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x506C28u;
    {
        const bool branch_taken_0x506c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506C28u;
        // 0x506c2c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506c28) {
            ctx->pc = 0x506CACu;
            goto label_506cac;
        }
    }
    ctx->pc = 0x506C30u;
    // 0x506c30: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x506c30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x506c34: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x506c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x506c38: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x506c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x506c3c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x506c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x506c40: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x506c40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x506c44: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x506C44u;
    {
        const bool branch_taken_0x506c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x506C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506C44u;
        // 0x506c48: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506c44) {
            ctx->pc = 0x506C54u;
            goto label_506c54;
        }
    }
    ctx->pc = 0x506C4Cu;
    // 0x506c4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x506C4Cu;
    {
        const bool branch_taken_0x506c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506C4Cu;
        // 0x506c50: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506c4c) {
            ctx->pc = 0x506C64u;
            goto label_506c64;
        }
    }
    ctx->pc = 0x506C54u;
label_506c54:
    // 0x506c54: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x506c54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x506c58: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x506c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x506c5c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x506c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x506c60: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x506c60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_506c64:
    // 0x506c64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x506c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506c68: 0xc185da0  jal         func_617680
    ctx->pc = 0x506C68u;
    SET_GPR_U32(ctx, 31, 0x506C70u);
    ctx->pc = 0x506C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506C68u;
    // 0x506c6c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x506C68u, 0x506C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506C70u;
label_506c70:
    // 0x506c70: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x506C70u;
    {
        const bool branch_taken_0x506c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x506C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506C70u;
        // 0x506c74: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506c70) {
            ctx->pc = 0x506CA4u;
            goto label_506ca4;
        }
    }
    ctx->pc = 0x506C78u;
    // 0x506c78: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x506c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x506c7c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x506c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506c80: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x506c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x506c84: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x506c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x506c88: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x506c88u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x506c8c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x506c8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506c90: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x506C90u;
    SET_GPR_U32(ctx, 31, 0x506C98u);
    ctx->pc = 0x506C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506C90u;
    // 0x506c94: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x506C90u, 0x506C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506C98u;
label_506c98:
    // 0x506c98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x506c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x506c9c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x506C9Cu;
    {
        const bool branch_taken_0x506c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506C9Cu;
        // 0x506ca0: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506c9c) {
            ctx->pc = 0x506D20u;
            goto label_506d20;
        }
    }
    ctx->pc = 0x506CA4u;
label_506ca4:
    // 0x506ca4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x506CA4u;
    {
        const bool branch_taken_0x506ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506CA4u;
        // 0x506ca8: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506ca4) {
            ctx->pc = 0x506D20u;
            goto label_506d20;
        }
    }
    ctx->pc = 0x506CACu;
label_506cac:
    // 0x506cac: 0x82220004  lb          $v0, 0x4($s1)
    ctx->pc = 0x506cacu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x506cb0: 0x1840001b  blez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x506CB0u;
    {
        const bool branch_taken_0x506cb0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x506CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506CB0u;
        // 0x506cb4: 0x92230004  lbu         $v1, 0x4($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506cb0) {
            ctx->pc = 0x506D20u;
            goto label_506d20;
        }
    }
    ctx->pc = 0x506CB8u;
    // 0x506cb8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x506cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x506cbc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x506cbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506cc0: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x506cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x506cc4: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x506cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x506cc8: 0x1c400015  bgtz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x506CC8u;
    {
        const bool branch_taken_0x506cc8 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x506CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506CC8u;
        // 0x506ccc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506cc8) {
            ctx->pc = 0x506D20u;
            goto label_506d20;
        }
    }
    ctx->pc = 0x506CD0u;
    // 0x506cd0: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x506cd0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x506cd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x506cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506cd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x506cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506cdc: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x506cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x506ce0: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x506ce0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x506ce4: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x506CE4u;
    SET_GPR_U32(ctx, 31, 0x506CECu);
    ctx->pc = 0x506CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506CE4u;
    // 0x506ce8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x506CE4u, 0x506CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506CECu;
label_506cec:
    // 0x506cec: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x506CECu;
    {
        const bool branch_taken_0x506cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x506cec) {
            ctx->pc = 0x506CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x506CECu;
            // 0x506cf0: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506D04u;
            goto label_506d04;
        }
    }
    ctx->pc = 0x506CF4u;
    // 0x506cf4: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x506CF4u;
    SET_GPR_U32(ctx, 31, 0x506CFCu);
    ctx->pc = 0x506CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506CF4u;
    // 0x506cf8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x506CF4u, 0x506CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506CFCu;
label_506cfc:
    // 0x506cfc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x506cfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506d00: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x506d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_506d04:
    // 0x506d04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x506d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506d08: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x506d08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x506d0c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x506d0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506d10: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x506d10u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x506d14: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x506d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x506d18: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x506D18u;
    SET_GPR_U32(ctx, 31, 0x506D20u);
    ctx->pc = 0x506D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506D18u;
    // 0x506d1c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x506D18u, 0x506D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506D20u;
label_506d20:
    // 0x506d20: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x506d20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_506d24:
    // 0x506d24: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x506d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_506d28:
    // 0x506d28: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x506d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x506d2c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x506d2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x506d30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x506d30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x506d34: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x506d34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x506d38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x506d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x506d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x506D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x506D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506D3Cu;
        // 0x506d40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x506D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x506D44u;
    // 0x506d44: 0x0  nop
    ctx->pc = 0x506d44u;
    // NOP
    // 0x506d48: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x506d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x506d4c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x506d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x506d50: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x506d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x506d54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x506d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506d58: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x506d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x506d5c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x506d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x506d60: 0x26130150  addiu       $s3, $s0, 0x150
    ctx->pc = 0x506d60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x506d64: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x506d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x506d68: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x506d68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x506d6c: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x506D6Cu;
    {
        const bool branch_taken_0x506d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x506D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506D6Cu;
        // 0x506d70: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506d6c) {
            ctx->pc = 0x506EE0u;
            goto label_506ee0;
        }
    }
    ctx->pc = 0x506D74u;
    // 0x506d74: 0x96020150  lhu         $v0, 0x150($s0)
    ctx->pc = 0x506d74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x506d78: 0x8e11031c  lw          $s1, 0x31C($s0)
    ctx->pc = 0x506d78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x506d7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x506d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x506d80: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x506d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x506d84: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x506D84u;
    {
        const bool branch_taken_0x506d84 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x506D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506D84u;
        // 0x506d88: 0xa6020150  sh          $v0, 0x150($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506d84) {
            ctx->pc = 0x506D90u;
            goto label_506d90;
        }
    }
    ctx->pc = 0x506D8Cu;
    // 0x506d8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x506d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_506d90:
    // 0x506d90: 0xa6020150  sh          $v0, 0x150($s0)
    ctx->pc = 0x506d90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 2));
    // 0x506d94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x506d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506d98: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x506D98u;
    SET_GPR_U32(ctx, 31, 0x506DA0u);
    ctx->pc = 0x506D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506D98u;
    // 0x506d9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x506D98u, 0x506DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506DA0u;
label_506da0:
    // 0x506da0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x506da0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x506da4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x506da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x506da8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x506DA8u;
    {
        const bool branch_taken_0x506da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x506DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506DA8u;
        // 0x506dac: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x506da8) {
            ctx->pc = 0x506DE4u;
            goto label_506de4;
        }
    }
    ctx->pc = 0x506DB0u;
    // 0x506db0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x506DB0u;
    {
        const bool branch_taken_0x506db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x506DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506DB0u;
        // 0x506db4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506db0) {
            ctx->pc = 0x506DC8u;
            goto label_506dc8;
        }
    }
    ctx->pc = 0x506DB8u;
    // 0x506db8: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x506DB8u;
    {
        const bool branch_taken_0x506db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x506db8) {
            ctx->pc = 0x506DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x506DB8u;
            // 0x506dbc: 0x92220001  lbu         $v0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506DDCu;
            goto label_506ddc;
        }
    }
    ctx->pc = 0x506DC0u;
    // 0x506dc0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x506DC0u;
    {
        const bool branch_taken_0x506dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x506dc0) {
            ctx->pc = 0x506DF8u;
            goto label_506df8;
        }
    }
    ctx->pc = 0x506DC8u;
label_506dc8:
    // 0x506dc8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x506dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x506dcc: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x506DCCu;
    {
        const bool branch_taken_0x506dcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x506dcc) {
            ctx->pc = 0x506E1Cu;
            goto label_506e1c;
        }
    }
    ctx->pc = 0x506DD4u;
    // 0x506dd4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x506DD4u;
    {
        const bool branch_taken_0x506dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x506dd4) {
            ctx->pc = 0x506DF8u;
            goto label_506df8;
        }
    }
    ctx->pc = 0x506DDCu;
label_506ddc:
    // 0x506ddc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x506DDCu;
    {
        const bool branch_taken_0x506ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506DDCu;
        // 0x506de0: 0x24120007  addiu       $s2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506ddc) {
            ctx->pc = 0x506DECu;
            goto label_506dec;
        }
    }
    ctx->pc = 0x506DE4u;
label_506de4:
    // 0x506de4: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x506de4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x506de8: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x506de8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_506dec:
    // 0x506dec: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x506decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x506df0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x506DF0u;
    {
        const bool branch_taken_0x506df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506DF0u;
        // 0x506df4: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506df0) {
            ctx->pc = 0x506E1Cu;
            goto label_506e1c;
        }
    }
    ctx->pc = 0x506DF8u;
label_506df8:
    // 0x506df8: 0xc1419f0  jal         func_5067C0
    ctx->pc = 0x506DF8u;
    SET_GPR_U32(ctx, 31, 0x506E00u);
    ctx->pc = 0x506DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506DF8u;
    // 0x506dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5067C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5067C0u, 0x506DF8u, 0x506E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506E00u;
label_506e00:
    // 0x506e00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x506e00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506e04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x506e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x506e08: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x506E08u;
    {
        const bool branch_taken_0x506e08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x506E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506E08u;
        // 0x506e0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506e08) {
            ctx->pc = 0x506E18u;
            goto label_506e18;
        }
    }
    ctx->pc = 0x506E10u;
    // 0x506e10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x506E10u;
    {
        const bool branch_taken_0x506e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506E10u;
        // 0x506e14: 0xa2230002  sb          $v1, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506e10) {
            ctx->pc = 0x506E1Cu;
            goto label_506e1c;
        }
    }
    ctx->pc = 0x506E18u;
label_506e18:
    // 0x506e18: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x506e18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
label_506e1c:
    // 0x506e1c: 0x1240002e  beqz        $s2, . + 4 + (0x2E << 2)
    ctx->pc = 0x506E1Cu;
    {
        const bool branch_taken_0x506e1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x506E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506E1Cu;
        // 0x506e20: 0x1210c2  srl         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506e1c) {
            ctx->pc = 0x506ED8u;
            goto label_506ed8;
        }
    }
    ctx->pc = 0x506E24u;
    // 0x506e24: 0x32440007  andi        $a0, $s2, 0x7
    ctx->pc = 0x506e24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)7);
    // 0x506e28: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x506e28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x506e2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x506e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x506e30: 0x90430058  lbu         $v1, 0x58($v0)
    ctx->pc = 0x506e30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x506e34: 0x852004  sllv        $a0, $a1, $a0
    ctx->pc = 0x506e34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x506e38: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x506e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x506e3c: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x506E3Cu;
    {
        const bool branch_taken_0x506e3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x506E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506E3Cu;
        // 0x506e40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506e3c) {
            ctx->pc = 0x506E5Cu;
            goto label_506e5c;
        }
    }
    ctx->pc = 0x506E44u;
    // 0x506e44: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x506e44u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x506e48: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x506e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x506e4c: 0x90430058  lbu         $v1, 0x58($v0)
    ctx->pc = 0x506e4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x506e50: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x506e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x506e54: 0x5465001c  bnel        $v1, $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x506E54u;
    {
        const bool branch_taken_0x506e54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x506e54) {
            ctx->pc = 0x506E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x506E54u;
            // 0x506e58: 0x86620000  lh          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506EC8u;
            goto label_506ec8;
        }
    }
    ctx->pc = 0x506E5Cu;
label_506e5c:
    // 0x506e5c: 0x86020b9a  lh          $v0, 0xB9A($s0)
    ctx->pc = 0x506e5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2970)));
    // 0x506e60: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x506e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x506e64: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x506e64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x506e68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x506e68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x506e6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x506e6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506e70: 0x0  nop
    ctx->pc = 0x506e70u;
    // NOP
    // 0x506e74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x506e74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x506e78: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x506e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x506e7c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x506e7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x506e80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x506e80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x506e84: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x506e84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x506e88: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x506e88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x506e8c: 0x0  nop
    ctx->pc = 0x506e8cu;
    // NOP
    // 0x506e90: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x506E90u;
    {
        const bool branch_taken_0x506e90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x506E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506E90u;
        // 0x506e94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506e90) {
            ctx->pc = 0x506ED8u;
            goto label_506ed8;
        }
    }
    ctx->pc = 0x506E98u;
    // 0x506e98: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x506e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x506e9c: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x506e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x506ea0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x506ea0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x506ea4: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x506EA4u;
    {
        const bool branch_taken_0x506ea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x506EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506EA4u;
        // 0x506ea8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506ea4) {
            ctx->pc = 0x506EB8u;
            goto label_506eb8;
        }
    }
    ctx->pc = 0x506EACu;
    // 0x506eac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x506eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x506eb0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x506EB0u;
    {
        const bool branch_taken_0x506eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506EB0u;
        // 0x506eb4: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506eb0) {
            ctx->pc = 0x506ED8u;
            goto label_506ed8;
        }
    }
    ctx->pc = 0x506EB8u;
label_506eb8:
    // 0x506eb8: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x506EB8u;
    {
        const bool branch_taken_0x506eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x506eb8) {
            ctx->pc = 0x506EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x506EB8u;
            // 0x506ebc: 0xa2250002  sb          $a1, 0x2($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506ED8u;
            goto label_506ed8;
        }
    }
    ctx->pc = 0x506EC0u;
    // 0x506ec0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x506EC0u;
    {
        const bool branch_taken_0x506ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506EC0u;
        // 0x506ec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506ec0) {
            ctx->pc = 0x506EDCu;
            goto label_506edc;
        }
    }
    ctx->pc = 0x506EC8u;
label_506ec8:
    // 0x506ec8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x506EC8u;
    {
        const bool branch_taken_0x506ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x506ec8) {
            ctx->pc = 0x506ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x506EC8u;
            // 0x506ecc: 0xa2650002  sb          $a1, 0x2($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x506EE0u;
            goto label_506ee0;
        }
    }
    ctx->pc = 0x506ED0u;
    // 0x506ed0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x506ED0u;
    {
        const bool branch_taken_0x506ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506ED0u;
        // 0x506ed4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506ed0) {
            ctx->pc = 0x506EE4u;
            goto label_506ee4;
        }
    }
    ctx->pc = 0x506ED8u;
label_506ed8:
    // 0x506ed8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x506ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_506edc:
    // 0x506edc: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x506edcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
label_506ee0:
    // 0x506ee0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x506ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_506ee4:
    // 0x506ee4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x506ee4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506ee8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x506ee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x506eec: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x506eecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x506ef0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x506ef0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x506ef4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x506ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x506ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x506EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x506EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506EF8u;
        // 0x506efc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x506EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x506F00u;
}
