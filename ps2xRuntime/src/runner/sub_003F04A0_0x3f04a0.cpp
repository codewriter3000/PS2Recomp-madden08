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

// Function: sub_003F04A0
// Address: 0x3f04a0 - 0x3f06f8
void sub_003F04A0_0x3f04a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F04A0_0x3f04a0");
#endif

    switch (ctx->pc) {
        case 0x3f0510u: goto label_3f0510;
        case 0x3f0570u: goto label_3f0570;
        case 0x3f0584u: goto label_3f0584;
        case 0x3f05b4u: goto label_3f05b4;
        case 0x3f05ecu: goto label_3f05ec;
        case 0x3f062cu: goto label_3f062c;
        case 0x3f0648u: goto label_3f0648;
        case 0x3f0678u: goto label_3f0678;
        case 0x3f069cu: goto label_3f069c;
        case 0x3f06b4u: goto label_3f06b4;
        default: break;
    }

    ctx->pc = 0x3f04a0u;

    // 0x3f04a0: 0x27bdfb80  addiu       $sp, $sp, -0x480
    ctx->pc = 0x3f04a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966144));
    // 0x3f04a4: 0x7fb20450  sq          $s2, 0x450($sp)
    ctx->pc = 0x3f04a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 18));
    // 0x3f04a8: 0x7fb30440  sq          $s3, 0x440($sp)
    ctx->pc = 0x3f04a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 19));
    // 0x3f04ac: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3f04acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f04b0: 0x7fb40430  sq          $s4, 0x430($sp)
    ctx->pc = 0x3f04b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 20));
    // 0x3f04b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3f04b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f04b8: 0x7fb50420  sq          $s5, 0x420($sp)
    ctx->pc = 0x3f04b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 21));
    // 0x3f04bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3f04bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f04c0: 0x7fb00470  sq          $s0, 0x470($sp)
    ctx->pc = 0x3f04c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 16));
    // 0x3f04c4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3f04c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f04c8: 0x7fb10460  sq          $s1, 0x460($sp)
    ctx->pc = 0x3f04c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 17));
    // 0x3f04cc: 0xffbf0410  sd          $ra, 0x410($sp)
    ctx->pc = 0x3f04ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1040), GPR_U64(ctx, 31));
    // 0x3f04d0: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x3f04d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x3f04d4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3f04d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3f04d8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x3F04D8u;
    {
        const bool branch_taken_0x3f04d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F04DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F04D8u;
        // 0x3f04dc: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f04d8) {
            ctx->pc = 0x3F05A0u;
            goto label_3f05a0;
        }
    }
    ctx->pc = 0x3F04E0u;
    // 0x3f04e0: 0x8e830030  lw          $v1, 0x30($s4)
    ctx->pc = 0x3f04e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x3f04e4: 0x24070094  addiu       $a3, $zero, 0x94
    ctx->pc = 0x3f04e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x3f04e8: 0x8e840044  lw          $a0, 0x44($s4)
    ctx->pc = 0x3f04e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
    // 0x3f04ec: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F04ECu;
    {
        const bool branch_taken_0x3f04ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f04ec) {
            ctx->pc = 0x3F04F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F04ECu;
            // 0x3f04f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F04F4u;
            goto label_3f04f4;
        }
    }
    ctx->pc = 0x3F04F4u;
label_3f04f4:
    // 0x3f04f4: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x3f04f4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x3f04f8: 0x8e86002c  lw          $a2, 0x2C($s4)
    ctx->pc = 0x3f04f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x3f04fc: 0x1010  mfhi        $v0
    ctx->pc = 0x3f04fcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3f0500: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x3f0500u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f0504: 0xc28821  addu        $s1, $a2, $v0
    ctx->pc = 0x3f0504u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x3f0508: 0xc0f6ae6  jal         func_3DAB98
    ctx->pc = 0x3F0508u;
    SET_GPR_U32(ctx, 31, 0x3F0510u);
    ctx->pc = 0x3F050Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0508u;
    // 0x3f050c: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3F0508u, 0x3F0510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0510u;
