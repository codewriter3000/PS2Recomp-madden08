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

// Function: sub_006C0488
// Address: 0x6c0488 - 0x6c0630
void sub_006C0488_0x6c0488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C0488_0x6c0488");
#endif

    switch (ctx->pc) {
        case 0x6c04bcu: goto label_6c04bc;
        case 0x6c0508u: goto label_6c0508;
        case 0x6c0544u: goto label_6c0544;
        case 0x6c056cu: goto label_6c056c;
        case 0x6c057cu: goto label_6c057c;
        case 0x6c058cu: goto label_6c058c;
        case 0x6c0598u: goto label_6c0598;
        case 0x6c05b4u: goto label_6c05b4;
        case 0x6c05c4u: goto label_6c05c4;
        case 0x6c05d4u: goto label_6c05d4;
        case 0x6c05e4u: goto label_6c05e4;
        default: break;
    }

    ctx->pc = 0x6c0488u;

    // 0x6c0488: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x6c0488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x6c048c: 0xa780ba98  sh          $zero, -0x4568($gp)
    ctx->pc = 0x6c048cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949528), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c0490: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x6c0490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x6c0494: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c0494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0498: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x6c0498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x6c049c: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x6c049cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x6c04a0: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x6c04a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x6c04a4: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x6c04a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x6c04a8: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x6c04a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x6c04ac: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x6c04acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x6c04b0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x6c04b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x6c04b4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6C04B4u;
    SET_GPR_U32(ctx, 31, 0x6C04BCu);
    ctx->pc = 0x6C04B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C04B4u;
    // 0x6c04b8: 0x24160004  addiu       $s6, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6C04B4u, 0x6C04BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C04BCu;
label_6c04bc:
    // 0x6c04bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x6c04bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6c04c0: 0x2c62001e  sltiu       $v0, $v1, 0x1E
    ctx->pc = 0x6c04c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x6c04c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C04C4u;
    {
        const bool branch_taken_0x6c04c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C04C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C04C4u;
        // 0x6c04c8: 0x24140013  addiu       $s4, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c04c4) {
            ctx->pc = 0x6C04D4u;
            goto label_6c04d4;
        }
    }
    ctx->pc = 0x6C04CCu;
    // 0x6c04cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C04CCu;
    {
        const bool branch_taken_0x6c04cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C04D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C04CCu;
        // 0x6c04d0: 0x24160002  addiu       $s6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c04cc) {
            ctx->pc = 0x6C04E8u;
            goto label_6c04e8;
        }
    }
    ctx->pc = 0x6C04D4u;
label_6c04d4:
    // 0x6c04d4: 0x2402006d  addiu       $v0, $zero, 0x6D
    ctx->pc = 0x6c04d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x6c04d8: 0x24140022  addiu       $s4, $zero, 0x22
    ctx->pc = 0x6c04d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x6c04dc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6c04dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6c04e0: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x6c04e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x6c04e4: 0x62a00a  movz        $s4, $v1, $v0
    ctx->pc = 0x6c04e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
label_6c04e8:
    // 0x6c04e8: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x6c04e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c04ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6c04ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c04f0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6c04f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c04f4: 0x3c110093  lui         $s1, 0x93
    ctx->pc = 0x6c04f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)147 << 16));
    // 0x6c04f8: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x6c04f8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x6c04fc: 0x27b50032  addiu       $s5, $sp, 0x32
    ctx->pc = 0x6c04fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
    // 0x6c0500: 0x24070022  addiu       $a3, $zero, 0x22
    ctx->pc = 0x6c0500u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x6c0504: 0x0  nop
    ctx->pc = 0x6c0504u;
    // NOP
label_6c0508:
    // 0x6c0508: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x6c0508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6c050c: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x6c050cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6c0510: 0x482821  addu        $a1, $v0, $t0
    ctx->pc = 0x6c0510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x6c0514: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x6c0514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x6c0518: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x6c0518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6c051c: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x6c051cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6c0520: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x6c0520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6c0524: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6C0524u;
    {
        const bool branch_taken_0x6c0524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C0528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0524u;
        // 0x6c0528: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0524) {
            ctx->pc = 0x6C0508u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c0508;
        }
    }
    ctx->pc = 0x6C052Cu;
    // 0x6c052c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c052cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0530: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6c0530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6c0534: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6c0534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0538: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6c0538u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c053c: 0xc1f7ef0  jal         func_7DFBC0
    ctx->pc = 0x6C053Cu;
    SET_GPR_U32(ctx, 31, 0x6C0544u);
    ctx->pc = 0x6C0540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C053Cu;
    // 0x6c0540: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBC0u, 0x6C053Cu, 0x6C0544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0544u;
label_6c0544:
    // 0x6c0544: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6c0544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c0548: 0x16c20015  bne         $s6, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6C0548u;
    {
        const bool branch_taken_0x6c0548 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0548u;
        // 0x6c054c: 0x26304520  addiu       $s0, $s1, 0x4520 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 17696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0548) {
            ctx->pc = 0x6C05A0u;
            goto label_6c05a0;
        }
    }
    ctx->pc = 0x6C0550u;
    // 0x6c0550: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6c0550u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6c0554: 0x26314520  addiu       $s1, $s1, 0x4520
    ctx->pc = 0x6c0554u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17696));
    // 0x6c0558: 0x26109218  addiu       $s0, $s0, -0x6DE8
    ctx->pc = 0x6c0558u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939160));
    // 0x6c055c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c055cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0560: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c0560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0564: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C0564u;
    SET_GPR_U32(ctx, 31, 0x6C056Cu);
    ctx->pc = 0x6C0568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0564u;
    // 0x6c0568: 0x26529250  addiu       $s2, $s2, -0x6DB0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294939216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C0564u, 0x6C056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C056Cu;
