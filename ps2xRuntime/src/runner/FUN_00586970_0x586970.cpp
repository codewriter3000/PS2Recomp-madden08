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

// Function: FUN_00586970
// Address: 0x586970 - 0x586af8
void FUN_00586970_0x586970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00586970_0x586970");
#endif

    switch (ctx->pc) {
        case 0x586a2cu: goto label_586a2c;
        case 0x586a4cu: goto label_586a4c;
        case 0x586a78u: goto label_586a78;
        case 0x586aa8u: goto label_586aa8;
        case 0x586ac0u: goto label_586ac0;
        case 0x586ac8u: goto label_586ac8;
        case 0x586adcu: goto label_586adc;
        default: break;
    }

    ctx->pc = 0x586970u;

    // 0x586970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x586970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x586974: 0x2c820012  sltiu       $v0, $a0, 0x12
    ctx->pc = 0x586974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x586978: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x586978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58697c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58697cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x586980: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x586980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586984: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x586984u;
    {
        const bool branch_taken_0x586984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x586988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586984u;
        // 0x586988: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586984) {
            ctx->pc = 0x5869A0u;
            goto label_5869a0;
        }
    }
    ctx->pc = 0x58698Cu;
    // 0x58698c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x58698cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x586990: 0x419c0  sll         $v1, $a0, 7
    ctx->pc = 0x586990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x586994: 0x24420c38  addiu       $v0, $v0, 0xC38
    ctx->pc = 0x586994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3128));
    // 0x586998: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x586998u;
    {
        const bool branch_taken_0x586998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586998u;
        // 0x58699c: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586998) {
            ctx->pc = 0x586ACCu;
            goto label_586acc;
        }
    }
    ctx->pc = 0x5869A0u;
label_5869a0:
    // 0x5869a0: 0x2482ffee  addiu       $v0, $a0, -0x12
    ctx->pc = 0x5869a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967278));
    // 0x5869a4: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5869a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5869a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5869A8u;
    {
        const bool branch_taken_0x5869a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5869ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5869A8u;
        // 0x5869ac: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5869a8) {
            ctx->pc = 0x5869C0u;
            goto label_5869c0;
        }
    }
    ctx->pc = 0x5869B0u;
    // 0x5869b0: 0x419c0  sll         $v1, $a0, 7
    ctx->pc = 0x5869b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x5869b4: 0x24420db8  addiu       $v0, $v0, 0xDB8
    ctx->pc = 0x5869b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3512));
    // 0x5869b8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x5869B8u;
    {
        const bool branch_taken_0x5869b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5869BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5869B8u;
        // 0x5869bc: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5869b8) {
            ctx->pc = 0x586ACCu;
            goto label_586acc;
        }
    }
    ctx->pc = 0x5869C0u;
label_5869c0:
    // 0x5869c0: 0x2482ffe9  addiu       $v0, $a0, -0x17
    ctx->pc = 0x5869c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967273));
    // 0x5869c4: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5869c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5869c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5869C8u;
    {
        const bool branch_taken_0x5869c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5869CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5869C8u;
        // 0x5869cc: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5869c8) {
            ctx->pc = 0x5869E0u;
            goto label_5869e0;
        }
    }
    ctx->pc = 0x5869D0u;
    // 0x5869d0: 0x419c0  sll         $v1, $a0, 7
    ctx->pc = 0x5869d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x5869d4: 0x24420e38  addiu       $v0, $v0, 0xE38
    ctx->pc = 0x5869d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3640));
    // 0x5869d8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x5869D8u;
    {
        const bool branch_taken_0x5869d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5869DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5869D8u;
        // 0x5869dc: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5869d8) {
            ctx->pc = 0x586ACCu;
            goto label_586acc;
        }
    }
    ctx->pc = 0x5869E0u;