label_3f0510:
    // 0x3f0510: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f0510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0514: 0x12000068  beqz        $s0, . + 4 + (0x68 << 2)
    ctx->pc = 0x3F0514u;
    {
        const bool branch_taken_0x3f0514 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0514u;
        // 0x3f0518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0514) {
            ctx->pc = 0x3F06B8u;
            goto label_3f06b8;
        }
    }
    ctx->pc = 0x3F051Cu;
    // 0x3f051c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x3f051cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x3f0520: 0x1262000d  beq         $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3F0520u;
    {
        const bool branch_taken_0x3f0520 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F0524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0520u;
        // 0x3f0524: 0x2a62ffff  slti        $v0, $s3, -0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4294967295) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0520) {
            ctx->pc = 0x3F0558u;
            goto label_3f0558;
        }
    }
    ctx->pc = 0x3F0528u;
    // 0x3f0528: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F0528u;
    {
        const bool branch_taken_0x3f0528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0528u;
        // 0x3f052c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0528) {
            ctx->pc = 0x3F0540u;
            goto label_3f0540;
        }
    }
    ctx->pc = 0x3F0530u;
    // 0x3f0530: 0x12620011  beq         $s3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3F0530u;
    {
        const bool branch_taken_0x3f0530 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0530u;
        // 0x3f0534: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0530) {
            ctx->pc = 0x3F0578u;
            goto label_3f0578;
        }
    }
    ctx->pc = 0x3F0538u;
    // 0x3f0538: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3F0538u;
    {
        const bool branch_taken_0x3f0538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0538u;
        // 0x3f053c: 0x9622007c  lhu         $v0, 0x7C($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0538) {
            ctx->pc = 0x3F058Cu;
            goto label_3f058c;
        }
    }
    ctx->pc = 0x3F0540u;
label_3f0540:
    // 0x3f0540: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f0540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f0544: 0x56620011  bnel        $s3, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3F0544u;
    {
        const bool branch_taken_0x3f0544 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f0544) {
            ctx->pc = 0x3F0548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0544u;
            // 0x3f0548: 0x9622007c  lhu         $v0, 0x7C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F058Cu;
            goto label_3f058c;
        }
    }
    ctx->pc = 0x3F054Cu;
    // 0x3f054c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f054cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f0550: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3F0550u;
    {
        const bool branch_taken_0x3f0550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0550u;
        // 0x3f0554: 0x8e070004  lw          $a3, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0550) {
            ctx->pc = 0x3F0560u;
            goto label_3f0560;
        }
    }
    ctx->pc = 0x3F0558u;
label_3f0558:
    // 0x3f0558: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f0558u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f055c: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x3f055cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3f0560:
    // 0x3f0560: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3f0560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0564: 0x24c61918  addiu       $a2, $a2, 0x1918
    ctx->pc = 0x3f0564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6424));
    // 0x3f0568: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3F0568u;
    SET_GPR_U32(ctx, 31, 0x3F0570u);
    ctx->pc = 0x3F056Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0568u;
    // 0x3f056c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3F0568u, 0x3F0570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0570u;
label_3f0570:
    // 0x3f0570: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x3F0570u;
    {
        const bool branch_taken_0x3f0570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0570u;
        // 0x3f0574: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0570) {
            ctx->pc = 0x3F06B8u;
            goto label_3f06b8;
        }
    }
    ctx->pc = 0x3F0578u;
label_3f0578:
    // 0x3f0578: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f0578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f057c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3F057Cu;
    SET_GPR_U32(ctx, 31, 0x3F0584u);
    ctx->pc = 0x3F0580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F057Cu;
    // 0x3f0580: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3F057Cu, 0x3F0584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0584u;
label_3f0584:
    // 0x3f0584: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x3F0584u;
    {
        const bool branch_taken_0x3f0584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0584u;
        // 0x3f0588: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0584) {
            ctx->pc = 0x3F06B8u;
            goto label_3f06b8;
        }
    }
    ctx->pc = 0x3F058Cu;
label_3f058c:
    // 0x3f058c: 0x2a440401  slti        $a0, $s2, 0x401
    ctx->pc = 0x3f058cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x3f0590: 0x24030400  addiu       $v1, $zero, 0x400
    ctx->pc = 0x3f0590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3f0594: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x3f0594u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f0598: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F0598u;
    {
        const bool branch_taken_0x3f0598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0598u;
        // 0x3f059c: 0x64900a  movz        $s2, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0598) {
            ctx->pc = 0x3F05A8u;
            goto label_3f05a8;
        }
    }
    ctx->pc = 0x3F05A0u;
label_3f05a0:
    // 0x3f05a0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x3F05A0u;
    {
        const bool branch_taken_0x3f05a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F05A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F05A0u;
        // 0x3f05a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f05a0) {
            ctx->pc = 0x3F06B8u;
            goto label_3f06b8;
        }
    }
    ctx->pc = 0x3F05A8u;
label_3f05a8:
    // 0x3f05a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3f05a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f05ac: 0xc0fbc8a  jal         func_3EF228
    ctx->pc = 0x3F05ACu;
    SET_GPR_U32(ctx, 31, 0x3F05B4u);
    ctx->pc = 0x3F05B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F05ACu;
    // 0x3f05b0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF228u, 0x3F05ACu, 0x3F05B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F05B4u;
