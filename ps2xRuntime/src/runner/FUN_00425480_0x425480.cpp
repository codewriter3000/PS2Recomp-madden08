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

// Function: FUN_00425480
// Address: 0x425480 - 0x425600
void FUN_00425480_0x425480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00425480_0x425480");
#endif

    switch (ctx->pc) {
        case 0x4254a8u: goto label_4254a8;
        case 0x4254c0u: goto label_4254c0;
        case 0x4254c8u: goto label_4254c8;
        case 0x4254d8u: goto label_4254d8;
        case 0x4254f0u: goto label_4254f0;
        case 0x4254fcu: goto label_4254fc;
        case 0x425504u: goto label_425504;
        case 0x42550cu: goto label_42550c;
        case 0x425518u: goto label_425518;
        case 0x425528u: goto label_425528;
        case 0x425534u: goto label_425534;
        case 0x42553cu: goto label_42553c;
        case 0x425544u: goto label_425544;
        case 0x425550u: goto label_425550;
        case 0x425568u: goto label_425568;
        case 0x425570u: goto label_425570;
        case 0x425580u: goto label_425580;
        case 0x425588u: goto label_425588;
        case 0x425598u: goto label_425598;
        case 0x4255a8u: goto label_4255a8;
        case 0x4255b8u: goto label_4255b8;
        case 0x4255c8u: goto label_4255c8;
        case 0x4255e0u: goto label_4255e0;
        default: break;
    }

    ctx->pc = 0x425480u;

    // 0x425480: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x425480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x425484: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x425484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x425488: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x425488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x42548c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x42548cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x425490: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x425490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x425494: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x425494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x425498: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x425498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x42549c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42549cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4254a0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4254A0u;
    SET_GPR_U32(ctx, 31, 0x4254A8u);
    ctx->pc = 0x4254A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4254A0u;
    // 0x4254a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4254A0u, 0x4254A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4254A8u;
label_4254a8:
    // 0x4254a8: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x4254a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4254ac: 0x26049ab8  addiu       $a0, $s0, -0x6548
    ctx->pc = 0x4254acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941368));
    // 0x4254b0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4254b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4254b4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4254b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4254b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4254B8u;
    SET_GPR_U32(ctx, 31, 0x4254C0u);
    ctx->pc = 0x4254BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4254B8u;
    // 0x4254bc: 0x8c530000  lw          $s3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4254B8u, 0x4254C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4254C0u;
label_4254c0:
    // 0x4254c0: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x4254C0u;
    SET_GPR_U32(ctx, 31, 0x4254C8u);
    ctx->pc = 0x4254C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4254C0u;
    // 0x4254c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x4254C0u, 0x4254C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4254C8u;
label_4254c8:
    // 0x4254c8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4254c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4254cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4254CCu;
    {
        const bool branch_taken_0x4254cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4254D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4254CCu;
        // 0x4254d0: 0x3c140091  lui         $s4, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4254cc) {
            ctx->pc = 0x4254DCu;
            goto label_4254dc;
        }
    }
    ctx->pc = 0x4254D4u;
    // 0x4254d4: 0x0  nop
    ctx->pc = 0x4254d4u;
    // NOP