label_5869e0:
    // 0x5869e0: 0x2482ffe4  addiu       $v0, $a0, -0x1C
    ctx->pc = 0x5869e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967268));
    // 0x5869e4: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x5869e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5869e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5869E8u;
    {
        const bool branch_taken_0x5869e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5869ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5869E8u;
        // 0x5869ec: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5869e8) {
            ctx->pc = 0x586A00u;
            goto label_586a00;
        }
    }
    ctx->pc = 0x5869F0u;
    // 0x5869f0: 0x419c0  sll         $v1, $a0, 7
    ctx->pc = 0x5869f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 7));
    // 0x5869f4: 0x24420eb8  addiu       $v0, $v0, 0xEB8
    ctx->pc = 0x5869f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3768));
    // 0x5869f8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x5869F8u;
    {
        const bool branch_taken_0x5869f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5869FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5869F8u;
        // 0x5869fc: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5869f8) {
            ctx->pc = 0x586ACCu;
            goto label_586acc;
        }
    }
    ctx->pc = 0x586A00u;
label_586a00:
    // 0x586a00: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x586a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x586a04: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x586A04u;
    {
        const bool branch_taken_0x586a04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x586A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586A04u;
        // 0x586a08: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586a04) {
            ctx->pc = 0x586A1Cu;
            goto label_586a1c;
        }
    }
    ctx->pc = 0x586A0Cu;
    // 0x586a0c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x586a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x586a10: 0x24421038  addiu       $v0, $v0, 0x1038
    ctx->pc = 0x586a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4152));
    // 0x586a14: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x586A14u;
    {
        const bool branch_taken_0x586a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586A14u;
        // 0x586a18: 0x24501200  addiu       $s0, $v0, 0x1200 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586a14) {
            ctx->pc = 0x586ACCu;
            goto label_586acc;
        }
    }
    ctx->pc = 0x586A1Cu;
label_586a1c:
    // 0x586a1c: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x586A1Cu;
    {
        const bool branch_taken_0x586a1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x586A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586A1Cu;
        // 0x586a20: 0x2491ffda  addiu       $s1, $a0, -0x26 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967258));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586a1c) {
            ctx->pc = 0x586A38u;
            goto label_586a38;
        }
    }
    ctx->pc = 0x586A24u;
    // 0x586a24: 0xc1619dc  jal         func_586770
    ctx->pc = 0x586A24u;
    SET_GPR_U32(ctx, 31, 0x586A2Cu);
    ctx->pc = 0x586770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586770u, 0x586A24u, 0x586A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586A2Cu;
label_586a2c:
    // 0x586a2c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x586a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x586a30: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x586A30u;
    {
        const bool branch_taken_0x586a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586A30u;
        // 0x586a34: 0x24702138  addiu       $s0, $v1, 0x2138 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586a30) {
            ctx->pc = 0x586ACCu;
            goto label_586acc;
        }
    }
    ctx->pc = 0x586A38u;
label_586a38:
    // 0x586a38: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x586a38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x586a3c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x586A3Cu;
    {
        const bool branch_taken_0x586a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x586A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586A3Cu;
        // 0x586a40: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586a3c) {
            ctx->pc = 0x586A64u;
            goto label_586a64;
        }
    }
    ctx->pc = 0x586A44u;
    // 0x586a44: 0xc161976  jal         func_5865D8
    ctx->pc = 0x586A44u;
    SET_GPR_U32(ctx, 31, 0x586A4Cu);
    ctx->pc = 0x5865D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5865D8u, 0x586A44u, 0x586A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586A4Cu;
label_586a4c:
    // 0x586a4c: 0x24030180  addiu       $v1, $zero, 0x180
    ctx->pc = 0x586a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x586a50: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x586a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x586a54: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x586a54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x586a58: 0x24422338  addiu       $v0, $v0, 0x2338
    ctx->pc = 0x586a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9016));
    // 0x586a5c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x586A5Cu;
    {
        const bool branch_taken_0x586a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586A5Cu;
        // 0x586a60: 0x628021  addu        $s0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586a5c) {
            ctx->pc = 0x586ACCu;
            goto label_586acc;
        }
    }
    ctx->pc = 0x586A64u;
label_586a64:
    // 0x586a64: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x586A64u;
    {
        const bool branch_taken_0x586a64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x586A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586A64u;
        // 0x586a68: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586a64) {
            ctx->pc = 0x586A80u;
            goto label_586a80;
        }
    }
    ctx->pc = 0x586A6Cu;
    // 0x586a6c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x586a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x586a70: 0xc162404  jal         func_589010
    ctx->pc = 0x586A70u;
    SET_GPR_U32(ctx, 31, 0x586A78u);
    ctx->pc = 0x586A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586A70u;
    // 0x586a74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x586A70u, 0x586A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586A78u;
