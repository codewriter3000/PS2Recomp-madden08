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

// Function: FUN_0080d8f8
// Address: 0x80d8f8 - 0x80dac8
void FUN_0080d8f8_0x80d8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080d8f8_0x80d8f8");
#endif

    switch (ctx->pc) {
        case 0x80d918u: goto label_80d918;
        case 0x80d950u: goto label_80d950;
        case 0x80d9d8u: goto label_80d9d8;
        case 0x80d9e0u: goto label_80d9e0;
        case 0x80d9f4u: goto label_80d9f4;
        case 0x80da20u: goto label_80da20;
        case 0x80da68u: goto label_80da68;
        case 0x80da98u: goto label_80da98;
        case 0x80dab4u: goto label_80dab4;
        default: break;
    }

    ctx->pc = 0x80d8f8u;

    // 0x80d8f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x80d8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x80d8fc: 0x8f872060  lw          $a3, 0x2060($gp)
    ctx->pc = 0x80d8fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
    // 0x80d900: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x80d900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x80d904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80d904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80d908: 0x10e0002f  beqz        $a3, . + 4 + (0x2F << 2)
    ctx->pc = 0x80D908u;
    {
        const bool branch_taken_0x80d908 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D908u;
        // 0x80d90c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d908) {
            ctx->pc = 0x80D9C8u;
            goto label_80d9c8;
        }
    }
    ctx->pc = 0x80D910u;
    // 0x80d910: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x80d910u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x80d914: 0x8ce40018  lw          $a0, 0x18($a3)
    ctx->pc = 0x80d914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
label_80d918:
    // 0x80d918: 0x5488001a  bnel        $a0, $t0, . + 4 + (0x1A << 2)
    ctx->pc = 0x80D918u;
    {
        const bool branch_taken_0x80d918 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 8));
        if (branch_taken_0x80d918) {
            ctx->pc = 0x80D91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D918u;
            // 0x80d91c: 0x8ce30000  lw          $v1, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D984u;
            goto label_80d984;
        }
    }
    ctx->pc = 0x80D920u;
    // 0x80d920: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x80d920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x80d924: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x80d924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80d928: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x80d928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80d92c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x80d92cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80d930: 0x10a00022  beqz        $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x80D930u;
    {
        const bool branch_taken_0x80d930 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D930u;
        // 0x80d934: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d930) {
            ctx->pc = 0x80D9BCu;
            goto label_80d9bc;
        }
    }
    ctx->pc = 0x80D938u;
    // 0x80d938: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x80d938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x80d93c: 0x5050000b  beql        $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x80D93Cu;
    {
        const bool branch_taken_0x80d93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x80d93c) {
            ctx->pc = 0x80D940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D93Cu;
            // 0x80d940: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D96Cu;
            goto label_80d96c;
        }
    }
    ctx->pc = 0x80D944u;
    // 0x80d944: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x80d944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x80d948: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x80d948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x80d94c: 0x0  nop
    ctx->pc = 0x80d94cu;
    // NOP
label_80d950:
    // 0x80d950: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x80d950u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x80d954: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x80D954u;
    {
        const bool branch_taken_0x80d954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D954u;
        // 0x80d958: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d954) {
            ctx->pc = 0x80D9BCu;
            goto label_80d9bc;
        }
    }
    ctx->pc = 0x80D95Cu;
    // 0x80d95c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x80d95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80d960: 0x5450fffb  bnel        $v0, $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x80D960u;
    {
        const bool branch_taken_0x80d960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x80d960) {
            ctx->pc = 0x80D964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D960u;
            // 0x80d964: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d950;
        }
    }
    ctx->pc = 0x80D968u;
    // 0x80d968: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x80d968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80d96c:
    // 0x80d96c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80d96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80d970: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x80d970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x80d974: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x80D974u;
    {
        const bool branch_taken_0x80d974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D974u;
        // 0x80d978: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d974) {
            ctx->pc = 0x80D9BCu;
            goto label_80d9bc;
        }
    }
    ctx->pc = 0x80D97Cu;
    // 0x80d97c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x80D97Cu;
    {
        const bool branch_taken_0x80d97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D97Cu;
        // 0x80d980: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d97c) {
            ctx->pc = 0x80DABCu;
            goto label_80dabc;
        }
    }
    ctx->pc = 0x80D984u;
