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

// Function: FUN_00479800
// Address: 0x479800 - 0x479940
void FUN_00479800_0x479800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479800_0x479800");
#endif

    switch (ctx->pc) {
        case 0x479854u: goto label_479854;
        case 0x47985cu: goto label_47985c;
        case 0x47986cu: goto label_47986c;
        case 0x479874u: goto label_479874;
        case 0x47988cu: goto label_47988c;
        case 0x47989cu: goto label_47989c;
        case 0x4798acu: goto label_4798ac;
        case 0x4798bcu: goto label_4798bc;
        case 0x4798ccu: goto label_4798cc;
        case 0x4798e0u: goto label_4798e0;
        case 0x4798ecu: goto label_4798ec;
        case 0x479904u: goto label_479904;
        case 0x47990cu: goto label_47990c;
        case 0x479914u: goto label_479914;
        default: break;
    }

    ctx->pc = 0x479800u;

    // 0x479800: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x479800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x479804: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x479804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x479808: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x479808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x47980c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47980cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x479810: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x479810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479814: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x479814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x479818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47981c: 0x8e441c44  lw          $a0, 0x1C44($s2)
    ctx->pc = 0x47981cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7236)));
    // 0x479820: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x479820u;
    {
        const bool branch_taken_0x479820 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x479824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479820u;
        // 0x479824: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479820) {
            ctx->pc = 0x479838u;
            goto label_479838;
        }
    }
    ctx->pc = 0x479828u;
    // 0x479828: 0x8e421c48  lw          $v0, 0x1C48($s2)
    ctx->pc = 0x479828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7240)));
    // 0x47982c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47982cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x479830: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x479830u;
    {
        const bool branch_taken_0x479830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x479834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479830u;
        // 0x479834: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479830) {
            ctx->pc = 0x47987Cu;
            goto label_47987c;
        }
    }
    ctx->pc = 0x479838u;
label_479838:
    // 0x479838: 0x8e421c48  lw          $v0, 0x1C48($s2)
    ctx->pc = 0x479838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7240)));
    // 0x47983c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x47983cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x479840: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x479840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x479844: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x479844u;
    {
        const bool branch_taken_0x479844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x479844) {
            ctx->pc = 0x479864u;
            goto label_479864;
        }
    }
    ctx->pc = 0x47984Cu;
    // 0x47984c: 0xc1d6edc  jal         func_75BB70
    ctx->pc = 0x47984Cu;
    SET_GPR_U32(ctx, 31, 0x479854u);
    ctx->pc = 0x479850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47984Cu;
    // 0x479850: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BB70u, 0x47984Cu, 0x479854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479854u;
label_479854:
    // 0x479854: 0xc11e02e  jal         func_4780B8
    ctx->pc = 0x479854u;
    SET_GPR_U32(ctx, 31, 0x47985Cu);
    ctx->pc = 0x479858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479854u;
    // 0x479858: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4780B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4780B8u, 0x479854u, 0x47985Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47985Cu;
label_47985c:
    // 0x47985c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x47985Cu;
    {
        const bool branch_taken_0x47985c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47985Cu;
        // 0x479860: 0x8e431c48  lw          $v1, 0x1C48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47985c) {
            ctx->pc = 0x479918u;
            goto label_479918;
        }
    }
    ctx->pc = 0x479864u;
label_479864:
    // 0x479864: 0xc1d6edc  jal         func_75BB70
    ctx->pc = 0x479864u;
    SET_GPR_U32(ctx, 31, 0x47986Cu);
    ctx->pc = 0x479868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479864u;
    // 0x479868: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BB70u, 0x479864u, 0x47986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47986Cu;
label_47986c:
    // 0x47986c: 0xc11e188  jal         func_478620
    ctx->pc = 0x47986Cu;
    SET_GPR_U32(ctx, 31, 0x479874u);
    ctx->pc = 0x479870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47986Cu;
    // 0x479870: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x478620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x478620u, 0x47986Cu, 0x479874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479874u;
label_479874:
    // 0x479874: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x479874u;
    {
        const bool branch_taken_0x479874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479874u;
        // 0x479878: 0x8e431c48  lw          $v1, 0x1C48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479874) {
            ctx->pc = 0x479918u;
            goto label_479918;
        }
    }
    ctx->pc = 0x47987Cu;
label_47987c:
    // 0x47987c: 0x14820021  bne         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x47987Cu;
    {
        const bool branch_taken_0x47987c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x47987c) {
            ctx->pc = 0x479904u;
            goto label_479904;
        }
    }
    ctx->pc = 0x479884u;
    // 0x479884: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x479884u;
    SET_GPR_U32(ctx, 31, 0x47988Cu);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x479884u, 0x47988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47988Cu;
label_47988c:
    // 0x47988c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x47988Cu;
    {
        const bool branch_taken_0x47988c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47988c) {
            ctx->pc = 0x479904u;
            goto label_479904;
        }
    }
    ctx->pc = 0x479894u;
    // 0x479894: 0xc1207da  jal         func_481F68
    ctx->pc = 0x479894u;
    SET_GPR_U32(ctx, 31, 0x47989Cu);
    ctx->pc = 0x479898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479894u;
    // 0x479898: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F68u, 0x479894u, 0x47989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47989Cu;
