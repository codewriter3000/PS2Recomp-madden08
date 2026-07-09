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

// Function: sub_00222288
// Address: 0x222288 - 0x2224f8
void sub_00222288_0x222288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222288_0x222288");
#endif

    switch (ctx->pc) {
        case 0x2222f4u: goto label_2222f4;
        case 0x222308u: goto label_222308;
        case 0x222420u: goto label_222420;
        case 0x222444u: goto label_222444;
        case 0x222480u: goto label_222480;
        case 0x222494u: goto label_222494;
        case 0x2224bcu: goto label_2224bc;
        default: break;
    }

    ctx->pc = 0x222288u;

    // 0x222288: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x222288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x22228c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22228cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222290: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x222290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x222294: 0x24a52880  addiu       $a1, $a1, 0x2880
    ctx->pc = 0x222294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10368));
    // 0x222298: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x222298u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22229c: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x22229cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x2222a0: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x2222a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x2222a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2222a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2222a8: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x2222a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x2222ac: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2222acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2222b0: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x2222b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x2222b4: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x2222b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2222b8: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x2222b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x2222bc: 0x27a80094  addiu       $t0, $sp, 0x94
    ctx->pc = 0x2222bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2222c0: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x2222c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x2222c4: 0x27a90098  addiu       $t1, $sp, 0x98
    ctx->pc = 0x2222c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2222c8: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x2222c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x2222cc: 0x27aa009c  addiu       $t2, $sp, 0x9C
    ctx->pc = 0x2222ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2222d0: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x2222d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x2222d4: 0x27ab00a0  addiu       $t3, $sp, 0xA0
    ctx->pc = 0x2222d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2222d8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x2222d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x2222dc: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x2222dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x2222e0: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x2222e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x2222e4: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x2222e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x2222e8: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x2222e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x2222ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2222ECu;
    SET_GPR_U32(ctx, 31, 0x2222F4u);
    ctx->pc = 0x2222F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2222ECu;
    // 0x2222f0: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2222ECu, 0x2222F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2222F4u;
label_2222f4:
    // 0x2222f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2222f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2222f8: 0x16000072  bnez        $s0, . + 4 + (0x72 << 2)
    ctx->pc = 0x2222F8u;
    {
        const bool branch_taken_0x2222f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2222FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2222F8u;
        // 0x2222fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2222f8) {
            ctx->pc = 0x2224C4u;
            goto label_2224c4;
        }
    }
    ctx->pc = 0x222300u;
    // 0x222300: 0xc19e7a2  jal         func_679E88
    ctx->pc = 0x222300u;
    SET_GPR_U32(ctx, 31, 0x222308u);
    ctx->pc = 0x222304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222300u;
    // 0x222304: 0x27c40020  addiu       $a0, $fp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679E88u, 0x222300u, 0x222308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222308u;
label_222308:
    // 0x222308: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22230c: 0x1600006d  bnez        $s0, . + 4 + (0x6D << 2)
    ctx->pc = 0x22230Cu;
    {
        const bool branch_taken_0x22230c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x222310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22230Cu;
        // 0x222310: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22230c) {
            ctx->pc = 0x2224C4u;
            goto label_2224c4;
        }
    }
    ctx->pc = 0x222314u;
    // 0x222314: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x222314u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x222318: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x222318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x22231c: 0x8fa80094  lw          $t0, 0x94($sp)
    ctx->pc = 0x22231cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x222320: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x222320u;
    {
        const bool branch_taken_0x222320 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x222320) {
            ctx->pc = 0x222324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222320u;
            // 0x222324: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x222328u;
            goto label_222328;
        }
    }
    ctx->pc = 0x222328u;