label_6c056c:
    // 0x6c056c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6c056cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0570: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x6c0570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x6c0574: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C0574u;
    SET_GPR_U32(ctx, 31, 0x6C057Cu);
    ctx->pc = 0x6C0578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0574u;
    // 0x6c0578: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C0574u, 0x6C057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C057Cu;
label_6c057c:
    // 0x6c057c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c057cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0580: 0x26240048  addiu       $a0, $s1, 0x48
    ctx->pc = 0x6c0580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    // 0x6c0584: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C0584u;
    SET_GPR_U32(ctx, 31, 0x6C058Cu);
    ctx->pc = 0x6C0588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0584u;
    // 0x6c0588: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C0584u, 0x6C058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C058Cu;
label_6c058c:
    // 0x6c058c: 0x2624006c  addiu       $a0, $s1, 0x6C
    ctx->pc = 0x6c058cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x6c0590: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C0590u;
    SET_GPR_U32(ctx, 31, 0x6C0598u);
    ctx->pc = 0x6C0594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0590u;
    // 0x6c0594: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C0590u, 0x6C0598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0598u;
label_6c0598:
    // 0x6c0598: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6C0598u;
    {
        const bool branch_taken_0x6c0598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0598u;
        // 0x6c059c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0598) {
            ctx->pc = 0x6C05E8u;
            goto label_6c05e8;
        }
    }
    ctx->pc = 0x6C05A0u;
label_6c05a0:
    // 0x6c05a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6c05a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c05a4: 0x26519250  addiu       $s1, $s2, -0x6DB0
    ctx->pc = 0x6c05a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294939216));
    // 0x6c05a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c05a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c05ac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C05ACu;
    SET_GPR_U32(ctx, 31, 0x6C05B4u);
    ctx->pc = 0x6C05B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C05ACu;
    // 0x6c05b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C05ACu, 0x6C05B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C05B4u;
label_6c05b4:
    // 0x6c05b4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6c05b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c05b8: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x6c05b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x6c05bc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C05BCu;
    SET_GPR_U32(ctx, 31, 0x6C05C4u);
    ctx->pc = 0x6C05C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C05BCu;
    // 0x6c05c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C05BCu, 0x6C05C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C05C4u;
label_6c05c4:
    // 0x6c05c4: 0x26040048  addiu       $a0, $s0, 0x48
    ctx->pc = 0x6c05c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x6c05c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c05c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c05cc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C05CCu;
    SET_GPR_U32(ctx, 31, 0x6C05D4u);
    ctx->pc = 0x6C05D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C05CCu;
    // 0x6c05d0: 0x27a60054  addiu       $a2, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C05CCu, 0x6C05D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C05D4u;
label_6c05d4:
    // 0x6c05d4: 0x2604006c  addiu       $a0, $s0, 0x6C
    ctx->pc = 0x6c05d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x6c05d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c05d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c05dc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C05DCu;
    SET_GPR_U32(ctx, 31, 0x6C05E4u);
    ctx->pc = 0x6C05E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C05DCu;
    // 0x6c05e0: 0x27a60076  addiu       $a2, $sp, 0x76 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C05DCu, 0x6C05E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C05E4u;
label_6c05e4:
    // 0x6c05e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6c05e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_6c05e8:
    // 0x6c05e8: 0x8f83ba8c  lw          $v1, -0x4574($gp)
    ctx->pc = 0x6c05e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949516)));
    // 0x6c05ec: 0xa782ba98  sh          $v0, -0x4568($gp)
    ctx->pc = 0x6c05ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949528), (uint16_t)GPR_U32(ctx, 2));
    // 0x6c05f0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C05F0u;
    {
        const bool branch_taken_0x6c05f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C05F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C05F0u;
        // 0x6c05f4: 0xa794ba9a  sh          $s4, -0x4566($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294949530), (uint16_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c05f0) {
            ctx->pc = 0x6C0604u;
            goto label_6c0604;
        }
    }
    ctx->pc = 0x6C05F8u;
    // 0x6c05f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c05f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c05fc: 0xa782ba9e  sh          $v0, -0x4562($gp)
    ctx->pc = 0x6c05fcu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949534), (uint16_t)GPR_U32(ctx, 2));
    // 0x6c0600: 0xa782ba9c  sh          $v0, -0x4564($gp)
    ctx->pc = 0x6c0600u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949532), (uint16_t)GPR_U32(ctx, 2));
label_6c0604:
    // 0x6c0604: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x6c0604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6c0608: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x6c0608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6c060c: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x6c060cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6c0610: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x6c0610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6c0614: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x6c0614u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6c0618: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x6c0618u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6c061c: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x6c061cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6c0620: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x6c0620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6c0624: 0x3e00008  jr          $ra
    ctx->pc = 0x6C0624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C0628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0624u;
        // 0x6c0628: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C062Cu;
    // 0x6c062c: 0x0  nop
    ctx->pc = 0x6c062cu;
    // NOP
}
