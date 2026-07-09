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

// Function: FUN_00586508
// Address: 0x586508 - 0x5865d8
void FUN_00586508_0x586508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00586508_0x586508");
#endif

    switch (ctx->pc) {
        case 0x58653cu: goto label_58653c;
        case 0x5865acu: goto label_5865ac;
        default: break;
    }

    ctx->pc = 0x586508u;

    // 0x586508: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x586508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x58650c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x58650cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x586510: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x586510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x586514: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x586514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x586518: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x586518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x58651c: 0x24428248  addiu       $v0, $v0, -0x7DB8
    ctx->pc = 0x58651cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935112));
    // 0x586520: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x586520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x586524: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x586524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x586528: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x586528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58652c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x58652cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x586530: 0xc48021  addu        $s0, $a2, $a0
    ctx->pc = 0x586530u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x586534: 0xc1617d8  jal         func_585F60
    ctx->pc = 0x586534u;
    SET_GPR_U32(ctx, 31, 0x58653Cu);
    ctx->pc = 0x586538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586534u;
    // 0x586538: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585F60u, 0x586534u, 0x58653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58653Cu;
label_58653c:
    // 0x58653c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x58653cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586540: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x586540u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x586544: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x586544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x586548: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x586548u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x58654c: 0x2442d618  addiu       $v0, $v0, -0x29E8
    ctx->pc = 0x58654cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956568));
    // 0x586550: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x586550u;
    {
        const bool branch_taken_0x586550 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x586554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586550u;
        // 0x586554: 0x623821  addu        $a3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586550) {
            ctx->pc = 0x5865B4u;
            goto label_5865b4;
        }
    }
    ctx->pc = 0x586558u;
    // 0x586558: 0x24020180  addiu       $v0, $zero, 0x180
    ctx->pc = 0x586558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x58655c: 0x2626ffda  addiu       $a2, $s1, -0x26
    ctx->pc = 0x58655cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967258));
    // 0x586560: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x586560u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x586564: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x586564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x586568: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x586568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x58656c: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x58656cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x586570: 0x24422338  addiu       $v0, $v0, 0x2338
    ctx->pc = 0x586570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9016));
    // 0x586574: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x586574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x586578: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x586578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x58657c: 0xace50008  sw          $a1, 0x8($a3)
    ctx->pc = 0x58657cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
    // 0x586580: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x586580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x586584: 0x3c080058  lui         $t0, 0x58
    ctx->pc = 0x586584u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)88 << 16));
    // 0x586588: 0xace6000c  sw          $a2, 0xC($a3)
    ctx->pc = 0x586588u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 6));
    // 0x58658c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x58658cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586590: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x586590u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x586594: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x586594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586598: 0xacf00000  sw          $s0, 0x0($a3)
    ctx->pc = 0x586598u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 16));
    // 0x58659c: 0x25086090  addiu       $t0, $t0, 0x6090
    ctx->pc = 0x58659cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 24720));
    // 0x5865a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5865a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5865a4: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x5865A4u;
    SET_GPR_U32(ctx, 31, 0x5865ACu);
    ctx->pc = 0x5865A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5865A4u;
    // 0x5865a8: 0x24070064  addiu       $a3, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x5865A4u, 0x5865ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5865ACu;
label_5865ac:
    // 0x5865ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5865ACu;
    {
        const bool branch_taken_0x5865ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5865B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5865ACu;
        // 0x5865b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5865ac) {
            ctx->pc = 0x5865C4u;
            goto label_5865c4;
        }
    }
    ctx->pc = 0x5865B4u;
label_5865b4:
    // 0x5865b4: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x5865b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x5865b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5865b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5865bc: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x5865bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x5865c0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5865c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5865c4:
    // 0x5865c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5865c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5865c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5865c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5865cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5865ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5865d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5865D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5865D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5865D0u;
        // 0x5865d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5865D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5865D8u;
}