label_4254d8:
    // 0x4254d8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4254d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4254dc:
    // 0x4254dc: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x4254dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x4254e0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4254E0u;
    {
        const bool branch_taken_0x4254e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4254e0) {
            ctx->pc = 0x425520u;
            goto label_425520;
        }
    }
    ctx->pc = 0x4254E8u;
    // 0x4254e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4254E8u;
    SET_GPR_U32(ctx, 31, 0x4254F0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4254E8u, 0x4254F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4254F0u;
label_4254f0:
    // 0x4254f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4254f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4254f4: 0xc16a5e4  jal         func_5A9790
    ctx->pc = 0x4254F4u;
    SET_GPR_U32(ctx, 31, 0x4254FCu);
    ctx->pc = 0x4254F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4254F4u;
    // 0x4254f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9790u, 0x4254F4u, 0x4254FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4254FCu;
label_4254fc:
    // 0x4254fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4254FCu;
    SET_GPR_U32(ctx, 31, 0x425504u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4254FCu, 0x425504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425504u;
label_425504:
    // 0x425504: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x425504u;
    SET_GPR_U32(ctx, 31, 0x42550Cu);
    ctx->pc = 0x425508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425504u;
    // 0x425508: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x425504u, 0x42550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42550Cu;
label_42550c:
    // 0x42550c: 0x24441590  addiu       $a0, $v0, 0x1590
    ctx->pc = 0x42550cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
    // 0x425510: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x425510u;
    SET_GPR_U32(ctx, 31, 0x425518u);
    ctx->pc = 0x425514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425510u;
    // 0x425514: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x425510u, 0x425518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425518u;
label_425518:
    // 0x425518: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x425518u;
    {
        const bool branch_taken_0x425518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x425518u;
        // 0x42551c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x425518) {
            ctx->pc = 0x4254D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4254d8;
        }
    }
    ctx->pc = 0x425520u;
label_425520:
    // 0x425520: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x425520u;
    SET_GPR_U32(ctx, 31, 0x425528u);
    ctx->pc = 0x425524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425520u;
    // 0x425524: 0x24120024  addiu       $s2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x425520u, 0x425528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425528u;
label_425528:
    // 0x425528: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x425528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42552c: 0xc16a71e  jal         func_5A9C78
    ctx->pc = 0x42552Cu;
    SET_GPR_U32(ctx, 31, 0x425534u);
    ctx->pc = 0x425530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42552Cu;
    // 0x425530: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9C78u, 0x42552Cu, 0x425534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425534u;
label_425534:
    // 0x425534: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x425534u;
    SET_GPR_U32(ctx, 31, 0x42553Cu);
    ctx->pc = 0x425538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425534u;
    // 0x425538: 0x26119ab8  addiu       $s1, $s0, -0x6548 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x425534u, 0x42553Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42553Cu;
label_42553c:
    // 0x42553c: 0xc16a79e  jal         func_5A9E78
    ctx->pc = 0x42553Cu;
    SET_GPR_U32(ctx, 31, 0x425544u);
    ctx->pc = 0x425540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42553Cu;
    // 0x425540: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E78u, 0x42553Cu, 0x425544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425544u;
label_425544:
    // 0x425544: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x425544u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x425548: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x425548u;
    SET_GPR_U32(ctx, 31, 0x425550u);
    ctx->pc = 0x42554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425548u;
    // 0x42554c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x425548u, 0x425550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425550u;
label_425550:
    // 0x425550: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x425550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x425554: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x425554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425558: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x425558u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x42555c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x42555cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425560: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x425560u;
    SET_GPR_U32(ctx, 31, 0x425568u);
    ctx->pc = 0x425564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425560u;
    // 0x425564: 0x2685e2f0  addiu       $a1, $s4, -0x1D10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x425560u, 0x425568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425568u;
label_425568:
    // 0x425568: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x425568u;
    SET_GPR_U32(ctx, 31, 0x425570u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x425568u, 0x425570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425570u;
label_425570:
    // 0x425570: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x425570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x425574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x425578: 0xc105c9e  jal         func_417278
    ctx->pc = 0x425578u;
    SET_GPR_U32(ctx, 31, 0x425580u);
    ctx->pc = 0x42557Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425578u;
    // 0x42557c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x425578u, 0x425580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425580u;
label_425580:
    // 0x425580: 0xc1059ca  jal         func_416728
    ctx->pc = 0x425580u;
    SET_GPR_U32(ctx, 31, 0x425588u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x425580u, 0x425588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425588u;
label_425588:
    // 0x425588: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x425588u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x42558c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x42558cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x425590: 0xc1059ca  jal         func_416728
    ctx->pc = 0x425590u;
    SET_GPR_U32(ctx, 31, 0x425598u);
    ctx->pc = 0x425594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x425590u;
    // 0x425594: 0x8c53000c  lw          $s3, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x425590u, 0x425598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x425598u;
label_425598:
    // 0x425598: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x425598u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42559c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x42559cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4255a0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4255A0u;
    SET_GPR_U32(ctx, 31, 0x4255A8u);
    ctx->pc = 0x4255A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4255A0u;
    // 0x4255a4: 0x8c500010  lw          $s0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4255A0u, 0x4255A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4255A8u;
label_4255a8:
    // 0x4255a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4255a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4255ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4255acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4255b0: 0xc105c9e  jal         func_417278
    ctx->pc = 0x4255B0u;
    SET_GPR_U32(ctx, 31, 0x4255B8u);
    ctx->pc = 0x4255B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4255B0u;
    // 0x4255b4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x4255B0u, 0x4255B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4255B8u;
label_4255b8:
    // 0x4255b8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4255B8u;
    {
        const bool branch_taken_0x4255b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4255BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4255B8u;
        // 0x4255bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4255b8) {
            ctx->pc = 0x4255E4u;
            goto label_4255e4;
        }
    }
    ctx->pc = 0x4255C0u;
    // 0x4255c0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4255C0u;
    SET_GPR_U32(ctx, 31, 0x4255C8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4255C0u, 0x4255C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4255C8u;
label_4255c8:
    // 0x4255c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4255c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4255cc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4255ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x4255d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4255d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4255d4: 0x24a5e278  addiu       $a1, $a1, -0x1D88
    ctx->pc = 0x4255d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959736));
    // 0x4255d8: 0xc105c9e  jal         func_417278
    ctx->pc = 0x4255D8u;
    SET_GPR_U32(ctx, 31, 0x4255E0u);
    ctx->pc = 0x4255DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4255D8u;
    // 0x4255dc: 0x24c6e280  addiu       $a2, $a2, -0x1D80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x4255D8u, 0x4255E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4255E0u;
label_4255e0:
    // 0x4255e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4255e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4255e4:
    // 0x4255e4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4255e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4255e8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4255e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4255ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4255ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4255f0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4255f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4255f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4255f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4255f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4255F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4255FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4255F8u;
        // 0x4255fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4255F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x425600u;
}