label_222328:
    // 0x222328: 0x66040  sll         $t4, $a2, 1
    ctx->pc = 0x222328u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x22232c: 0x8fa70098  lw          $a3, 0x98($sp)
    ctx->pc = 0x22232cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x222330: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x222330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x222334: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x222334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x222338: 0x1866021  addu        $t4, $t4, $a2
    ctx->pc = 0x222338u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x22233c: 0x8fd90000  lw          $t9, 0x0($fp)
    ctx->pc = 0x22233cu;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x222340: 0x1836021  addu        $t4, $t4, $v1
    ctx->pc = 0x222340u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x222344: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x222344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x222348: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x222348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x22234c: 0x1876021  addu        $t4, $t4, $a3
    ctx->pc = 0x22234cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
    // 0x222350: 0x1826021  addu        $t4, $t4, $v0
    ctx->pc = 0x222350u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x222354: 0xafc60024  sw          $a2, 0x24($fp)
    ctx->pc = 0x222354u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 6));
    // 0x222358: 0x1836021  addu        $t4, $t4, $v1
    ctx->pc = 0x222358u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x22235c: 0xafc80028  sw          $t0, 0x28($fp)
    ctx->pc = 0x22235cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 40), GPR_U32(ctx, 8));
    // 0x222360: 0x184001b  divu        $zero, $t4, $a0
    ctx->pc = 0x222360u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x222364: 0xafc7002c  sw          $a3, 0x2C($fp)
    ctx->pc = 0x222364u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 44), GPR_U32(ctx, 7));
    // 0x222368: 0xafc30030  sw          $v1, 0x30($fp)
    ctx->pc = 0x222368u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 3));
    // 0x22236c: 0x27c20048  addiu       $v0, $fp, 0x48
    ctx->pc = 0x22236cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 72));
    // 0x222370: 0x27c9004c  addiu       $t1, $fp, 0x4C
    ctx->pc = 0x222370u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), 76));
    // 0x222374: 0x27ca0050  addiu       $t2, $fp, 0x50
    ctx->pc = 0x222374u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
    // 0x222378: 0x27cb0054  addiu       $t3, $fp, 0x54
    ctx->pc = 0x222378u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 84));
    // 0x22237c: 0x27cd0058  addiu       $t5, $fp, 0x58
    ctx->pc = 0x22237cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 88));
    // 0x222380: 0x27ce005c  addiu       $t6, $fp, 0x5C
    ctx->pc = 0x222380u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 92));
    // 0x222384: 0x27cf0060  addiu       $t7, $fp, 0x60
    ctx->pc = 0x222384u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    // 0x222388: 0x27d00064  addiu       $s0, $fp, 0x64
    ctx->pc = 0x222388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 100));
    // 0x22238c: 0x27d8001c  addiu       $t8, $fp, 0x1C
    ctx->pc = 0x22238cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 30), 28));
    // 0x222390: 0x27d10068  addiu       $s1, $fp, 0x68
    ctx->pc = 0x222390u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 104));
    // 0x222394: 0x27d2006c  addiu       $s2, $fp, 0x6C
    ctx->pc = 0x222394u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 108));
    // 0x222398: 0x27d30070  addiu       $s3, $fp, 0x70
    ctx->pc = 0x222398u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
    // 0x22239c: 0x27d40074  addiu       $s4, $fp, 0x74
    ctx->pc = 0x22239cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 116));
    // 0x2223a0: 0x27d50078  addiu       $s5, $fp, 0x78
    ctx->pc = 0x2223a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 120));
    // 0x2223a4: 0x27d6007c  addiu       $s6, $fp, 0x7C
    ctx->pc = 0x2223a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 124));
    // 0x2223a8: 0x27d70080  addiu       $s7, $fp, 0x80
    ctx->pc = 0x2223a8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 30), 128));
    // 0x2223ac: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x2223acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x2223b0: 0xafaa0010  sw          $t2, 0x10($sp)
    ctx->pc = 0x2223b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
    // 0x2223b4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2223b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2223b8: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x2223b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x2223bc: 0x24a52900  addiu       $a1, $a1, 0x2900
    ctx->pc = 0x2223bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10496));
    // 0x2223c0: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x2223c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x2223c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2223c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2223c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2223c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2223cc: 0x27c60004  addiu       $a2, $fp, 0x4
    ctx->pc = 0x2223ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x2223d0: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x2223d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x2223d4: 0x27c7000c  addiu       $a3, $fp, 0xC
    ctx->pc = 0x2223d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x2223d8: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x2223d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x2223dc: 0x27c80038  addiu       $t0, $fp, 0x38
    ctx->pc = 0x2223dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 56));
    // 0x2223e0: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x2223e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x2223e4: 0x27c9003c  addiu       $t1, $fp, 0x3C
    ctx->pc = 0x2223e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), 60));
    // 0x2223e8: 0xafb10040  sw          $s1, 0x40($sp)
    ctx->pc = 0x2223e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 17));
    // 0x2223ec: 0x27ca0040  addiu       $t2, $fp, 0x40
    ctx->pc = 0x2223ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
    // 0x2223f0: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x2223f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
    // 0x2223f4: 0x27cb0044  addiu       $t3, $fp, 0x44
    ctx->pc = 0x2223f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 68));
    // 0x2223f8: 0xafb30050  sw          $s3, 0x50($sp)
    ctx->pc = 0x2223f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 19));
    // 0x2223fc: 0xafb40058  sw          $s4, 0x58($sp)
    ctx->pc = 0x2223fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 20));
    // 0x222400: 0xafb50060  sw          $s5, 0x60($sp)
    ctx->pc = 0x222400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 21));
    // 0x222404: 0xafb60068  sw          $s6, 0x68($sp)
    ctx->pc = 0x222404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 22));
    // 0x222408: 0xafb70070  sw          $s7, 0x70($sp)
    ctx->pc = 0x222408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 23));
    // 0x22240c: 0xafb80078  sw          $t8, 0x78($sp)
    ctx->pc = 0x22240cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 24));
    // 0x222410: 0xafb90080  sw          $t9, 0x80($sp)
    ctx->pc = 0x222410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 25));
    // 0x222414: 0x6012  mflo        $t4
    ctx->pc = 0x222414u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x222418: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222418u;
    SET_GPR_U32(ctx, 31, 0x222420u);
    ctx->pc = 0x22241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222418u;
    // 0x22241c: 0xafcc0034  sw          $t4, 0x34($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222418u, 0x222420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222420u;