label_3f05b4:
    // 0x3f05b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f05b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f05b8: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F05B8u;
    {
        const bool branch_taken_0x3f05b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F05BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F05B8u;
        // 0x3f05bc: 0x3c027e72  lui         $v0, 0x7E72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32370 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f05b8) {
            ctx->pc = 0x3F05CCu;
            goto label_3f05cc;
        }
    }
    ctx->pc = 0x3F05C0u;
    // 0x3f05c0: 0x34426177  ori         $v0, $v0, 0x6177
    ctx->pc = 0x3f05c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24951);
    // 0x3f05c4: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3F05C4u;
    {
        const bool branch_taken_0x3f05c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F05C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F05C4u;
        // 0x3f05c8: 0x3c027e72  lui         $v0, 0x7E72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32370 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f05c4) {
            ctx->pc = 0x3F05F4u;
            goto label_3f05f4;
        }
    }
    ctx->pc = 0x3F05CCu;
label_3f05cc:
    // 0x3f05cc: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3f05ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3f05d0: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x3f05d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x3f05d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f05d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f05d8: 0x24e717e0  addiu       $a3, $a3, 0x17E0
    ctx->pc = 0x3f05d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6112));
    // 0x3f05dc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3f05dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f05e0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3f05e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f05e4: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F05E4u;
    SET_GPR_U32(ctx, 31, 0x3F05ECu);
    ctx->pc = 0x3F05E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F05E4u;
    // 0x3f05e8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F05E4u, 0x3F05ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F05ECu;
label_3f05ec:
    // 0x3f05ec: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x3F05ECu;
    {
        const bool branch_taken_0x3f05ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F05F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F05ECu;
        // 0x3f05f0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f05ec) {
            ctx->pc = 0x3F06B8u;
            goto label_3f06b8;
        }
    }
    ctx->pc = 0x3F05F4u;
label_3f05f4:
    // 0x3f05f4: 0x34426e6b  ori         $v0, $v0, 0x6E6B
    ctx->pc = 0x3f05f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28267);
    // 0x3f05f8: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F05F8u;
    {
        const bool branch_taken_0x3f05f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F05FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F05F8u;
        // 0x3f05fc: 0x3c027e70  lui         $v0, 0x7E70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32368 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f05f8) {
            ctx->pc = 0x3F0608u;
            goto label_3f0608;
        }
    }
    ctx->pc = 0x3F0600u;
    // 0x3f0600: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3F0600u;
    {
        const bool branch_taken_0x3f0600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0600u;
        // 0x3f0604: 0x8e070004  lw          $a3, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0600) {
            ctx->pc = 0x3F0618u;
            goto label_3f0618;
        }
    }
    ctx->pc = 0x3F0608u;
label_3f0608:
    // 0x3f0608: 0x34427473  ori         $v0, $v0, 0x7473
    ctx->pc = 0x3f0608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29811);
    // 0x3f060c: 0x16220010  bne         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3F060Cu;
    {
        const bool branch_taken_0x3f060c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F0610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F060Cu;
        // 0x3f0610: 0x3c027e6e  lui         $v0, 0x7E6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32366 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f060c) {
            ctx->pc = 0x3F0650u;
            goto label_3f0650;
        }
    }
    ctx->pc = 0x3F0614u;
    // 0x3f0614: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x3f0614u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3f0618:
    // 0x3f0618: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f0618u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f061c: 0x24c61918  addiu       $a2, $a2, 0x1918
    ctx->pc = 0x3f061cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6424));
    // 0x3f0620: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f0620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0624: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3F0624u;
    SET_GPR_U32(ctx, 31, 0x3F062Cu);
    ctx->pc = 0x3F0628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0624u;
    // 0x3f0628: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3F0624u, 0x3F062Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F062Cu;
label_3f062c:
    // 0x3f062c: 0x3c057e6e  lui         $a1, 0x7E6E
    ctx->pc = 0x3f062cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32366 << 16));
    // 0x3f0630: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x3f0630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x3f0634: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f0634u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0638: 0x34a5756d  ori         $a1, $a1, 0x756D
    ctx->pc = 0x3f0638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30061);
    // 0x3f063c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3f063cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0640: 0xc0fb294  jal         func_3ECA50
    ctx->pc = 0x3F0640u;
    SET_GPR_U32(ctx, 31, 0x3F0648u);
    ctx->pc = 0x3F0644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0640u;
    // 0x3f0644: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ECA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ECA50u, 0x3F0640u, 0x3F0648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0648u;
