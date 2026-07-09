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

// Function: FUN_001984d0
// Address: 0x1984d0 - 0x198648
void FUN_001984d0_0x1984d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001984d0_0x1984d0");
#endif

    switch (ctx->pc) {
        case 0x198514u: goto label_198514;
        case 0x19854cu: goto label_19854c;
        case 0x198574u: goto label_198574;
        case 0x198590u: goto label_198590;
        case 0x1985d8u: goto label_1985d8;
        case 0x1985f8u: goto label_1985f8;
        case 0x198624u: goto label_198624;
        default: break;
    }

    ctx->pc = 0x1984d0u;

    // 0x1984d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1984d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1984d4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1984d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1984d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1984d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1984dc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1984dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1984e0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1984e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1984e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1984e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1984e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1984e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1984ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1984ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1984f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1984f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1984f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1984f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1984f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1984f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1984fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1984fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x198500: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x198500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x198504: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x198504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x198508: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x198508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19850c: 0xc0660e4  jal         func_198390
    ctx->pc = 0x19850Cu;
    SET_GPR_U32(ctx, 31, 0x198514u);
    ctx->pc = 0x198510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19850Cu;
    // 0x198510: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198390u, 0x19850Cu, 0x198514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198514u;
label_198514:
    // 0x198514: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x198514u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198518: 0x54600044  bnel        $v1, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x198518u;
    {
        const bool branch_taken_0x198518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x198518) {
            ctx->pc = 0x19851Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198518u;
            // 0x19851c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19862Cu;
            goto label_19862c;
        }
    }
    ctx->pc = 0x198520u;
    // 0x198520: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x198520u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x198524: 0x27b20008  addiu       $s2, $sp, 0x8
    ctx->pc = 0x198524u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x198528: 0x27b3000c  addiu       $s3, $sp, 0xC
    ctx->pc = 0x198528u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x19852c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19852cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x198530: 0x24a56878  addiu       $a1, $a1, 0x6878
    ctx->pc = 0x198530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26744));
    // 0x198534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x198534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198538: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x198538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19853c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x19853cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198540: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x198540u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198544: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x198544u;
    SET_GPR_U32(ctx, 31, 0x19854Cu);
    ctx->pc = 0x198548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198544u;
    // 0x198548: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x198544u, 0x19854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19854Cu;
label_19854c:
    // 0x19854c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19854cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198550: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x198550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x198554: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x198554u;
    {
        const bool branch_taken_0x198554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x198558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198554u;
        // 0x198558: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198554) {
            ctx->pc = 0x1985DCu;
            goto label_1985dc;
        }
    }
    ctx->pc = 0x19855Cu;
    // 0x19855c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19855cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x198560: 0x24a568e0  addiu       $a1, $a1, 0x68E0
    ctx->pc = 0x198560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26848));
    // 0x198564: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x198564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x198568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x198568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19856c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19856Cu;
    SET_GPR_U32(ctx, 31, 0x198574u);
    ctx->pc = 0x198570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19856Cu;
    // 0x198570: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19856Cu, 0x198574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198574u;
label_198574:
    // 0x198574: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x198574u;
    {
        const bool branch_taken_0x198574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198574u;
        // 0x198578: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198574) {
            ctx->pc = 0x198594u;
            goto label_198594;
        }
    }
    ctx->pc = 0x19857Cu;
    // 0x19857c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19857cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x198580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x198580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198584: 0x24a56908  addiu       $a1, $a1, 0x6908
    ctx->pc = 0x198584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26888));
    // 0x198588: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x198588u;
    SET_GPR_U32(ctx, 31, 0x198590u);
    ctx->pc = 0x19858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198588u;
    // 0x19858c: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x198588u, 0x198590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198590u;
label_198590:
    // 0x198590: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x198590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_198594:
    // 0x198594: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x198594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x198598: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x198598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19859c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19859Cu;
    {
        const bool branch_taken_0x19859c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1985A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19859Cu;
        // 0x1985a0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19859c) {
            ctx->pc = 0x1985A8u;
            goto label_1985a8;
        }
    }
    ctx->pc = 0x1985A4u;
    // 0x1985a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1985a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1985a8:
    // 0x1985a8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1985a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1985ac: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1985acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1985b0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1985b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1985b4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1985B4u;
    {
        const bool branch_taken_0x1985b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1985b4) {
            ctx->pc = 0x1985B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1985B4u;
            // 0x1985b8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1985BCu;
            goto label_1985bc;
        }
    }
    ctx->pc = 0x1985BCu;
label_1985bc:
    // 0x1985bc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1985bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1985c0: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x1985c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1985c4: 0x24a56930  addiu       $a1, $a1, 0x6930
    ctx->pc = 0x1985c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26928));
    // 0x1985c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1985c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1985cc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1985ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1985d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1985D0u;
    SET_GPR_U32(ctx, 31, 0x1985D8u);
    ctx->pc = 0x1985D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1985D0u;
    // 0x1985d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1985D0u, 0x1985D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1985D8u;
label_1985d8:
    // 0x1985d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1985d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1985dc:
    // 0x1985dc: 0x54600013  bnel        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1985DCu;
    {
        const bool branch_taken_0x1985dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1985dc) {
            ctx->pc = 0x1985E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1985DCu;
            // 0x1985e0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19862Cu;
            goto label_19862c;
        }
    }
    ctx->pc = 0x1985E4u;
    // 0x1985e4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1985e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1985e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1985e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1985ec: 0x24a56978  addiu       $a1, $a1, 0x6978
    ctx->pc = 0x1985ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27000));
    // 0x1985f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1985F0u;
    SET_GPR_U32(ctx, 31, 0x1985F8u);
    ctx->pc = 0x1985F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1985F0u;
    // 0x1985f4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1985F0u, 0x1985F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1985F8u;
label_1985f8:
    // 0x1985f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1985f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1985fc: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1985FCu;
    {
        const bool branch_taken_0x1985fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1985fc) {
            ctx->pc = 0x198600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1985FCu;
            // 0x198600: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19862Cu;
            goto label_19862c;
        }
    }
    ctx->pc = 0x198604u;
    // 0x198604: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x198604u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x198608: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x198608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19860c: 0x8fa9000c  lw          $t1, 0xC($sp)
    ctx->pc = 0x19860cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x198610: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x198610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x198614: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x198614u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x198618: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x198618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19861c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19861Cu;
    SET_GPR_U32(ctx, 31, 0x198624u);
    ctx->pc = 0x198620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19861Cu;
    // 0x198620: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19861Cu, 0x198624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198624u;
label_198624:
    // 0x198624: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x198624u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198628: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x198628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19862c:
    // 0x19862c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x19862cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198630: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x198630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x198634: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x198634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x198638: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x198638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19863c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19863cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x198640: 0x3e00008  jr          $ra
    ctx->pc = 0x198640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198640u;
        // 0x198644: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198648u;
}
