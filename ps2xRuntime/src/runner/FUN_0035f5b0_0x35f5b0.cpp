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

// Function: FUN_0035f5b0
// Address: 0x35f5b0 - 0x35f68c
void FUN_0035f5b0_0x35f5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035f5b0_0x35f5b0");
#endif

    switch (ctx->pc) {
        case 0x35f62cu: goto label_35f62c;
        default: break;
    }

    ctx->pc = 0x35f5b0u;

    // 0x35f5b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35f5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35f5b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35f5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35f5b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35f5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35f5bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35f5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f5c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f5c4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x35f5c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f5c8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x35f5c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f5cc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x35f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x35f5d0: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x35f5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x35f5d4: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x35f5d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x35f5d8: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x35F5D8u;
    {
        const bool branch_taken_0x35f5d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F5D8u;
        // 0x35f5dc: 0x8e080028  lw          $t0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f5d8) {
            ctx->pc = 0x35F678u;
            goto label_35f678;
        }
    }
    ctx->pc = 0x35F5E0u;
    // 0x35f5e0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x35f5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x35f5e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x35f5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x35f5e8: 0x2442e940  addiu       $v0, $v0, -0x16C0
    ctx->pc = 0x35f5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961472));
    // 0x35f5ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x35f5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x35f5f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x35f5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x35f5f4: 0x800008  jr          $a0
    ctx->pc = 0x35F5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x35F5FCu: goto label_35f5fc;
            case 0x35F610u: goto label_35f610;
            case 0x35F650u: goto label_35f650;
            case 0x35F65Cu: goto label_35f65c;
            case 0x35F668u: goto label_35f668;
            case 0x35F678u: goto label_35f678;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F5F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x35F5FCu;
label_35f5fc:
    // 0x35f5fc: 0x8d020054  lw          $v0, 0x54($t0)
    ctx->pc = 0x35f5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 84)));
    // 0x35f600: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x35F600u;
    {
        const bool branch_taken_0x35f600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f600) {
            ctx->pc = 0x35F604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F600u;
            // 0x35f604: 0xae050018  sw          $a1, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F608u;
            goto label_35f608;
        }
    }
    ctx->pc = 0x35F608u;
label_35f608:
    // 0x35f608: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x35F608u;
    {
        const bool branch_taken_0x35f608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F608u;
        // 0x35f60c: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f608) {
            ctx->pc = 0x35F678u;
            goto label_35f678;
        }
    }
    ctx->pc = 0x35F610u;
label_35f610:
    // 0x35f610: 0x8d020054  lw          $v0, 0x54($t0)
    ctx->pc = 0x35f610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 84)));
    // 0x35f614: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x35F614u;
    {
        const bool branch_taken_0x35f614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F614u;
        // 0x35f618: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f614) {
            ctx->pc = 0x35F634u;
            goto label_35f634;
        }
    }
    ctx->pc = 0x35F61Cu;
    // 0x35f61c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x35f61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x35f620: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x35f620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x35f624: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x35F624u;
    SET_GPR_U32(ctx, 31, 0x35F62Cu);
    ctx->pc = 0x35F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F624u;
    // 0x35f628: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x35F624u, 0x35F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F62Cu;
label_35f62c:
    // 0x35f62c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x35F62Cu;
    {
        const bool branch_taken_0x35f62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F62Cu;
        // 0x35f630: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f62c) {
            ctx->pc = 0x35F644u;
            goto label_35f644;
        }
    }
    ctx->pc = 0x35F634u;
label_35f634:
    // 0x35f634: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x35f634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x35f638: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x35F638u;
    {
        const bool branch_taken_0x35f638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f638) {
            ctx->pc = 0x35F63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F638u;
            // 0x35f63c: 0xae050018  sw          $a1, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F640u;
            goto label_35f640;
        }
    }
    ctx->pc = 0x35F640u;
label_35f640:
    // 0x35f640: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x35f640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35f644:
    // 0x35f644: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x35f644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x35f648: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x35F648u;
    {
        const bool branch_taken_0x35f648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F648u;
        // 0x35f64c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f648) {
            ctx->pc = 0x35F678u;
            goto label_35f678;
        }
    }
    ctx->pc = 0x35F650u;
label_35f650:
    // 0x35f650: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x35f650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x35f654: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x35F654u;
    {
        const bool branch_taken_0x35f654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F654u;
        // 0x35f658: 0xad020020  sw          $v0, 0x20($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f654) {
            ctx->pc = 0x35F678u;
            goto label_35f678;
        }
    }
    ctx->pc = 0x35F65Cu;
label_35f65c:
    // 0x35f65c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x35f65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x35f660: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x35F660u;
    {
        const bool branch_taken_0x35f660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F660u;
        // 0x35f664: 0xad020020  sw          $v0, 0x20($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f660) {
            ctx->pc = 0x35F678u;
            goto label_35f678;
        }
    }
    ctx->pc = 0x35F668u;
label_35f668:
    // 0x35f668: 0x8d030020  lw          $v1, 0x20($t0)
    ctx->pc = 0x35f668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x35f66c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x35f66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x35f670: 0xad020058  sw          $v0, 0x58($t0)
    ctx->pc = 0x35f670u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 88), GPR_U32(ctx, 2));
    // 0x35f674: 0xad03001c  sw          $v1, 0x1C($t0)
    ctx->pc = 0x35f674u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 28), GPR_U32(ctx, 3));
label_35f678:
    // 0x35f678: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35f678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35f67c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35f67cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35f680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f684: 0x3e00008  jr          $ra
    ctx->pc = 0x35F684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F684u;
        // 0x35f688: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F68Cu;
}