label_3f0648:
    // 0x3f0648: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x3F0648u;
    {
        const bool branch_taken_0x3f0648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0648u;
        // 0x3f064c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0648) {
            ctx->pc = 0x3F06B8u;
            goto label_3f06b8;
        }
    }
    ctx->pc = 0x3F0650u;
label_3f0650:
    // 0x3f0650: 0x3442616d  ori         $v0, $v0, 0x616D
    ctx->pc = 0x3f0650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24941);
    // 0x3f0654: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3F0654u;
    {
        const bool branch_taken_0x3f0654 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F0658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0654u;
        // 0x3f0658: 0x3c070010  lui         $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0654) {
            ctx->pc = 0x3F0680u;
            goto label_3f0680;
        }
    }
    ctx->pc = 0x3F065Cu;
    // 0x3f065c: 0x3c057e73  lui         $a1, 0x7E73
    ctx->pc = 0x3f065cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32371 << 16));
    // 0x3f0660: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x3f0660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x3f0664: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f0664u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0668: 0x2608000c  addiu       $t0, $s0, 0xC
    ctx->pc = 0x3f0668u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3f066c: 0x34a57472  ori         $a1, $a1, 0x7472
    ctx->pc = 0x3f066cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29810);
    // 0x3f0670: 0xc0fb294  jal         func_3ECA50
    ctx->pc = 0x3F0670u;
    SET_GPR_U32(ctx, 31, 0x3F0678u);
    ctx->pc = 0x3F0674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0670u;
    // 0x3f0674: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ECA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ECA50u, 0x3F0670u, 0x3F0678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0678u;
label_3f0678:
    // 0x3f0678: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3F0678u;
    {
        const bool branch_taken_0x3f0678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0678u;
        // 0x3f067c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0678) {
            ctx->pc = 0x3F06B8u;
            goto label_3f06b8;
        }
    }
    ctx->pc = 0x3F0680u;
label_3f0680:
    // 0x3f0680: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x3f0680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x3f0684: 0x24e717e0  addiu       $a3, $a3, 0x17E0
    ctx->pc = 0x3f0684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 6112));
    // 0x3f0688: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3f0688u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f068c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f068cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0690: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f0690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0694: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0694u;
    SET_GPR_U32(ctx, 31, 0x3F069Cu);
    ctx->pc = 0x3F0698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0694u;
    // 0x3f0698: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0694u, 0x3F069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F069Cu;
label_3f069c:
    // 0x3f069c: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x3f069cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x3f06a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3f06a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f06a4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f06a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f06a8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3f06a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f06ac: 0xc0fb294  jal         func_3ECA50
    ctx->pc = 0x3F06ACu;
    SET_GPR_U32(ctx, 31, 0x3F06B4u);
    ctx->pc = 0x3F06B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F06ACu;
    // 0x3f06b0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ECA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ECA50u, 0x3F06ACu, 0x3F06B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F06B4u;
label_3f06b4:
    // 0x3f06b4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x3f06b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3f06b8:
    // 0x3f06b8: 0x7bb00470  lq          $s0, 0x470($sp)
    ctx->pc = 0x3f06b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x3f06bc: 0x7bb10460  lq          $s1, 0x460($sp)
    ctx->pc = 0x3f06bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x3f06c0: 0x7bb20450  lq          $s2, 0x450($sp)
    ctx->pc = 0x3f06c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x3f06c4: 0x7bb30440  lq          $s3, 0x440($sp)
    ctx->pc = 0x3f06c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x3f06c8: 0x7bb40430  lq          $s4, 0x430($sp)
    ctx->pc = 0x3f06c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x3f06cc: 0x7bb50420  lq          $s5, 0x420($sp)
    ctx->pc = 0x3f06ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x3f06d0: 0xdfbf0410  ld          $ra, 0x410($sp)
    ctx->pc = 0x3f06d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x3f06d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F06D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F06D4u;
        // 0x3f06d8: 0x27bd0480  addiu       $sp, $sp, 0x480 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F06D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F06DCu;
    // 0x3f06dc: 0x0  nop
    ctx->pc = 0x3f06dcu;
    // NOP
    // 0x3f06e0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3f06e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3f06e4: 0x0  nop
    ctx->pc = 0x3f06e4u;
    // NOP
    // 0x3f06e8: 0x2402fff3  addiu       $v0, $zero, -0xD
    ctx->pc = 0x3f06e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
    // 0x3f06ec: 0x0  nop
    ctx->pc = 0x3f06ecu;
    // NOP
    // 0x3f06f0: 0x0  nop
    ctx->pc = 0x3f06f0u;
    // NOP
    // 0x3f06f4: 0x0  nop
    ctx->pc = 0x3f06f4u;
    // NOP
}