label_80d984:
    // 0x80d984: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x80d984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80d988: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x80D988u;
    {
        const bool branch_taken_0x80d988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x80d988) {
            ctx->pc = 0x80D98Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D988u;
            // 0x80d98c: 0x8ce70004  lw          $a3, 0x4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D9C0u;
            goto label_80d9c0;
        }
    }
    ctx->pc = 0x80D990u;
    // 0x80d990: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x80D990u;
    {
        const bool branch_taken_0x80d990 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D990u;
        // 0x80d994: 0x8ce20010  lw          $v0, 0x10($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d990) {
            ctx->pc = 0x80D9A8u;
            goto label_80d9a8;
        }
    }
    ctx->pc = 0x80D998u;
    // 0x80d998: 0x54500009  bnel        $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x80D998u;
    {
        const bool branch_taken_0x80d998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x80d998) {
            ctx->pc = 0x80D99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D998u;
            // 0x80d99c: 0x8ce70004  lw          $a3, 0x4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D9C0u;
            goto label_80d9c0;
        }
    }
    ctx->pc = 0x80D9A0u;
    // 0x80d9a0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x80D9A0u;
    {
        const bool branch_taken_0x80d9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D9A0u;
        // 0x80d9a4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d9a0) {
            ctx->pc = 0x80DAB8u;
            goto label_80dab8;
        }
    }
    ctx->pc = 0x80D9A8u;
label_80d9a8:
    // 0x80d9a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80d9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80d9ac: 0x54700004  bnel        $v1, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x80D9ACu;
    {
        const bool branch_taken_0x80d9ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x80d9ac) {
            ctx->pc = 0x80D9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D9ACu;
            // 0x80d9b0: 0x8ce70004  lw          $a3, 0x4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D9C0u;
            goto label_80d9c0;
        }
    }
    ctx->pc = 0x80D9B4u;
    // 0x80d9b4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x80D9B4u;
    {
        const bool branch_taken_0x80d9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D9B4u;
        // 0x80d9b8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d9b4) {
            ctx->pc = 0x80DAB8u;
            goto label_80dab8;
        }
    }
    ctx->pc = 0x80D9BCu;
label_80d9bc:
    // 0x80d9bc: 0x8ce70004  lw          $a3, 0x4($a3)
    ctx->pc = 0x80d9bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_80d9c0:
    // 0x80d9c0: 0x54e0ffd5  bnel        $a3, $zero, . + 4 + (-0x2B << 2)
    ctx->pc = 0x80D9C0u;
    {
        const bool branch_taken_0x80d9c0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x80d9c0) {
            ctx->pc = 0x80D9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D9C0u;
            // 0x80d9c4: 0x8ce40018  lw          $a0, 0x18($a3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d918;
        }
    }
    ctx->pc = 0x80D9C8u;
label_80d9c8:
    // 0x80d9c8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x80d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80d9cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x80D9CCu;
    {
        const bool branch_taken_0x80d9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80d9cc) {
            ctx->pc = 0x80D9ECu;
            goto label_80d9ec;
        }
    }
    ctx->pc = 0x80D9D4u;
    // 0x80d9d4: 0x0  nop
    ctx->pc = 0x80d9d4u;
    // NOP
label_80d9d8:
    // 0x80d9d8: 0xc2011d4  jal         func_804750
    ctx->pc = 0x80D9D8u;
    SET_GPR_U32(ctx, 31, 0x80D9E0u);
    ctx->pc = 0x80D9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D9D8u;
    // 0x80d9dc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804750u, 0x80D9D8u, 0x80D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D9E0u;
label_80d9e0:
    // 0x80d9e0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x80d9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80d9e4: 0x1460fffc  bnez        $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x80D9E4u;
    {
        const bool branch_taken_0x80d9e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x80d9e4) {
            ctx->pc = 0x80D9D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d9d8;
        }
    }
    ctx->pc = 0x80D9ECu;
label_80d9ec:
    // 0x80d9ec: 0xc203bc0  jal         func_80EF00
    ctx->pc = 0x80D9ECu;
    SET_GPR_U32(ctx, 31, 0x80D9F4u);
    ctx->pc = 0x80D9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D9ECu;
    // 0x80d9f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80EF00u, 0x80D9ECu, 0x80D9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D9F4u;
label_80d9f4:
    // 0x80d9f4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80d9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80d9f8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x80d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x80d9fc: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x80D9FCu;
    {
        const bool branch_taken_0x80d9fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x80d9fc) {
            ctx->pc = 0x80DA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D9FCu;
            // 0x80da00: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DA10u;
            goto label_80da10;
        }
    }
    ctx->pc = 0x80DA04u;
    // 0x80da04: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x80da04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x80da08: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x80DA08u;
    {
        const bool branch_taken_0x80da08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DA08u;
        // 0x80da0c: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80da08) {
            ctx->pc = 0x80DA40u;
            goto label_80da40;
        }
    }
    ctx->pc = 0x80DA10u;
