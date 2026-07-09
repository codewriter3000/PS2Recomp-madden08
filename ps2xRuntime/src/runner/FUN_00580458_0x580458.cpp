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

// Function: FUN_00580458
// Address: 0x580458 - 0x580538
void FUN_00580458_0x580458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00580458_0x580458");
#endif

    switch (ctx->pc) {
        case 0x580484u: goto label_580484;
        case 0x580490u: goto label_580490;
        case 0x58049cu: goto label_58049c;
        case 0x5804b4u: goto label_5804b4;
        case 0x5804d0u: goto label_5804d0;
        case 0x5804dcu: goto label_5804dc;
        case 0x5804f8u: goto label_5804f8;
        case 0x580504u: goto label_580504;
        case 0x580520u: goto label_580520;
        default: break;
    }

    ctx->pc = 0x580458u;

    // 0x580458: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x580458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x58045c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58045cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580460: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x580460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x580464: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x580464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x580468: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x580468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58046c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x58046cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x580470: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x580470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x580474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x580478: 0x26120704  addiu       $s2, $s0, 0x704
    ctx->pc = 0x580478u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1796));
    // 0x58047c: 0xc16077a  jal         func_581DE8
    ctx->pc = 0x58047Cu;
    SET_GPR_U32(ctx, 31, 0x580484u);
    ctx->pc = 0x580480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58047Cu;
    // 0x580480: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DE8u, 0x58047Cu, 0x580484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580484u;
label_580484:
    // 0x580484: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x580484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580488: 0xc161f6a  jal         func_587DA8
    ctx->pc = 0x580488u;
    SET_GPR_U32(ctx, 31, 0x580490u);
    ctx->pc = 0x58048Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580488u;
    // 0x58048c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x587DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x587DA8u, 0x580488u, 0x580490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580490u;
label_580490:
    // 0x580490: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x580490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580494: 0xc1d5d96  jal         func_757658
    ctx->pc = 0x580494u;
    SET_GPR_U32(ctx, 31, 0x58049Cu);
    ctx->pc = 0x580498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580494u;
    // 0x580498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757658u, 0x580494u, 0x58049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58049Cu;
label_58049c:
    // 0x58049c: 0x92110764  lbu         $s1, 0x764($s0)
    ctx->pc = 0x58049cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1892)));
    // 0x5804a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5804a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804a4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5804a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5804a8: 0x3a310002  xori        $s1, $s1, 0x2
    ctx->pc = 0x5804a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x5804ac: 0xc162404  jal         func_589010
    ctx->pc = 0x5804ACu;
    SET_GPR_U32(ctx, 31, 0x5804B4u);
    ctx->pc = 0x5804B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5804ACu;
    // 0x5804b0: 0x11882b  sltu        $s1, $zero, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x5804ACu, 0x5804B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5804B4u;
label_5804b4:
    // 0x5804b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5804b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804b8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x5804b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804bc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x5804bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5804c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5804c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804c8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x5804C8u;
    SET_GPR_U32(ctx, 31, 0x5804D0u);
    ctx->pc = 0x5804CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5804C8u;
    // 0x5804cc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x5804C8u, 0x5804D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5804D0u;
label_5804d0:
    // 0x5804d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5804d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804d4: 0xc162404  jal         func_589010
    ctx->pc = 0x5804D4u;
    SET_GPR_U32(ctx, 31, 0x5804DCu);
    ctx->pc = 0x5804D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5804D4u;
    // 0x5804d8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x5804D4u, 0x5804DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5804DCu;
label_5804dc:
    // 0x5804dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5804dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804e0: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x5804e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804e4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x5804e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5804e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5804ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804f0: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x5804F0u;
    SET_GPR_U32(ctx, 31, 0x5804F8u);
    ctx->pc = 0x5804F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5804F0u;
    // 0x5804f4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x5804F0u, 0x5804F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5804F8u;
label_5804f8:
    // 0x5804f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5804f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5804fc: 0xc162404  jal         func_589010
    ctx->pc = 0x5804FCu;
    SET_GPR_U32(ctx, 31, 0x580504u);
    ctx->pc = 0x580500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5804FCu;
    // 0x580500: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589010u, 0x5804FCu, 0x580504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580504u;
label_580504:
    // 0x580504: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x580504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580508: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x580508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58050c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x58050cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580510: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x580510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x580514: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x580514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580518: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x580518u;
    SET_GPR_U32(ctx, 31, 0x580520u);
    ctx->pc = 0x58051Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580518u;
    // 0x58051c: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x580518u, 0x580520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580520u;
label_580520:
    // 0x580520: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x580520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x580524: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x580524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x580528: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x580528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58052c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58052cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x580530: 0x3e00008  jr          $ra
    ctx->pc = 0x580530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580530u;
        // 0x580534: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580538u;
}