label_47989c:
    // 0x47989c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47989Cu;
    {
        const bool branch_taken_0x47989c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4798A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47989Cu;
        // 0x4798a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47989c) {
            ctx->pc = 0x4798B4u;
            goto label_4798b4;
        }
    }
    ctx->pc = 0x4798A4u;
    // 0x4798a4: 0xc11de80  jal         func_477A00
    ctx->pc = 0x4798A4u;
    SET_GPR_U32(ctx, 31, 0x4798ACu);
    ctx->pc = 0x4798A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4798A4u;
    // 0x4798a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477A00u, 0x4798A4u, 0x4798ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4798ACu;
label_4798ac:
    // 0x4798ac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4798ACu;
    {
        const bool branch_taken_0x4798ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4798ac) {
            ctx->pc = 0x479904u;
            goto label_479904;
        }
    }
    ctx->pc = 0x4798B4u;
label_4798b4:
    // 0x4798b4: 0xc120778  jal         func_481DE0
    ctx->pc = 0x4798B4u;
    SET_GPR_U32(ctx, 31, 0x4798BCu);
    ctx->pc = 0x4798B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4798B4u;
    // 0x4798b8: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x4798B4u, 0x4798BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4798BCu;
label_4798bc:
    // 0x4798bc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4798BCu;
    {
        const bool branch_taken_0x4798bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4798bc) {
            ctx->pc = 0x479904u;
            goto label_479904;
        }
    }
    ctx->pc = 0x4798C4u;
    // 0x4798c4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4798C4u;
    SET_GPR_U32(ctx, 31, 0x4798CCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4798C4u, 0x4798CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4798CCu;
label_4798cc:
    // 0x4798cc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4798ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4798d0: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4798D0u;
    {
        const bool branch_taken_0x4798d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4798D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4798D0u;
        // 0x4798d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4798d0) {
            ctx->pc = 0x479904u;
            goto label_479904;
        }
    }
    ctx->pc = 0x4798D8u;
    // 0x4798d8: 0xc120726  jal         func_481C98
    ctx->pc = 0x4798D8u;
    SET_GPR_U32(ctx, 31, 0x4798E0u);
    ctx->pc = 0x4798DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4798D8u;
    // 0x4798dc: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x4798D8u, 0x4798E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4798E0u;
label_4798e0:
    // 0x4798e0: 0x2410005a  addiu       $s0, $zero, 0x5A
    ctx->pc = 0x4798e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4798e4: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x4798E4u;
    SET_GPR_U32(ctx, 31, 0x4798ECu);
    ctx->pc = 0x4798E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4798E4u;
    // 0x4798e8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x4798E4u, 0x4798ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4798ECu;
label_4798ec:
    // 0x4798ec: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x4798ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x4798f0: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x4798f0u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4798f4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4798F4u;
    {
        const bool branch_taken_0x4798f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4798f4) {
            ctx->pc = 0x479904u;
            goto label_479904;
        }
    }
    ctx->pc = 0x4798FCu;
    // 0x4798fc: 0xc11de80  jal         func_477A00
    ctx->pc = 0x4798FCu;
    SET_GPR_U32(ctx, 31, 0x479904u);
    ctx->pc = 0x479900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4798FCu;
    // 0x479900: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477A00u, 0x4798FCu, 0x479904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479904u;
label_479904:
    // 0x479904: 0xc11de9c  jal         func_477A70
    ctx->pc = 0x479904u;
    SET_GPR_U32(ctx, 31, 0x47990Cu);
    ctx->pc = 0x479908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479904u;
    // 0x479908: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477A70u, 0x479904u, 0x47990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47990Cu;
label_47990c:
    // 0x47990c: 0xc11ded0  jal         func_477B40
    ctx->pc = 0x47990Cu;
    SET_GPR_U32(ctx, 31, 0x479914u);
    ctx->pc = 0x479910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47990Cu;
    // 0x479910: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477B40u, 0x47990Cu, 0x479914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479914u;
label_479914:
    // 0x479914: 0x8e431c48  lw          $v1, 0x1C48($s2)
    ctx->pc = 0x479914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7240)));
label_479918:
    // 0x479918: 0x3c020281  lui         $v0, 0x281
    ctx->pc = 0x479918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)641 << 16));
    // 0x47991c: 0x34421950  ori         $v0, $v0, 0x1950
    ctx->pc = 0x47991cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6480);
    // 0x479920: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x479920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x479924: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x479924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x479928: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x479928u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47992c: 0xae431c48  sw          $v1, 0x1C48($s2)
    ctx->pc = 0x47992cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7240), GPR_U32(ctx, 3));
    // 0x479930: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x479930u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x479934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x479938: 0x3e00008  jr          $ra
    ctx->pc = 0x479938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479938u;
        // 0x47993c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479940u;
}