label_80da10:
    // 0x80da10: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x80da10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x80da14: 0x10500009  beq         $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x80DA14u;
    {
        const bool branch_taken_0x80da14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x80DA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DA14u;
        // 0x80da18: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80da14) {
            ctx->pc = 0x80DA3Cu;
            goto label_80da3c;
        }
    }
    ctx->pc = 0x80DA1Cu;
    // 0x80da1c: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x80da1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_80da20:
    // 0x80da20: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x80da20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x80da24: 0x0  nop
    ctx->pc = 0x80da24u;
    // NOP
    // 0x80da28: 0x0  nop
    ctx->pc = 0x80da28u;
    // NOP
    // 0x80da2c: 0x0  nop
    ctx->pc = 0x80da2cu;
    // NOP
    // 0x80da30: 0x0  nop
    ctx->pc = 0x80da30u;
    // NOP
    // 0x80da34: 0x5450fffa  bnel        $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x80DA34u;
    {
        const bool branch_taken_0x80da34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x80da34) {
            ctx->pc = 0x80DA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DA34u;
            // 0x80da38: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DA20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80da20;
        }
    }
    ctx->pc = 0x80DA3Cu;
label_80da3c:
    // 0x80da3c: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x80da3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
label_80da40:
    // 0x80da40: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x80da40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x80da44: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x80DA44u;
    {
        const bool branch_taken_0x80da44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80da44) {
            ctx->pc = 0x80DA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DA44u;
            // 0x80da48: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DA6Cu;
            goto label_80da6c;
        }
    }
    ctx->pc = 0x80DA4Cu;
    // 0x80da4c: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x80da4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x80da50: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80da50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80da54: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x80da54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x80da58: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x80da58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x80da5c: 0x3012  mflo        $a2
    ctx->pc = 0x80da5cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x80da60: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x80DA60u;
    SET_GPR_U32(ctx, 31, 0x80DA68u);
    ctx->pc = 0x80DA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DA60u;
    // 0x80da64: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x80DA60u, 0x80DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DA68u;
label_80da68:
    // 0x80da68: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x80da68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_80da6c:
    // 0x80da6c: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x80da6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
    // 0x80da70: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x80DA70u;
    {
        const bool branch_taken_0x80da70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80da70) {
            ctx->pc = 0x80DA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80DA70u;
            // 0x80da74: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80DA9Cu;
            goto label_80da9c;
        }
    }
    ctx->pc = 0x80DA78u;
    // 0x80da78: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x80da78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x80da7c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x80DA7Cu;
    {
        const bool branch_taken_0x80da7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x80DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DA7Cu;
        // 0x80da80: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80da7c) {
            ctx->pc = 0x80DA9Cu;
            goto label_80da9c;
        }
    }
    ctx->pc = 0x80DA84u;
    // 0x80da84: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x80da84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x80da88: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x80DA88u;
    {
        const bool branch_taken_0x80da88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x80da88) {
            ctx->pc = 0x80DA9Cu;
            goto label_80da9c;
        }
    }
    ctx->pc = 0x80DA90u;
    // 0x80da90: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x80DA90u;
    SET_GPR_U32(ctx, 31, 0x80DA98u);
    ctx->pc = 0x80DA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DA90u;
    // 0x80da94: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x80DA90u, 0x80DA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DA98u;
label_80da98:
    // 0x80da98: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x80da98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80da9c:
    // 0x80da9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x80da9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80daa0: 0x9206004a  lbu         $a2, 0x4A($s0)
    ctx->pc = 0x80daa0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x80daa4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x80daa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x80daa8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x80daa8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x80daac: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x80DAACu;
    SET_GPR_U32(ctx, 31, 0x80DAB4u);
    ctx->pc = 0x80DAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80DAACu;
    // 0x80dab0: 0x24c6004c  addiu       $a2, $a2, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x80DAACu, 0x80DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80DAB4u;
label_80dab4:
    // 0x80dab4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80dab4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80dab8:
    // 0x80dab8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x80dab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_80dabc:
    // 0x80dabc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80dabcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80dac0: 0x3e00008  jr          $ra
    ctx->pc = 0x80DAC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80DAC0u;
        // 0x80dac4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80DAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80DAC8u;
}