label_222420:
    // 0x222420: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222424: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x222424u;
    {
        const bool branch_taken_0x222424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x222428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222424u;
        // 0x222428: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222424) {
            ctx->pc = 0x2224C4u;
            goto label_2224c4;
        }
    }
    ctx->pc = 0x22242Cu;
    // 0x22242c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22242cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222430: 0x8fc70000  lw          $a3, 0x0($fp)
    ctx->pc = 0x222430u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x222434: 0x24a52ab0  addiu       $a1, $a1, 0x2AB0
    ctx->pc = 0x222434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10928));
    // 0x222438: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22243c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22243Cu;
    SET_GPR_U32(ctx, 31, 0x222444u);
    ctx->pc = 0x222440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22243Cu;
    // 0x222440: 0x27c60018  addiu       $a2, $fp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22243Cu, 0x222444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222444u;
label_222444:
    // 0x222444: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222448: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x222448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x22244c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22244Cu;
    {
        const bool branch_taken_0x22244c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x222450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22244Cu;
        // 0x222450: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22244c) {
            ctx->pc = 0x22245Cu;
            goto label_22245c;
        }
    }
    ctx->pc = 0x222454u;
    // 0x222454: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x222454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222458: 0xafc20018  sw          $v0, 0x18($fp)
    ctx->pc = 0x222458u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 2));
label_22245c:
    // 0x22245c: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x22245Cu;
    {
        const bool branch_taken_0x22245c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x222460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22245Cu;
        // 0x222460: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22245c) {
            ctx->pc = 0x2224C4u;
            goto label_2224c4;
        }
    }
    ctx->pc = 0x222464u;
    // 0x222464: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222464u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222468: 0x8fc80004  lw          $t0, 0x4($fp)
    ctx->pc = 0x222468u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x22246c: 0x24a52ae8  addiu       $a1, $a1, 0x2AE8
    ctx->pc = 0x22246cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10984));
    // 0x222470: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222474: 0x27c60084  addiu       $a2, $fp, 0x84
    ctx->pc = 0x222474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 132));
    // 0x222478: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222478u;
    SET_GPR_U32(ctx, 31, 0x222480u);
    ctx->pc = 0x22247Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222478u;
    // 0x22247c: 0x27c70088  addiu       $a3, $fp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222478u, 0x222480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222480u;
label_222480:
    // 0x222480: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x222480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222484: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x222484u;
    {
        const bool branch_taken_0x222484 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x222488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222484u;
        // 0x222488: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222484) {
            ctx->pc = 0x2224C4u;
            goto label_2224c4;
        }
    }
    ctx->pc = 0x22248Cu;
    // 0x22248c: 0xc199d88  jal         func_667620
    ctx->pc = 0x22248Cu;
    SET_GPR_U32(ctx, 31, 0x222494u);
    ctx->pc = 0x222490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22248Cu;
    // 0x222490: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667620u, 0x22248Cu, 0x222494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222494u;
label_222494:
    // 0x222494: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x222494u;
    {
        const bool branch_taken_0x222494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x222498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222494u;
        // 0x222498: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222494) {
            ctx->pc = 0x2224A4u;
            goto label_2224a4;
        }
    }
    ctx->pc = 0x22249Cu;
    // 0x22249c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22249Cu;
    {
        const bool branch_taken_0x22249c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2224A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22249Cu;
        // 0x2224a0: 0xafc20014  sw          $v0, 0x14($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22249c) {
            ctx->pc = 0x2224A8u;
            goto label_2224a8;
        }
    }
    ctx->pc = 0x2224A4u;
label_2224a4:
    // 0x2224a4: 0xafc00014  sw          $zero, 0x14($fp)
    ctx->pc = 0x2224a4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
label_2224a8:
    // 0x2224a8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2224A8u;
    {
        const bool branch_taken_0x2224a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2224ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2224A8u;
        // 0x2224ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2224a8) {
            ctx->pc = 0x2224C4u;
            goto label_2224c4;
        }
    }
    ctx->pc = 0x2224B0u;
    // 0x2224b0: 0x8fc50084  lw          $a1, 0x84($fp)
    ctx->pc = 0x2224b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 132)));
    // 0x2224b4: 0xc18f3b4  jal         func_63CED0
    ctx->pc = 0x2224B4u;
    SET_GPR_U32(ctx, 31, 0x2224BCu);
    ctx->pc = 0x2224B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2224B4u;
    // 0x2224b8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CED0u, 0x2224B4u, 0x2224BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2224BCu;
label_2224bc:
    // 0x2224bc: 0xafc20010  sw          $v0, 0x10($fp)
    ctx->pc = 0x2224bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 2));
    // 0x2224c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2224c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2224c4:
    // 0x2224c4: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x2224c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2224c8: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x2224c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2224cc: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x2224ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2224d0: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x2224d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2224d4: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x2224d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2224d8: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x2224d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2224dc: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x2224dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2224e0: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x2224e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2224e4: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x2224e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2224e8: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x2224e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2224ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2224ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2224F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2224ECu;
        // 0x2224f0: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2224ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2224F4u;
    // 0x2224f4: 0x0  nop
    ctx->pc = 0x2224f4u;
    // NOP
}