label_586a78:
    // 0x586a78: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x586A78u;
    {
        const bool branch_taken_0x586a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586A78u;
        // 0x586a7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586a78) {
            ctx->pc = 0x586ACCu;
            goto label_586acc;
        }
    }
    ctx->pc = 0x586A80u;
label_586a80:
    // 0x586a80: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x586A80u;
    {
        const bool branch_taken_0x586a80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x586A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586A80u;
        // 0x586a84: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586a80) {
            ctx->pc = 0x586A94u;
            goto label_586a94;
        }
    }
    ctx->pc = 0x586A88u;
    // 0x586a88: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x586a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x586a8c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x586A8Cu;
    {
        const bool branch_taken_0x586a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586A8Cu;
        // 0x586a90: 0x245015b8  addiu       $s0, $v0, 0x15B8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586a8c) {
            ctx->pc = 0x586ACCu;
            goto label_586acc;
        }
    }
    ctx->pc = 0x586A94u;
label_586a94:
    // 0x586a94: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x586A94u;
    {
        const bool branch_taken_0x586a94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x586A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586A94u;
        // 0x586a98: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586a94) {
            ctx->pc = 0x586AB0u;
            goto label_586ab0;
        }
    }
    ctx->pc = 0x586A9Cu;
    // 0x586a9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x586a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586aa0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x586AA0u;
    SET_GPR_U32(ctx, 31, 0x586AA8u);
    ctx->pc = 0x586AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586AA0u;
    // 0x586aa4: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x586AA0u, 0x586AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586AA8u;
label_586aa8:
    // 0x586aa8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x586AA8u;
    {
        const bool branch_taken_0x586aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586AA8u;
        // 0x586aac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586aa8) {
            ctx->pc = 0x586ACCu;
            goto label_586acc;
        }
    }
    ctx->pc = 0x586AB0u;
label_586ab0:
    // 0x586ab0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x586AB0u;
    {
        const bool branch_taken_0x586ab0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x586ab0) {
            ctx->pc = 0x586ACCu;
            goto label_586acc;
        }
    }
    ctx->pc = 0x586AB8u;
    // 0x586ab8: 0xc160e14  jal         func_583850
    ctx->pc = 0x586AB8u;
    SET_GPR_U32(ctx, 31, 0x586AC0u);
    ctx->pc = 0x583850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583850u, 0x586AB8u, 0x586AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586AC0u;
label_586ac0:
    // 0x586ac0: 0xc1dda0c  jal         func_776830
    ctx->pc = 0x586AC0u;
    SET_GPR_U32(ctx, 31, 0x586AC8u);
    ctx->pc = 0x586AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586AC0u;
    // 0x586ac4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776830u, 0x586AC0u, 0x586AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586AC8u;
label_586ac8:
    // 0x586ac8: 0x24500180  addiu       $s0, $v0, 0x180
    ctx->pc = 0x586ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
label_586acc:
    // 0x586acc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x586ACCu;
    {
        const bool branch_taken_0x586acc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x586AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586ACCu;
        // 0x586ad0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586acc) {
            ctx->pc = 0x586AE4u;
            goto label_586ae4;
        }
    }
    ctx->pc = 0x586AD4u;
    // 0x586ad4: 0xc161830  jal         func_5860C0
    ctx->pc = 0x586AD4u;
    SET_GPR_U32(ctx, 31, 0x586ADCu);
    ctx->pc = 0x586AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586AD4u;
    // 0x586ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5860C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5860C0u, 0x586AD4u, 0x586ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586ADCu;
label_586adc:
    // 0x586adc: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x586adcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x586ae0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x586ae0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_586ae4:
    // 0x586ae4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x586ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x586ae8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x586ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x586aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x586aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x586af0: 0x3e00008  jr          $ra
    ctx->pc = 0x586AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x586AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586AF0u;
        // 0x586af4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x586AF8u;
}
